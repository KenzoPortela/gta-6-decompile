import os
import re
import sys
import json
import time
import argparse
import collections

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import coff
import diff
import tree_run

SRC = tree_run.SRC
RESULTS = tree_run.RESULTS
IF_RE = re.compile(r"^(\s*)if \((.*)\) \{$")
LOCAL_RE = re.compile(r"^(\s+)(u?)int(8|16|32|64)_t (v\d+(?:, v\d+)*);$")
EXPECT_RE = re.compile(r"^(\s*)if \(__builtin_expect\(!!\((.*)\), [01]\)\) \{$")
STMT_RE = re.compile(r"^(\s+)(?!return\b|goto\b|break\b|continue\b|case\b|default\b|if\b|while\b|for\b|do\b|switch\b)(\S.*);$")
DECL_RE = re.compile(r"^\s*(?:const\s+)?(?:u?int\d+_t|struct\s+\w+|union\s+\w+|void|float|double|bool|char|ptr_u|uint128_t|v\d+_u)\b[\s*]")
CALL_RE = re.compile(r"\b(?!sizeof\b)[A-Za-z_]\w*\s*\(|\)\s*\(")
IDENT_RE = re.compile(r"\b[A-Za-z_]\w*\b")
MAX_TRIES = 300
ORDER = True

_w = {}


def init(meta):
    pipeline._init_worker()
    _w.update(pipeline._worker)
    _w["meta"] = meta
    _w["names"] = [n for n, _ in meta.values()]


def block_end(lines, start, indent):
    for i in range(start + 1, len(lines)):
        line = lines[i]
        if line.startswith(indent + "}") and not line.startswith(indent + " "):
            return i
    return None


def simple_stmt(line):
    m = STMT_RE.match(line)
    if m is None or DECL_RE.match(line) or line.rstrip().endswith(":;"):
        return None
    text = m.group(2)
    if CALL_RE.search(text):
        return None
    k = text.find(" = ")
    if k < 0:
        return None
    lhs = text[:k]
    written = set(IDENT_RE.findall(lhs)) if re.fullmatch(r"\w+", lhs.strip()) else set()
    return m.group(1), written, set(IDENT_RE.findall(text))


def stmt_swaps(body):
    out = []
    info = [simple_stmt(line) for line in body]
    for i in range(len(body) - 1):
        a, b = info[i], info[i + 1]
        if a is None or b is None or a[0] != b[0]:
            continue
        if a[1] & b[2] or b[1] & a[2]:
            continue
        out.append(("order", i, (body[i], body[i + 1])))
    return out


def moves(body):
    out = []
    for i, line in enumerate(body):
        m = EXPECT_RE.match(line)
        if m:
            out.append(("unexpect", i, f"{m.group(1)}if ({m.group(2)}) {{"))
            continue
        m = IF_RE.match(line)
        if m:
            ind, cond = m.group(1), m.group(2)
            out.append(("expect0", i, f"{ind}if (__builtin_expect(!!({cond}), 0)) {{"))
            out.append(("expect1", i, f"{ind}if (__builtin_expect(!!({cond}), 1)) {{"))
            mid = block_end(body, i, ind)
            if mid is not None and body[mid] == ind + "} else {":
                end = block_end(body, mid, ind)
                if end is not None and body[end] == ind + "}":
                    out.append(("swap", i, (mid, end)))
            continue
        m = LOCAL_RE.match(line)
        if m:
            ind, u, bits, names = m.groups()
            out.append(("sign", i, f"{ind}{'' if u else 'u'}int{bits}_t {names};"))
    return out + stmt_swaps(body) if ORDER else out


def apply(body, mv):
    kind, i, arg = mv
    new = list(body)
    if kind == "order":
        if i + 1 < len(body) and (body[i], body[i + 1]) == arg:
            new[i], new[i + 1] = body[i + 1], body[i]
        return new
    if kind == "swap":
        mid, end = arg
        m = IF_RE.match(body[i])
        if m is None or end >= len(body) or body[mid] != m.group(1) + "} else {" or body[end] != m.group(1) + "}":
            return new
        ind, cond = m.group(1), m.group(2)
        then = body[i + 1: mid]
        other = body[mid + 1: end]
        new[i: end + 1] = [f"{ind}if (!({cond})) {{"] + other + [ind + "} else {"] + then + [ind + "}"]
        return new
    new[i] = arg
    return new


def make_pch(prefix, flags, tag):
    import subprocess
    h = os.path.join(_w["tmp"], tag + ".h")
    pch = os.path.join(_w["tmp"], tag + ".pch")
    with open(h, "w") as f:
        f.write(prefix)
    cpp = _w.get("cpp", False)
    lang = [f for f in tree_run.lang_flags(cpp) if f not in ("-x", "c", "c++")] + ["-x", "c++-header" if cpp else "c-header"]
    p = subprocess.run([pipeline.CLANG] + lang + flags + ["-I", os.path.join(SRC, "include"), "-I", SRC,
                        h, "-o", pch], capture_output=True, text=True)
    if p.returncode != 0:
        os.unlink(h)
        return None
    return pch


