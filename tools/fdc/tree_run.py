import os
import re
import sys
import json
import time
import pickle
import argparse
import subprocess

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import coff

SRC = os.path.join(pipeline.ROOT, "src")
RESULTS = os.path.join(pipeline.ROOT, "build", "results")
ERR_RE = re.compile(r"^(.*?):(\d+):\d+: error: (.*)$", re.M)

_w = {}


def init(funcs_meta):
    pipeline._init_worker()
    _w.update(pipeline._worker)
    _w["meta"] = funcs_meta


def def_lines(lines, names):
    starts = {}
    want = set(names)
    for i, line in enumerate(lines):
        if not line or line[0] in " \t#}{":
            continue
        m = re.search(r"\b([A-Za-z_]\w*)\s*\(", line)
        if m and m.group(1) in want and not line.rstrip().endswith(";") and m.group(1) not in starts:
            starts[m.group(1)] = i
    spans = {}
    order = sorted(starts.items(), key=lambda kv: kv[1])
    for k, (name, s) in enumerate(order):
        e = order[k + 1][1] if k + 1 < len(order) else len(lines)
        spans[name] = (s, e)
    return spans


def compile_text(text, tmp, tag, flags):
    cpath = os.path.join(tmp, tag + ".c")
    opath = os.path.join(tmp, tag + ".obj")
    with open(cpath, "w") as f:
        f.write(text)
    p = subprocess.run([pipeline.CLANG] + pipeline.BASE_FLAGS + flags + ["-x", "c", "-I", os.path.join(SRC, "include"), "-I", SRC,
                        cpath, "-o", opath], capture_output=True, text=True)
    os.unlink(cpath)
    if p.returncode != 0:
        return None, p.stderr
    with open(opath, "rb") as f:
        data = f.read()
    os.unlink(opath)
    return data, p.stderr


def tu_job(args):
    path, addrs, flags = args
    meta = _w["meta"]
    tmp = _w["tmp"]
    with open(os.path.join(SRC, path)) as f:
        text = f.read()
    lines = text.split("\n")
    names = [meta[a][0] for a in addrs]
    spans = def_lines(lines, names)
    by_name = {meta[a][0]: a for a in addrs}
    failed = {}
    tag = f"t{addrs[0]:x}"
    t0 = time.time()
    data = None
    for rnd in range(6):
        cur = list(lines)
        for name in failed:
            if name in spans:
                s, e = spans[name]
                for i in range(s, e):
                    cur[i] = ""
        data, err = compile_text("\n".join(cur), tmp, tag, flags)
        if data is not None:
            break
        new = False
        header_err = None
        for m in ERR_RE.finditer(err):
            fpath, ln, msg = m.group(1), int(m.group(2)) - 1, m.group(3)
            if not fpath.endswith(tag + ".c"):
                header_err = header_err or f"{os.path.relpath(fpath, SRC) if fpath.startswith(SRC) else fpath}: {msg}"
                continue
            for name, (s, e) in spans.items():
                if s <= ln < e and name not in failed:
                    failed[name] = err_snippet(err, m)
                    new = True
        if header_err or not new:
            out = []
            for a in addrs:
                n = meta[a][0]
                out.append({"addr": a, "ok": False, "score": 0.0, "exact": False, "tu": path,
                            "error": failed.get(n) or header_err or err[-1500:]})
            return out
    obj = coff.Coff(data)
    out = []
    for a in addrs:
        name, size = meta[a]
        if name in failed:
            out.append({"addr": a, "ok": False, "score": 0.0, "exact": False, "tu": path, "error": failed[name]})
            continue
        r = pipeline.compare(_w["res"], _w["img"], a, size, obj, name)
        r.update({"addr": a, "ok": "error" not in r, "tu": path})
        out.append(r)
    dt = round(time.time() - t0, 3)
    for r in out:
        r["t"] = dt
    return out


def err_snippet(err, m):
    start = m.start()
    nxt = ERR_RE.search(err, m.end())
    return err[start: nxt.start() if nxt else start + 600][:600]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name", nargs="?", default="tree")
    ap.add_argument("--flags", default=" ".join(pipeline.DEFAULT_OPT))
    ap.add_argument("--only", default=None)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=None)
    ap.add_argument("--fresh", action="store_true")
    args = ap.parse_args()
    funcs = pickle.load(open(os.path.join(pipeline.DBDIR, "funcs.pkl"), "rb"))
    meta = {a: (f["c_name"], f["size"]) for a, f in funcs.items()}
    del funcs
    tus = []
    with open(os.path.join(pipeline.ROOT, "build", "srctree.tsv")) as f:
        f.readline()
        for line in f:
            path, status, n, first, last = line.rstrip("\n").split("\t")
            tus.append((path, int(first, 16), int(last, 16)))
    order = sorted(meta)
    import bisect
    jobs = []
    only = None
    if args.only:
        with open(args.only) as f:
            only = {x.split()[0] for x in f if x.strip()}
    for path, first, last in tus:
        if only is not None and path not in only:
            continue
        i = bisect.bisect_left(order, first)
        j = bisect.bisect_right(order, last)
        jobs.append((path, order[i:j], args.flags.split()))
    if args.limit:
        jobs = jobs[: args.limit]
    os.makedirs(RESULTS, exist_ok=True)
    out = os.path.join(RESULTS, args.name + ".jsonl")
    done = set()
    if os.path.exists(out) and not args.fresh:
        with open(out) as f:
            for line in f:
                try:
                    done.add(json.loads(line)["tu"])
                except (ValueError, KeyError):
                    pass
    jobs = [j for j in jobs if j[0] not in done]
    t0 = time.time()
    n = 0
    import multiprocessing as mp
    ctx = mp.get_context("fork")
    with open(out, "w" if args.fresh else "a") as fo, ctx.Pool(args.jobs or os.cpu_count(), initializer=init, initargs=(meta,)) as p:
        for res in p.imap_unordered(tu_job, jobs, chunksize=4):
            for r in res:
                r["final"] = True
                fo.write(json.dumps(r) + "\n")
            n += 1
            if n % 2000 == 0:
                fo.flush()
                el = time.time() - t0
                print(f"{n}/{len(jobs)} {el:.0f}s eta {el / n * (len(jobs) - n):.0f}s", file=sys.stderr, flush=True)
    print(f"done {n} files in {time.time() - t0:.0f}s", file=sys.stderr)


if __name__ == "__main__":
    main()
