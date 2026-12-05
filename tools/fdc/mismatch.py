import os
import re
import sys
import json
import random
import difflib
import collections

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import show


def mnem(t):
    return t.split(" ", 1)[0]


def main():
    results = sys.argv[1]
    n = int(sys.argv[2])
    lo, hi = float(sys.argv[3]), float(sys.argv[4])
    rows = []
    with open(results) as f:
        for line in f:
            r = json.loads(line)
            if r.get("ok") and lo <= r["score"] < hi:
                rows.append(r["addr"])
    random.seed(3)
    pick = random.sample(rows, min(n, len(rows)))
    ctx = pipeline.Ctx()
    pairs = collections.Counter()
    only_o = collections.Counter()
    only_c = collections.Counter()
    for a in pick:
        fn = ctx.funcs[a]
        src = pipeline.unit_with_fixes(ctx, fn, pipeline.DEFAULT_OPT)
        to, tc, err = show.tokens_for(a, src, pipeline.DEFAULT_OPT, fn["c_name"], fn["size"])
        if to is None:
            continue
        mo = [mnem(t) for t in to]
        mc = [mnem(t) for t in tc]
        sm = difflib.SequenceMatcher(None, mo, mc, autojunk=False)
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag == "replace":
                pairs[(" ".join(mo[i1:i2][:3]), " ".join(mc[j1:j2][:3]))] += 1
            elif tag == "delete":
                for x in mo[i1:i2]:
                    only_o[x] += 1
            elif tag == "insert":
                for x in mc[j1:j2]:
                    only_c[x] += 1
    print("only in original:", only_o.most_common(25))
    print("only in ours:", only_c.most_common(25))
    for k, v in pairs.most_common(30):
        print(v, k)


if __name__ == "__main__":
    main()
