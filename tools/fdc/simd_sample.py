import os
import sys
import random

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import sample

if __name__ == "__main__":
    n = int(sys.argv[1])
    seed = int(sys.argv[2]) if len(sys.argv) > 2 else 1
    ctx = pipeline.Ctx()
    addrs = sorted(a for a, f in ctx.funcs.items() if "v_" in (f.get("body") or ""))
    random.seed(seed)
    pick = random.sample(addrs, n)
    sample.summarize(sample.run(ctx, pick, pipeline.DEFAULT_OPT))
