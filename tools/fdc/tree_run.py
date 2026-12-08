import os
import re
import sys
import json
import time
import pickle
import argparse
import subprocess

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import pipeline
import coff

SRC = os.environ.get("FD_SRC") or os.path.join(pipeline.ROOT, "src")
RESULTS = os.path.join(pipeline.ROOT, "build", "results")
ERR_RE = re.compile(r"^(.*?):(\d+):\d+: error: (.*)$", re.M)
NOTE_RE = re.compile(r"note: '(\w+)' declared here")
VOID_RE = re.compile(r"incompatible type 'void'|returning 'void'|void value not ignored|initializing .* with an expression of incompatible type 'void'|operand of type 'void'")
RESULT_RE = re.compile(r"returning '([^']+)'(?: \(aka '[^']+'\))? from a function with incompatible result type '([^']+)'|initializing '([^']+)'(?: \(aka '[^']+'\))? with an expression of incompatible type '([^']+)'|assigning to '([^']+)'(?: \(aka '[^']+'\))? from incompatible type '([^']+)'")
SCALAR_RE = re.compile(r"^(?:u?int(?:8|16|32|64)_t|uint128_t|float|double|v256_t|struct \w+ \*|void \*|u?int(?:8|16|32|64)_t \*)$")
PASS_RE = re.compile(r"passing '([^']+)'.*? to parameter of incompatible type '([^']+)'")
NOT_VIABLE_RE = re.compile(r"no known conversion from '([^']+)'.*? to '([^']+)'.*? for (\d+)(?:st|nd|rd|th) argument")
CONVERT = {"v128_t": "as_v128", "uint128_t": "fd_bits128", "float": "low_f32", "double": "low_f64",
           "uint64_t": "low_u64", "uint32_t": "low_u32"}
ARGS_RE = re.compile(r"too (?:many|few) arguments to function call")

MEMBER_DEF_RE = re.compile(r"\b([A-Za-z_]\w*)::([A-Za-z_]\w*)\s*\(")

_w = {}


def init(funcs_meta, rets):
    pipeline._init_worker()
    _w.update(pipeline._worker)
    _w["meta"] = funcs_meta
    _w["rets"] = rets


def def_lines(lines, names):
    starts = {}
    want = set(names)
    for i, line in enumerate(lines):
        if not line or line[0] in " \t#}{":
            continue
        m = re.search(r"\b([A-Za-z_]\w*)\s*\(", line)
        key = m.group(1) if m else None
        mm = MEMBER_DEF_RE.search(line)
        if mm:
            key = mm.group(1) + "__" + mm.group(2) if mm.group(1) + "__" + mm.group(2) in want else mm.group(2)
        if key and key in want and not line.rstrip().endswith(";") and key not in starts:
            starts[key] = i
    spans = {}
    order = sorted(starts.items(), key=lambda kv: kv[1])
    for k, (name, s) in enumerate(order):
        e = order[k + 1][1] if k + 1 < len(order) else len(lines)
        spans[name] = (s, e)
    return spans


def is_cpp(path):
    return path.endswith((".cpp", ".cc", ".cxx"))


def lang_flags(cpp):
    if not cpp:
        return pipeline.BASE_FLAGS + ["-x", "c"]
    return [f for f in pipeline.BASE_FLAGS if not f.startswith("-std=") and "implicit-int" not in f and "implicit-function" not in f] + ["-std=gnu++17", "-x", "c++"]


