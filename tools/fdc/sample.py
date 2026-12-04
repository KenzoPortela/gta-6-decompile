import os
import re
import sys
import json
import random
import collections

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline


def run(ctx, addrs, flags):
    res = pipeline.run_rounds(ctx, addrs, flags, log=lambda m: print(m, file=sys.stderr))
    return [res[a] for a in addrs]


def summarize(results):
    ok = [r for r in results if r["ok"]]
    errs = collections.Counter()
    for r in results:
        if not r["ok"]:
            m = re.findall(r"error: (.*)", r.get("error", ""))
            key = re.sub(r"'[^']*'", "'X'", m[0]) if m else r.get("error", "")[:80]
            errs[key] += 1
    avg = sum(r["score"] for r in results) / max(1, len(results))
    avg_ok = sum(r["score"] for r in ok) / max(1, len(ok))
    ex = sum(1 for r in ok if r["exact"])
    print(f"n={len(results)} ok={len(ok)} exact={ex} avg={avg:.2f} avg_ok={avg_ok:.2f}")
    for k, v in errs.most_common(25):
        print(f"  {v:5d} {k}")


if __name__ == "__main__":
    n = int(sys.argv[1])
    seed = int(sys.argv[2]) if len(sys.argv) > 2 else 1
    flags = sys.argv[3].split() if len(sys.argv) > 3 else pipeline.DEFAULT_OPT
    ctx = pipeline.Ctx()
    addrs = sorted(ctx.funcs)
    random.seed(seed)
    pick = random.sample(addrs, n)
    res = run(ctx, pick, flags)
    summarize(res)
    out = os.path.join(pipeline.ROOT, "build", f"sample_{n}_{seed}.jsonl")
    with open(out, "w") as f:
        for r in res:
            r = dict(r)
            r.pop("src", None)
            f.write(json.dumps(r) + "\n")
