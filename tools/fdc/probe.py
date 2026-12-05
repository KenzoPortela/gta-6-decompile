import os
import sys
import bisect
import pickle

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import coff
import diff
import show
import tree_run


def find_tu(addr, order):
    manifest = os.path.join(tree_run.SRC, "srctree.tsv") if os.environ.get("FD_SRC") else os.path.join(pipeline.ROOT, "build", "srctree.tsv")
    with open(manifest) as f:
        f.readline()
        for line in f:
            v = line.rstrip("\n").split("\t")
            if len(v) > 5 and v[5]:
                if addr in {int(x, 16) for x in v[5].split(",")}:
                    return v[0]
            elif int(v[3], 16) <= addr <= int(v[4], 16):
                return v[0]
    return None


def probe(addr, flags, tu=None, quiet=False):
    if not pipeline._worker:
        pipeline._init_worker()
    w = pipeline._worker
    fn = probe.funcs[addr]
    tu = tu or find_tu(addr, None)
    with open(os.environ.get("PROBE_FILE") or os.path.join(tree_run.SRC, tu)) as f:
        text = f.read()
    data, err = tree_run.compile_text(text, w["tmp"], "probe", flags, tree_run.is_cpp(tu))
    if data is None:
        return None, err
    obj = coff.Coff(data)
    r = pipeline.compare(w["res"], w["img"], addr, fn["size"], obj, fn["c_name"])
    if quiet:
        return r, None
    code_c, relocs = obj.function(fn["c_name"])
    to, _ = diff.tokens_original(w["img"].read(addr, fn["size"]), addr, w["res"].addr_token)
    tc, _ = diff.tokens_compiled(code_c, relocs, pipeline.compiled_resolver(w["res"], obj))
    return r, show.side_by_side(to, tc)


def load():
    probe.funcs = pickle.load(open(os.path.join(pipeline.DBDIR, "funcs.pkl"), "rb"))


if __name__ == "__main__":
    load()
    addr = int(sys.argv[1], 16)
    base = pipeline.DEFAULT_OPT + ["-fno-inline-functions"]
    extra = sys.argv[2:]
    r, out = probe(addr, base + extra)
    if r is None:
        print(out)
        sys.exit(1)
    print(f"score {r.get('score')} exact {r.get('exact')}")
    print(out)
