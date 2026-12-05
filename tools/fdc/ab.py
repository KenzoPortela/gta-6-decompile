import os
import sys
import json
import random
import subprocess
import multiprocessing as mp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import show
import diff

EXE = pipeline.EXE
_ctx = {}


def body(binary, addr):
    out = subprocess.run([binary, "decompile", EXE, "--address", hex(addr)], capture_output=True, text=True).stdout
    lines = out.split("\n")
    start = next((i for i, l in enumerate(lines) if l.startswith("// 0x")), None)
    if start is None:
        return None
    return "\n".join(l for l in lines[start:] if not l.startswith("//")).strip()


def score(addr, text):
    ctx = _ctx["ctx"]
    fn = dict(ctx.funcs[addr])
    fn["body"] = text
    src = pipeline.unit_with_fixes(ctx, fn, pipeline.DEFAULT_OPT)
    to, tc, err = show.tokens_for(addr, src, pipeline.DEFAULT_OPT, fn["c_name"], fn["size"])
    return None if to is None else diff.score(to, tc)


def job(args):
    addr, old, new = args
    a, b = body(old, addr), body(new, addr)
    if a is None or b is None:
        return addr, None, None, False
    if a == b:
        return addr, None, None, False
    return addr, score(addr, a), score(addr, b), True


def main():
    old, new, n, pattern = sys.argv[1], sys.argv[2], int(sys.argv[3]), sys.argv[4]
    ctx = pipeline.Ctx()
    pool = [a for a, f in ctx.funcs.items() if pattern == "-" or pattern in f["body"]]
    random.seed(11)
    pick = random.sample(pool, min(n, len(pool)))
    _ctx["ctx"] = ctx
    changed = 0
    so = sn = 0.0
    fo = fn = 0
    rows = []
    with mp.get_context("fork").Pool(min(4, pipeline.jobs())) as p:
        for addr, a, b, diffd in p.imap_unordered(job, [(x, old, new) for x in pick]):
            if not diffd:
                continue
            changed += 1
            fo += a is None
            fn += b is None
            so += a or 0.0
            sn += b or 0.0
            rows.append((addr, a, b))
    print(f"sample {len(pick)} changed {changed} fail old {fo} new {fn} sum old {so:.1f} new {sn:.1f} avg delta over sample {(sn - so) / max(1, len(pick)):.3f}")
    rows.sort(key=lambda r: (r[2] or 0) - (r[1] or 0))
    for r in rows[:5] + rows[-5:]:
        print(hex(r[0]), r[1], r[2])


if __name__ == "__main__":
    main()
