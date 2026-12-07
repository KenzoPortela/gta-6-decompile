import os
import sys
import multiprocessing as mp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import tree_run

SRC = tree_run.SRC
OUT = os.path.join(SRC, "srctree.tsv") if os.environ.get("FD_SRC") else os.path.join(pipeline.ROOT, "build", "srctree.tsv")
EXTS = (".c", ".cc", ".cpp", ".cxx")

_names = {}


def init(names):
    _names.update(names)


def scan(path):
    with open(os.path.join(SRC, path), errors="replace") as f:
        lines = f.read().split("\n")
    spans = tree_run.def_lines(lines, _names)
    return path, sorted(_names[n] for n in spans)


def main():
    names = {}
    with open(os.path.join(pipeline.EXPORT, "index.tsv")) as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            r = dict(zip(head, line.rstrip("\n").split("\t")))
            names[r["c_name"]] = int(r["address"], 16)
    status = {}
    tus = os.path.join(pipeline.ROOT, "tools", "symbols", "tus.tsv")
    if os.path.exists(tus):
        with open(tus) as f:
            head = f.readline().rstrip("\n").split("\t")
            for line in f:
                r = dict(zip(head, line.rstrip("\n").split("\t")))
                status[os.path.splitext(r["path"])[0]] = r["status"]
    paths = []
    for root, _, files in os.walk(SRC):
        for fn in files:
            if fn.endswith(EXTS):
                paths.append(os.path.relpath(os.path.join(root, fn), SRC))
    order = sorted(names.values())
    pos = {a: i for i, a in enumerate(order)}
    rows = []
    seen = {}
    with mp.get_context("fork").Pool(pipeline.jobs(None), initializer=init, initargs=(names,)) as p:
        for path, addrs in p.imap_unordered(scan, sorted(paths), chunksize=64):
            if not addrs:
                continue
            for a in addrs:
                seen.setdefault(a, path)
            lo, hi = addrs[0], addrs[-1]
            contiguous = pos[hi] - pos[lo] + 1 == len(addrs)
            st = status.get(os.path.splitext(path)[0], "inferred")
            rows.append((lo, path, st, len(addrs), f"0x{lo:x}", f"0x{hi:x}", "" if contiguous else ",".join(f"{a:x}" for a in addrs)))
    rows.sort()
    with open(OUT, "w") as f:
        f.write("path\tstatus\tfunctions\tfirst\tlast\taddrs\n")
        for r in rows:
            f.write("\t".join(str(x) for x in r[1:]) + "\n")
    missing = len(names) - len(seen)
    print(f"files {len(rows)} functions placed {len(seen)}/{len(names)} missing {missing}", file=sys.stderr)


if __name__ == "__main__":
    main()
