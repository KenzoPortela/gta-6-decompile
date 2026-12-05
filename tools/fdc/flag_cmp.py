import os
import sys
import random

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import sample


def main():
    n = int(sys.argv[1])
    pattern = sys.argv[2]
    sets = sys.argv[3:]
    ctx = pipeline.Ctx()
    pool = [a for a in sorted(ctx.funcs) if pattern in ctx.funcs[a]["body"]] if pattern != "-" else sorted(ctx.funcs)
    random.seed(7)
    pick = random.sample(pool, min(n, len(pool)))
    for s in sets:
        print("flags:", s)
        sample.summarize(sample.run(ctx, pick, s.split()))


if __name__ == "__main__":
    main()
