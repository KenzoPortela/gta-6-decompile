import os
import re
import sys
import json
import multiprocessing as mp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline

ROOT = pipeline.ROOT
SRC = os.path.join(ROOT, "src")
MANIFEST = os.path.join(ROOT, "build", "srctree.tsv")
PLACES = os.path.join(ROOT, "tools", "symbols", "places.tsv")
TUS = os.path.join(ROOT, "tools", "symbols", "tus.tsv")
RESULTS = os.path.join(ROOT, "build", "results")
INC_RE = re.compile(r'^(#include ")([^"]+)(")', re.M)
_map = {}


def init(m):
    _map.update(m)


def rewrite(path):
    with open(path, encoding="utf-8", errors="surrogateescape") as f:
        text = f.read()
    new = INC_RE.sub(lambda m: m.group(1) + _map.get(m.group(2), m.group(2)) + m.group(3), text)
    if new != text:
        with open(path, "w", encoding="utf-8", errors="surrogateescape") as f:
            f.write(new)
        return 1
    return 0


def read_rows(path):
    with open(path) as f:
        head = f.readline().rstrip("\n").split("\t")
        return head, [line.rstrip("\n").split("\t") for line in f]


def main():
    head, rows = read_rows(MANIFEST)
    by_first = {r[3]: i for i, r in enumerate(rows)}
    _, places = read_rows(PLACES)
    moves = {}
    taken = {r[0].lower() for r in rows}
    for first, _, path, status, ev in places:
        i = by_first.get(first)
        if i is None:
            continue
        old = rows[i][0]
        new = os.path.splitext(path)[0] + os.path.splitext(old)[1]
        if new == old:
            continue
        if new.lower() in taken:
            print(f"skip {old} -> {new}: taken", file=sys.stderr)
            continue
        taken.add(new.lower())
        moves[old] = (new, ev)
    inc = {}
    for old, (new, _) in moves.items():
        src, dst = os.path.join(SRC, old), os.path.join(SRC, new)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        os.rename(src, dst)
        oh, nh = os.path.splitext(old)[0] + ".h", os.path.splitext(new)[0] + ".h"
        if os.path.exists(os.path.join(SRC, oh)):
            os.rename(os.path.join(SRC, oh), os.path.join(SRC, nh))
            inc[oh] = nh
    files = []
    for root, _, names in os.walk(SRC):
        for n in names:
            if n.endswith((".c", ".cc", ".cpp", ".cxx", ".h", ".hpp")):
                files.append(os.path.join(root, n))
    with mp.get_context("fork").Pool(pipeline.jobs(None), initializer=init, initargs=(inc,)) as p:
        changed = sum(p.imap_unordered(rewrite, files, chunksize=256))
    for r in rows:
        if r[0] in moves:
            r[0] = moves[r[0]][0]
    with open(MANIFEST, "w") as f:
        f.write("\t".join(head) + "\n" + "".join("\t".join(r) + "\n" for r in rows))
    th, trows = read_rows(TUS)
    pi = th.index("path")
    ei = th.index("evidence")
    stem = {os.path.splitext(o)[0]: (os.path.splitext(n)[0], ev) for o, (n, ev) in moves.items()}
    for r in trows:
        s, ext = os.path.splitext(r[pi])
        if s in stem:
            r[pi] = stem[s][0] + ext
            r[ei] = "placed: " + stem[s][1]
    with open(TUS, "w") as f:
        f.write("\t".join(th) + "\n" + "".join("\t".join(r) + "\n" for r in trows))
    if os.path.isdir(RESULTS):
        for n in os.listdir(RESULTS):
            if not n.endswith(".jsonl"):
                continue
            p = os.path.join(RESULTS, n)
            out = []
            with open(p) as f:
                for line in f:
                    try:
                        r = json.loads(line)
                    except ValueError:
                        continue
                    if r.get("tu") in moves:
                        r["tu"] = moves[r["tu"]][0]
                    out.append(json.dumps(r) + "\n")
            with open(p + ".tmp", "w") as f:
                f.writelines(out)
            os.replace(p + ".tmp", p)
    for root, dirs, names in os.walk(os.path.join(SRC, "unsorted"), topdown=False):
        if not os.listdir(root):
            os.rmdir(root)
    print(f"moved {len(moves)} files, rewrote includes in {changed}", file=sys.stderr)


if __name__ == "__main__":
    main()
