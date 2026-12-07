import os
import re
import sys
import multiprocessing as mp

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline

ROOT = pipeline.ROOT
SRC = os.path.join(ROOT, "src")
PREV = os.path.join(ROOT, "build", "names_prev")
TOKEN_RE = re.compile(r"\b(?:sub|g|class|nullsub|j)_[0-9a-f]{9,}(?![0-9a-f])")
_map = {}


def init(m):
    _map.update(m)


def rewrite(path):
    with open(path, encoding="utf-8", errors="surrogateescape") as f:
        text = f.read()
    new = TOKEN_RE.sub(lambda m: _map.get(m.group(0), m.group(0)), text)
    if new != text:
        with open(path, "w", encoding="utf-8", errors="surrogateescape") as f:
            f.write(new)
        return 1
    return 0


def column(path, key, value):
    out = {}
    with open(path, encoding="utf-8", errors="replace") as f:
        head = f.readline().rstrip("\n").split("\t")
        ki, vi = head.index(key), head.index(value)
        for line in f:
            v = line.rstrip("\n").split("\t")
            if len(v) > max(ki, vi):
                out[v[ki]] = v[vi]
    return out


def class_idents(path):
    out = {}
    with open(path, encoding="utf-8", errors="replace") as f:
        head = f.readline().rstrip("\n").split("\t")
        ti, ci = head.index("tables"), head.index("c_name")
        for line in f:
            v = line.rstrip("\n").split("\t")
            for t in v[ti].split(","):
                if t.endswith("@0x0"):
                    out[t[:-4]] = v[ci]
    return out


def main():
    m = {}
    pairs = [("index.tsv", "address", "c_name"), ("globals.tsv", "address", "name")]
    for name, key, value in pairs:
        old = column(os.path.join(PREV, name), key, value)
        new = column(os.path.join(pipeline.EXPORT, name), key, value)
        for k, o in old.items():
            n = new.get(k)
            if n and n != o and TOKEN_RE.fullmatch(o):
                m[o] = n
    old = class_idents(os.path.join(PREV, "classes.tsv"))
    new = class_idents(os.path.join(pipeline.EXPORT, "classes.tsv"))
    for k, o in old.items():
        n = new.get(k)
        if n and n != o and TOKEN_RE.fullmatch(o):
            m[o] = n
    files = []
    for root, _, names in os.walk(SRC):
        for n in names:
            if n.endswith((".c", ".cc", ".cpp", ".cxx", ".h", ".hpp")):
                files.append(os.path.join(root, n))
    with mp.get_context("fork").Pool(pipeline.jobs(None), initializer=init, initargs=(m,)) as p:
        changed = sum(p.imap_unordered(rewrite, files, chunksize=256))
    print(f"renamed {len(m)} identifiers in {changed} files", file=sys.stderr)


if __name__ == "__main__":
    main()
