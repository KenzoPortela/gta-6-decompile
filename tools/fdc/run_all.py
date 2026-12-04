import os
import sys
import json
import time
import argparse

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline

RESULTS = os.path.join(pipeline.ROOT, "build", "results")


def state_dict(st):
    return {"structs": sorted(st.structs), "overrides": st.overrides}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("name")
    ap.add_argument("--flags", default=" ".join(pipeline.DEFAULT_OPT))
    ap.add_argument("--only", default=None)
    ap.add_argument("--rounds", type=int, default=4)
    ap.add_argument("--jobs", type=int, default=None)
    args = ap.parse_args()
    flags = args.flags.split()
    os.makedirs(RESULTS, exist_ok=True)
    out = os.path.join(RESULTS, args.name + ".jsonl")
    done = set()
    if os.path.exists(out):
        with open(out) as f:
            for line in f:
                try:
                    r = json.loads(line)
                except ValueError:
                    continue
                if r.get("final"):
                    done.add(r["addr"])
    ctx = pipeline.Ctx()
    if args.only:
        with open(args.only) as f:
            addrs = [int(x.split()[0], 16) for x in f if x.strip()]
    else:
        addrs = sorted(ctx.funcs)
    addrs = [a for a in addrs if a not in done and a in ctx.funcs]
    states = {a: pipeline.UnitState() for a in addrs}
    t0 = time.time()
    total = len(addrs)
    finished = 0
    with open(out, "a") as fo, pipeline.pool(args.jobs) as p:
        pending = addrs
        for rnd in range(args.rounds):
            if not pending:
                break
            def gen():
                for a in pending:
                    fn = ctx.funcs[a]
                    yield (a, fn["size"], fn["c_name"], pipeline.build_unit(ctx, fn, states[a]), flags)
            nxt = []
            for r in p.imap_unordered(pipeline.job, gen(), chunksize=16):
                a = r["addr"]
                retry = False
                if not r["ok"] and rnd + 1 < args.rounds:
                    src = pipeline.build_unit(ctx, ctx.funcs[a], states[a])
                    retry = pipeline.fix_from_errors(ctx, ctx.funcs[a], states[a], r.get("error", ""), src)
                if retry:
                    nxt.append(a)
                    continue
                r["final"] = True
                r["round"] = rnd
                r["state"] = state_dict(states[a])
                if r["ok"]:
                    r.pop("error", None)
                fo.write(json.dumps(r) + "\n")
                finished += 1
                if finished % 5000 == 0:
                    fo.flush()
                    el = time.time() - t0
                    print(f"{finished}/{total} {el:.0f}s eta {el / finished * (total - finished):.0f}s", file=sys.stderr, flush=True)
            pending = nxt
    print(f"done {finished} in {time.time() - t0:.0f}s", file=sys.stderr)


if __name__ == "__main__":
    main()
