import os
import re
import sys
import json
import struct
import subprocess
import collections

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import xsapi_map

ROOT = xsapi_map.ROOT
SYM = xsapi_map.SYM
EXPORT = xsapi_map.EXPORT
UNDNAME = os.path.join(xsapi_map.BIN, "llvm-undname")
PROJECT = os.path.join(SYM, "game.fdproj")


def coff(data):
    big = data[:4] == b"\x00\x00\xff\xff" and struct.unpack_from("<H", data, 4)[0] >= 2
    if big:
        nsec, symptr, nsym = struct.unpack_from("<III", data, 44)
        base, symsize, secfmt = 56, 20, "<8sIiHBB"
    else:
        nsec = struct.unpack_from("<H", data, 2)[0]
        symptr, nsym = struct.unpack_from("<II", data, 8)
        base, symsize, secfmt = 20 + struct.unpack_from("<H", data, 16)[0], 18, "<8sIhHBB"
    strtab = symptr + nsym * symsize
    secs = []
    for i in range(nsec):
        off = base + 40 * i
        name, vsize, vaddr, rsize, rptr, relptr, _, nrel, _, ch = struct.unpack_from("<8sIIIIIIHHI", data, off)
        secs.append((name.rstrip(b"\0").decode("latin1"), data[rptr: rptr + rsize], relptr, nrel, ch))
    syms = {}
    i = 0
    while i < nsym:
        raw, value, sec, typ, cls, aux = struct.unpack_from(secfmt, data, symptr + i * symsize)
        if raw[:4] == b"\0\0\0\0":
            o = strtab + struct.unpack_from("<I", raw, 4)[0]
            name = data[o: data.index(b"\0", o)].decode("latin1")
        else:
            name = raw.rstrip(b"\0").decode("latin1")
        syms[i] = (name, value, sec, typ)
        i += 1 + aux
    return secs, syms


def literal(name, blob):
    if name.startswith("??_C@_1"):
        end = 0
        while end + 1 < len(blob) and blob[end: end + 2] != b"\0\0":
            end += 2
        return blob[:end].decode("utf-16-le", "replace")
    end = blob.find(b"\0")
    return blob[: end if end >= 0 else len(blob)].decode("latin1")


def function_strings(path):
    with open(path, "rb") as f:
        data = f.read()
    secs, syms = coff(data)
    funcs = collections.defaultdict(set)
    by_sec = collections.defaultdict(list)
    strings = {}
    for idx, (name, value, sec, typ) in syms.items():
        if sec <= 0 or sec > len(secs):
            continue
        if (typ >> 4) == 2:
            by_sec[sec].append((value, name))
        elif name.startswith("??_C@"):
            strings[idx] = literal(name, secs[sec - 1][1][value:])
    for sec, fs in by_sec.items():
        name, blob, relptr, nrel, ch = secs[sec - 1]
        if not ch & 0x20:
            continue
        fs.sort()
        for k in range(nrel):
            va, si, _ = struct.unpack_from("<IIH", data, relptr + 10 * k)
            text = strings.get(si)
            if text is None or len(text) < xsapi_map.MIN_LEN:
                continue
            owner = None
            for value, fname in fs:
                if value <= va:
                    owner = fname
            if owner:
                funcs[owner].add(text)
    return funcs


def demangle(names):
    p = subprocess.run([UNDNAME], input="\n".join(names) + "\n", capture_output=True, text=True)
    out = {}
    lines = [l for l in p.stdout.split("\n") if l.strip()]
    k = 0
    for n in names:
        while k < len(lines) and lines[k].strip() != n:
            k += 1
        if k + 1 < len(lines):
            out[n] = lines[k + 1].strip()
        k += 1
    return out


def qualified(sig):
    depth = 0
    cut = None
    for i, c in enumerate(sig):
        if c == "<":
            depth += 1
        elif c == ">":
            depth -= 1
        elif c == "(" and depth == 0:
            cut = i
            break
    if cut is None:
        return None
    head = sig[:cut]
    depth = 0
    start = 0
    for i, c in enumerate(head):
        if c == "<":
            depth += 1
        elif c == ">":
            depth -= 1
        elif c == " " and depth == 0 and not head[i + 1:].startswith(("operator", "*", "&")) and not head[:i].endswith("operator"):
            start = i + 1
    name = head[start:].strip()
    if "`" in name or "<lambda" in name or "anonymous namespace" in name:
        return None
    return name


def main():
    owners = collections.defaultdict(set)
    for obj in xsapi_map.extract():
        base = obj.replace("\\", "/").split("/")[-1]
        for fn, texts in function_strings(obj).items():
            for t in texts:
                owners[t].add((fn, base))
    exe = collections.defaultdict(set)
    name2addr = {}
    with open(os.path.join(EXPORT, "index.tsv")) as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            r = dict(zip(head, line.rstrip("\n").split("\t")))
            name2addr[r["c_name"]] = int(r["address"], 16)
    with open(os.path.join(EXPORT, "strings.tsv")) as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            r = dict(zip(head, line.rstrip("\n").split("\t")))
            text = xsapi_map.literal(r.get("text", ""))
            if text and r.get("functions"):
                for fn in r["functions"].split(","):
                    if fn in name2addr:
                        exe[text].add(name2addr[fn])
    votes = collections.defaultdict(collections.Counter)
    proof = collections.defaultdict(list)
    for text, objs in owners.items():
        if len(objs) != 1 or len(exe.get(text, ())) != 1:
            continue
        fn, base = next(iter(objs))
        a = next(iter(exe[text]))
        votes[a][(fn, base)] += 1
        if len(proof[(a, fn)]) < 3:
            proof[(a, fn)].append(text[:40])
    picks = {}
    for a, c in votes.items():
        (fn, base), k = c.most_common(1)[0]
        if k == sum(c.values()):
            picks[a] = (fn, base, k)
    used = collections.Counter(fn for fn, _, _ in picks.values())
    picks = {a: v for a, v in picks.items() if used[v[0]] == 1}
    dem = demangle(sorted({v[0] for v in picks.values()}))
    rows = []
    for a in sorted(picks):
        fn, base, k = picks[a]
        q = qualified(dem.get(fn, ""))
        if not q or name2addr.get(q.replace("::", "__"), a) != a:
            continue
        status = "confirmed" if k >= 2 else "inferred"
        ev = f"{k} string literal(s) referenced only by {fn} in {base} of the PC Microsoft.Xbox.Services.143.C.lib and only by this function in the exe: " + "; ".join(json.dumps(t) for t in proof[(a, fn)])
        rows.append((a, q, fn, base, status, ev))
    with open(os.path.join(SYM, "xsapi_names.tsv"), "w") as f:
        f.write("address\tname\tmangled\tobject\tstatus\tevidence\n")
        for a, q, fn, base, status, ev in rows:
            f.write(f"0x{a:x}\t{q}\t{fn}\t{base}\t{status}\t{ev}\n")
    os.makedirs(PROJECT, exist_ok=True)
    with open(os.path.join(PROJECT, "annotations.jsonl"), "w") as f:
        for a, q, fn, base, status, ev in rows:
            f.write(json.dumps({"func": f"0x{a:x}", "name": q, "by": "xsapi_names.py", "note": f"{status}: {fn}"}) + "\n")
    print(f"strings with one owner {sum(1 for v in owners.values() if len(v) == 1)} named {len(rows)} confirmed {sum(1 for r in rows if r[4] == 'confirmed')}", file=sys.stderr)


if __name__ == "__main__":
    main()