def compile_text(text, tmp, tag, flags, cpp=False):
    cpath = os.path.join(tmp, tag + (".cpp" if cpp else ".c"))
    opath = os.path.join(tmp, tag + ".obj")
    with open(cpath, "w") as f:
        f.write(text)
    p = subprocess.run([pipeline.CLANG] + lang_flags(cpp) + flags + ["-I", os.path.join(SRC, "include"), "-I", SRC,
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
    if is_cpp(path):
        import cppfix
        cppfix.repair(os.path.join(SRC, path), SRC)
    out = score_tu(path, addrs, flags)
    if not is_cpp(path) and any(r.get("error") for r in out):
        import cppfix
        good, rnd = cppfix.repair(os.path.join(SRC, path), SRC, cpp=False)
        if rnd:
            out = score_tu(path, addrs, flags)
    return out


def score_tu(path, addrs, flags):
    meta = _w["meta"]
    tmp = _w["tmp"]
    with open(os.path.join(SRC, path)) as f:
        text = f.read()
    lines = text.split("\n")
    names = [meta[a][0] for a in addrs]
    spans = def_lines(lines, names)
    by_name = {meta[a][0]: a for a in addrs}
    failed = {}
    changed = False
    tag = f"t{addrs[0]:x}"
    t0 = time.time()
    data = None
    for rnd in range(40):
        cur = list(lines)
        for name in failed:
            if name in spans:
                s, e = spans[name]
                for i in range(s, e):
                    cur[i] = ""
        data, err = compile_text("\n".join(cur), tmp, tag, flags + ["-ferror-limit=0"], is_cpp(path))
        if data is not None:
            break
        new = False
        header_err = None
        touched = set()
        for m in ERR_RE.finditer(err):
            fpath, ln, msg = m.group(1), int(m.group(2)) - 1, m.group(3)
            if not fpath.endswith((tag + ".c", tag + ".cpp")):
                header_err = header_err or f"{os.path.relpath(fpath, SRC) if fpath.startswith(SRC) else fpath}: {msg}"
                continue
            owner = next((name for name, (s, e) in spans.items() if s <= ln < e), None)
            if owner is None or owner in failed:
                continue
            if ln in touched:
                new = True
                continue
            col = int(re.match(r"^.*?:\d+:(\d+): error:", m.group(0)).group(1))
            if fix_line(lines, ln, msg, err_snippet(err, m, None), _w["rets"], is_cpp(path), col):
                touched.add(ln)
                changed = True
                new = True
                continue
            failed[owner] = err_snippet(err, m)
            new = True
        if header_err or not new:
            if changed:
                with open(os.path.join(SRC, path), "w") as f:
                    f.write("\n".join(lines))
            out = []
            for a in addrs:
                n = meta[a][0]
                out.append({"addr": a, "ok": False, "score": 0.0, "exact": False, "tu": path,
                            "error": failed.get(n) or header_err or err[-1500:]})
            return out
    if changed:
        with open(os.path.join(SRC, path), "w") as f:
            f.write("\n".join(lines))
    if data is None:
        return [{"addr": a, "ok": False, "score": 0.0, "exact": False, "tu": path,
                 "error": failed.get(meta[a][0]) or "still failing after 40 repair rounds: " + err[-1200:]} for a in addrs]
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


def marked_callee(snippet):
    rows = snippet.split("\n")
    for k in range(len(rows) - 1):
        code = re.match(r"^\s*\d+ \| (.*)$", rows[k])
        mark = re.match(r"^\s*\| (.*)$", rows[k + 1])
        if code and mark:
            col = next((i for i, c in enumerate(mark.group(1)) if c in "~^"), None)
            if col is None:
                return None
            m = re.match(r"[A-Za-z_]\w*", code.group(1)[col:])
            return m.group() if m else None
    return None


def drop_args(line, name, keep):
    m = re.search(r"(?<![\w.>&])" + re.escape(name) + r"\s*\(", line)
    if not m:
        return line
    depth = 0
    cuts = []
    i = m.end()
    while i < len(line):
        c = line[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            if depth == 0:
                break
            depth -= 1
        elif c == "," and depth == 0:
            cuts.append(i)
        i += 1
    if i >= len(line) or len(cuts) < keep:
        return line
    return line[: cuts[keep - 1]] + line[i:]


def arg_end(line, start):
    depth = 0
    i = start
    while i < len(line):
        c = line[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            if depth == 0:
                return i
            depth -= 1
        elif c == "," and depth == 0:
            return i
        i += 1
    return None


def nth_arg(line, start, n):
    i = line.find("(", start)
    if i < 0:
        return None
    pos = i + 1
    for _ in range(n - 1):
        end = arg_end(line, pos)
        if end is None or line[end] != ",":
            return None
        pos = end + 1
    while pos < len(line) and line[pos] == " ":
        pos += 1
    return pos


def wrap_arg(lines, ln, start, want, got):
    want = want.strip()
    conv = CONVERT.get(want)
    if "[" in got or "*" in got:
        conv = None if "v128" in want or want in ("float", "double") else f"({want})"
    line = lines[ln]
    if conv is None or start is None or start >= len(line):
        return False
    end = arg_end(line, start)
    if end is None or end <= start:
        return False
    arg = line[start:end]
    if arg.startswith(conv + "("):
        return False
    lines[ln] = line[:start] + "(" + conv + "(" + arg + "))" + line[end:] if conv.startswith("(") else line[:start] + conv + "(" + arg + ")" + line[end:]
    return True


def fix_line(lines, ln, msg, snippet, rets, cpp=False, col=None):
    line = lines[ln]
    m = PASS_RE.search(msg)
    if m and col is not None:
        return wrap_arg(lines, ln, col - 1, m.group(2), m.group(1))
    m = NOT_VIABLE_RE.search(snippet) if msg.startswith("no matching function") else None
    if m and col is not None:
        return wrap_arg(lines, ln, nth_arg(line, col - 1, int(m.group(3))), m.group(2), m.group(1))
    names = []
    ret = None
    if ARGS_RE.search(msg):
        names = NOTE_RE.findall(snippet)
        want = re.search(r"too many arguments to function call, expected (\d+)", msg)
        callee = marked_callee(snippet)
        if not names and want and callee and callee not in rets:
            new = drop_args(line, callee, int(want.group(1)))
            if new != line:
                lines[ln] = new
                return True
    elif VOID_RE.search(msg):
        names = [n for n in re.findall(r"\b([A-Za-z_]\w*)\s*\(", line) if rets.get(n) == "void"]
        ret = "uint64_t"
    elif RESULT_RE.search(msg):
        g = RESULT_RE.search(msg).groups()
        got, want = (g[0], g[1]) if g[0] else ((g[3], g[2]) if g[2] else (g[5], g[4]))
        names = [n for n in re.findall(r"\b([A-Za-z_]\w*)\s*\(", line) if n in rets and rets[n].replace(" ", "") == got.replace(" ", "")]
        ret = want if SCALAR_RE.match(want) else "uint64_t"
    done = False
    for name in names:
        r = ret or rets.get(name) or "uint64_t"
        if r == "void" and ret is None:
            r = "void"
        new = re.sub(r"(?<![\w.>&])" + re.escape(name) + r"\s*\(", f"(({r} (*)(FD_ANYARGS)){name})(", line)
        if new != line:
            line = new
            done = True
    if done:
        lines[ln] = line
    return done


def err_snippet(err, m, cap=600):
    start = m.start()
    nxt = ERR_RE.search(err, m.end())
    out = err[start: nxt.start() if nxt else len(err)]
    return out[:cap] if cap else out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name", nargs="?", default="tree")
    ap.add_argument("--flags", default=" ".join(pipeline.DEFAULT_OPT + ["-fno-inline-functions"]))
    ap.add_argument("--only", default=None)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=None)
    ap.add_argument("--fresh", action="store_true")
    args = ap.parse_args()
    funcs = pickle.load(open(os.path.join(pipeline.DBDIR, "funcs.pkl"), "rb"))
    meta = {a: (f["c_name"], f["size"]) for a, f in funcs.items()}
    rets = {}
    for f in funcs.values():
        head = re.sub(r"/\*.*?\*/", "", f["sig"]).split("(", 1)[0]
        r = head.rsplit(f["c_name"], 1)[0].strip()
        rets[f["c_name"]] = re.sub(r"\s+", " ", r.replace("__vectorcall", "")).strip() or "uint64_t"
    del funcs
    tus = []
    with open(os.path.join(SRC, "srctree.tsv") if os.environ.get("FD_SRC") else os.path.join(pipeline.ROOT, "build", "srctree.tsv")) as f:
        f.readline()
        for line in f:
            v = line.rstrip("\n").split("\t")
            path, first, last = v[0], int(v[3], 16), int(v[4], 16)
            listed = [int(x, 16) for x in v[5].split(",")] if len(v) > 5 and v[5] else None
            tus.append((path, first, last, listed))
    order = sorted(meta)
    import bisect
    jobs = []
    only = None
    if args.only:
        with open(args.only) as f:
            only = {x.split()[0] for x in f if x.strip()}
    for path, first, last, listed in tus:
        if only is not None and path not in only:
            continue
        if listed:
            jobs.append((path, listed, args.flags.split()))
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
    pipeline.load_shared()
    with open(out, "w" if args.fresh else "a") as fo, ctx.Pool(pipeline.jobs(args.jobs), initializer=init, initargs=(meta, rets)) as p:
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
