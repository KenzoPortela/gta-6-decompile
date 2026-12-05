import os
import sys
import struct
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, "tools", "fdc"))
import coff
import pipeline

RELSIZE = {0x1: 8, 0x2: 4, 0x3: 4, 0x4: 4, 0x5: 4, 0x6: 4, 0x7: 4, 0x8: 4, 0x9: 4, 0xA: 2, 0xB: 4}


def members(path):
    with open(path, "rb") as f:
        data = f.read()
    assert data[:8] == b"!<arch>\n"
    off = 8
    longnames = b""
    while off + 60 <= len(data):
        head = data[off: off + 60]
        name = head[:16].decode("latin1").strip()
        size = int(head[48:58].decode().strip())
        body = data[off + 60: off + 60 + size]
        if name == "//":
            longnames = body
        elif name.startswith("/") and name[1:].isdigit():
            o = int(name[1:])
            end = longnames.find(b"\0", o)
            if end < 0:
                end = longnames.find(b"\n", o)
            yield longnames[o:end].decode("latin1"), body
        elif name not in ("/", ""):
            yield name.rstrip("/"), body
        off += 60 + size + (size & 1)


def functions(obj):
    try:
        c = coff.Coff(obj)
    except struct.error:
        return
    if c.machine != 0x8664:
        return
    by_sec = collections.defaultdict(list)
    for s in c.symbols:
        if s and s["sec"] > 0 and (s["type"] >> 4) == 2:
            by_sec[s["sec"]].append(s)
    for sec, syms in by_sec.items():
        info = c.sections[sec - 1]
        if not info["ch"] & 0x20 or info["size"] == 0:
            continue
        code = c.section_bytes(sec - 1)
        rel = c.relocs(sec - 1)
        syms.sort(key=lambda s: s["value"])
        for k, s in enumerate(syms):
            start = s["value"]
            end = syms[k + 1]["value"] if k + 1 < len(syms) else len(code)
            body = bytearray(code[start:end])
            mask = bytearray(len(body))
            for va, typ, name, _ in rel:
                if start <= va < end:
                    for i in range(va - start, min(va - start + RELSIZE.get(typ, 4), len(body))):
                        mask[i] = 1
            yield s["name"], bytes(body), bytes(mask)


def main():
    libs = sys.argv[1:]
    img = pipeline.Image()
    funcs = []
    with open(os.path.join(pipeline.EXPORT, "index.tsv")) as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            r = dict(zip(head, line.rstrip("\n").split("\t")))
            funcs.append((int(r["address"], 16), int(r["size"])))
    by_size = collections.defaultdict(list)
    for a, s in funcs:
        by_size[s].append(a)
    cache = {}
    found = {}
    total = 0
    for lib in libs:
        for mname, obj in members(lib):
            for name, body, mask in functions(obj):
                n = len(body)
                while n > 0 and body[n - 1] in (0xCC, 0x90) and not mask[n - 1]:
                    n -= 1
                if n < 8:
                    continue
                total += 1
                for size in range(n, len(body) + 1):
                    for a in by_size.get(size, ()):
                        code = cache.get(a)
                        if code is None:
                            code = cache[a] = img.read(a, size)
                        if all(mask[i] or code[i] == body[i] for i in range(n)):
                            found.setdefault(a, []).append((name, mname, os.path.basename(lib)))
    out = os.path.join(ROOT, "tools", "symbols", "libmatch.tsv")
    with open(out, "w") as f:
        f.write("address\tsymbol\tobject\tlibrary\tcandidates\tstatus\tevidence\n")
        for a in sorted(found):
            c = found[a]
            name, obj, lib = c[0]
            status = "confirmed" if len({x[0] for x in c}) == 1 else "inferred"
            f.write(f"0x{a:x}\t{name}\t{obj}\t{lib}\t{len(c)}\t{status}\tbytes equal to {lib}:{obj} with relocations masked\n")
    print(f"library functions {total}, exe functions matched {len(found)}", file=sys.stderr)


if __name__ == "__main__":
    main()