def residual(addr, size, name, r):
    obj = r["obj"]
    fn = obj.function(name)
    if fn is None:
        return ""
    code_c, relocs = fn
    to, _ = diff.tokens_original(_w["img"].read(addr, size), addr, _w["res"].addr_token)
    tc, _ = diff.tokens_compiled(code_c, relocs, pipeline.compiled_resolver(_w["res"], obj))
    import difflib
    c = collections.Counter()
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, to, tc, autojunk=False).get_opcodes():
        if op == "equal":
            continue
        for t in to[i1:i2]:
            c["-" + t.split(" ", 1)[0]] += 1
        for t in tc[j1:j2]:
            c["+" + t.split(" ", 1)[0]] += 1
    return " ".join(f"{k}:{v}" for k, v in c.most_common(6))


def touched(mv):
    kind, i, arg = mv
    if kind == "order":
        return (i, i + 1)
    return (i,) + tuple(arg) if kind == "swap" else (i,)


def score_batch(prefix, bodies, flags, tag):
    meta = _w["meta"]
    text = prefix + "\n\n".join("\n".join(b) for b in bodies.values()) + "\n"
    data, err = tree_run.compile_text(text, _w["tmp"], tag, flags, _w.get("cpp", False))
    if data is None:
        if len(bodies) == 1:
            return {a: (None, None) for a in bodies}
        out = {}
        for a, b in bodies.items():
            out.update(score_batch(prefix, {a: b}, flags, tag))
        return out
    obj = coff.Coff(data)
    out = {}
    for a in bodies:
        name, size = meta[a]
        r = pipeline.compare(_w["res"], _w["img"], a, size, obj, name)
        if "error" in r:
            out[a] = (None, None)
        else:
            r["obj"] = obj
            out[a] = (r["score"], r)
    return out


def tu_job(args):
    path, todo, flags = args
    meta = _w["meta"]
    _w["cpp"] = tree_run.is_cpp(path)
    with open(os.path.join(SRC, path)) as f:
        text = f.read()
    lines = text.split("\n")
    last_inc = 0
    spans = tree_run.def_lines(lines, _w["names"])
    for i, line in enumerate(lines):
        if line.startswith("#include"):
            last_inc = i
    prefix = "\n".join(lines[: last_inc + 1]) + "\n\n"
    tag = f"c{min(todo):x}"
    pch = make_pch(prefix, flags, f"p{min(todo):x}")
    if pch is not None:
        flags = flags + ["-include-pch", pch]
        prefix = ""
    st = {}
    skipped = []
    for addr in todo:
        name, size = meta[addr]
        if name not in spans:
            skipped.append((addr, "no definition"))
            continue
        s, e = spans[name]
        body = lines[s:e]
        while body and not body[-1].strip():
            body.pop()
        st[addr] = {"body": body, "orig": len(body), "tries": 0, "moves": [], "pass": 0, "queue": None, "dirty": set(),
                    "gained": False, "done": False}
    base = score_batch(prefix, {a: v["body"] for a, v in st.items()}, flags, tag)
    for a in list(st):
        sc, r = base[a]
        if sc is None:
            del st[a]
            skipped.append((a, "does not compile alone"))
            continue
        st[a].update(best=sc, start=sc, full=r)
    while True:
        cands = {}
        for a, v in st.items():
            while not v["done"]:
                if v["best"] >= 100.0 or v["tries"] >= MAX_TRIES:
                    v["done"] = True
                    v["converged"] = v["best"] >= 100.0
                    break
                if v["queue"] is None:
                    v["queue"] = moves(v["body"])
                    v["dirty"] = set()
                    v["gained"] = False
                if not v["queue"]:
                    v["pass"] += 1
                    if v["gained"]:
                        v["queue"] = None
                        continue
                    v["done"] = True
                    v["converged"] = not v["gained"]
                    break
                mv = v["queue"].pop(0)
                if v["dirty"] & set(touched(mv)):
                    continue
                v["tries"] += 1
                v["cand"] = (mv, apply(v["body"], mv))
                cands[a] = v["cand"][1]
                break
        if not cands:
            break
        res = score_batch(prefix, cands, flags, tag)
        for a in cands:
            v = st[a]
            mv, cand = v.pop("cand")
            sc, r = res[a]
            if sc is not None and sc > v["best"] + 1e-9:
                v.update(best=sc, full=r, body=cand)
                v["moves"].append(mv[0])
                v["dirty"] |= set(touched(mv))
                v["gained"] = True
    out = [{"addr": a, "ok": False, "score": 0.0, "start": 0.0, "tu": path, "converged": True, "skip": why} for a, why in skipped]
    changed = False
    for addr in sorted(st, key=lambda a: spans[meta[a][0]][0], reverse=True):
        v = st[addr]
        name, size = meta[addr]
        r = {"addr": addr, "ok": True, "score": round(v["best"], 3), "exact": bool(v["full"].get("exact")), "tu": path,
             "final": True, "tuned": True, "start": v["start"], "tries": v["tries"], "moves": v["moves"],
             "converged": bool(v.get("converged"))}
        if not r["exact"]:
            r["residual"] = residual(addr, size, name, v["full"])
        if v["moves"]:
            s, e = spans[name]
            lines[s: s + v["orig"]] = v["body"]
            changed = True
        out.append(r)
    if pch is not None:
        for x in (pch, pch[:-4] + ".h"):
            if os.path.exists(x):
                os.unlink(x)
    if changed:
        with open(os.path.join(SRC, path), "w") as f:
            f.write("\n".join(lines))
    return out


def call_order(meta):
    callees = collections.defaultdict(set)
    with open(os.path.join(pipeline.EXPORT, "xrefs.tsv")) as f:
        f.readline()
        for line in f:
            v = line.split("\t")
            if v[3] == "call":
                callees[int(v[0], 16)].add(int(v[2], 16))
    library = set()
    lib = os.path.join(pipeline.ROOT, "tools", "symbols", "libmatch.tsv")
    if os.path.exists(lib):
        with open(lib) as f:
            f.readline()
            library = {int(line.split("\t")[0], 16) for line in f}
    callers = collections.defaultdict(set)
    pending = {}
    for a in meta:
        cs = {c for c in callees.get(a, ()) if c in meta and c != a}
        pending[a] = len(cs)
        for c in cs:
            callers[c].add(a)
    layer = {}
    frontier = [a for a, n in pending.items() if n == 0]
    depth = 0
    while frontier:
        nxt = []
        for a in frontier:
            layer[a] = depth
            for c in callers[a]:
                pending[c] -= 1
                if pending[c] == 0:
                    nxt.append(c)
        frontier = nxt
        depth += 1
    rank = {}
    for a in meta:
        d = layer.get(a, depth)
        rank[a] = 0 if d == 0 else (1 if a in library else 1 + d)
    return rank


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--base", default="tree")
    ap.add_argument("--name", default="climb")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=None)
    ap.add_argument("--flags", default=" ".join(pipeline.DEFAULT_OPT + ["-fno-inline-functions"]))
    ap.add_argument("--no-order", action="store_true")
    ap.add_argument("--only", default=None)
    args = ap.parse_args()
    global ORDER
    ORDER = not args.no_order
    meta = {}
    with open(os.path.join(pipeline.EXPORT, "index.tsv")) as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            r = dict(zip(head, line.rstrip("\n").split("\t")))
            meta[int(r["address"], 16)] = (r["c_name"], int(r["size"]))
    best = {}
    with open(os.path.join(RESULTS, args.base + ".jsonl")) as f:
        for line in f:
            try:
                r = json.loads(line)
            except ValueError:
                continue
            if r.get("ok") and not r.get("exact") and r.get("score", 0) < 100.0:
                best[r["addr"]] = r
            elif r["addr"] in best:
                del best[r["addr"]]
    out = os.path.join(RESULTS, args.name + ".jsonl")
    rank = call_order(meta)
    import multiprocessing as mp
    pipeline.load_shared()
    t0 = time.time()
    gain = 0.0
    rnd = 0
    while True:
        done = set()
        if os.path.exists(out):
            with open(out) as f:
                for line in f:
                    try:
                        r = json.loads(line)
                    except ValueError:
                        continue
                    if r.get("converged") or r.get("exact"):
                        done.add(r["addr"])
                    else:
                        done.discard(r["addr"])
        by_tu = collections.defaultdict(dict)
        for a, r in best.items():
            if a not in done:
                by_tu[r["tu"]][a] = r["score"]
        if args.only:
            with open(args.only) as f:
                keep = {x.strip() for x in f if x.strip()}
            by_tu = {p: t for p, t in by_tu.items() if p in keep}
        jobs = [(p, dict(sorted(t.items())), args.flags.split()) for p, t in by_tu.items()]
        jobs.sort(key=lambda j: (min(rank.get(a, 1 << 30) for a in j[1]), j[0]))
        if args.limit:
            jobs = jobs[: args.limit]
        if not jobs or (rnd and args.limit):
            break
        rnd += 1
        n = 0
        with open(out, "a") as fo, mp.get_context("fork").Pool(pipeline.jobs(args.jobs), initializer=init, initargs=(meta,)) as p:
            for res in p.imap_unordered(tu_job, jobs, chunksize=2):
                for r in res:
                    fo.write(json.dumps(r) + "\n")
                    gain += r["score"] - r["start"]
                n += 1
                if n % 500 == 0:
                    fo.flush()
                    el = time.time() - t0
                    print(f"round {rnd} {n}/{len(jobs)} files {el:.0f}s gain {gain:.1f}", file=sys.stderr, flush=True)
        print(f"round {rnd} done {n} files in {time.time() - t0:.0f}s, total gain {gain:.1f}", file=sys.stderr, flush=True)


if __name__ == "__main__":
    main()
