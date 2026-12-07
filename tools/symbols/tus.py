import os
import re
import sys
import pickle
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXPORT = os.path.join(ROOT, "build", "export")
DB = os.path.join(ROOT, "build", "db")
OUT = os.path.join(ROOT, "tools", "symbols")
SPAN = 96
GAP = 64
CALL_RE = re.compile(r"\b([A-Za-z_]\w*)\(")


def read_tsv(path):
    with open(path, encoding="utf-8") as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            yield dict(zip(head, line.rstrip("\n").split("\t")))


def main():
    funcs = pickle.load(open(os.path.join(DB, "funcs.pkl"), "rb"))
    order = sorted(funcs)
    pos = {a: i for i, a in enumerate(order)}
    by_name = {f["c_name"]: a for a, f in funcs.items()}
    for r in read_tsv(os.path.join(EXPORT, "index.tsv")):
        by_name.setdefault(r["name"], int(r["address"], 16))
    n = len(order)
    cover = [0] * (n + 1)
    links = collections.Counter()

    def link(i, j, kind):
        if i == j:
            return
        if i > j:
            i, j = j, i
        if j - i > SPAN:
            return
        cover[i + 1] += 1
        cover[j + 1] -= 1
        links[kind] += 1

    callers = collections.defaultdict(set)
    for a in order:
        body = funcs[a].get("body") or ""
        for m in set(CALL_RE.findall(body)):
            b = by_name.get(m)
            if b is not None and b != a and b in pos:
                callers[b].add(a)
    for b, cs in callers.items():
        if len(cs) <= 2:
            for c in cs:
                link(pos[b], pos[c], "call")
    own = collections.defaultdict(list)
    for r in read_tsv(os.path.join(EXPORT, "globals.tsv")):
        users = [by_name.get(x) for x in r["functions"].split(",") if x]
        users = [pos[u] for u in users if u in pos]
        if 2 <= len(users) <= 6:
            lo, hi = min(users), max(users)
            link(lo, hi, "data")
        elif len(users) == 1 and r["section"] == "data":
            own[users[0]].append(int(r["address"], 16))
    seq = sorted((i, min(v), max(v)) for i, v in own.items())
    for (i, lo1, hi1), (j, lo2, hi2) in zip(seq, seq[1:]):
        if j - i <= 8 and (0 <= lo2 - hi1 <= GAP or 0 <= lo1 - hi2 <= GAP):
            link(i, j, "adjacent")
    ends = set()
    ipath = os.path.join(OUT, "initializers.tsv")
    if os.path.exists(ipath):
        for r in read_tsv(ipath):
            a = int(r["function"], 16)
            if a in pos and pos[a] + 1 < n:
                ends.add(pos[a] + 1)
    acc = 0
    tu = []
    cur = 0
    for i in range(n):
        acc += cover[i]
        if i > 0 and (acc == 0 or i in ends):
            cur += 1
        tu.append(cur)
    anchors = {}
    for r in read_tsv(os.path.join(OUT, "paths.tsv")):
        if r["kind"] != "source":
            continue
        path = r["path"].replace("\\\\", "\\").replace("\\", "/")
        path = re.sub(r"^[A-Za-z]:/", "", path)
        for fn in r["functions"].split(","):
            a = by_name.get(fn)
            if a in pos:
                anchors[tu[pos[a]]] = path
    evidence = {t: ("confirmed", "__FILE__ string") for t in anchors}
    xpath = os.path.join(OUT, "xsapi_map.tsv")
    if os.path.exists(xpath):
        for r in read_tsv(xpath):
            a = int(r["first"], 16)
            if r["source"] == "-" or a not in pos or tu[pos[a]] in anchors:
                continue
            path = r["source"].replace("\\", "/")
            path = re.sub(r"^[A-Za-z]:/", "", path)
            anchors[tu[pos[a]]] = path
            evidence[tu[pos[a]]] = (r["status"], r["evidence"])
    merged = []
    for i in range(n):
        if i and tu[i] != tu[i - 1] and anchors.get(tu[i]) is not None and anchors.get(tu[i]) == anchors.get(merged[-1]):
            merged.append(merged[-1])
        elif i and tu[i] == tu[i - 1]:
            merged.append(merged[-1])
        else:
            merged.append(tu[i])
    tu = merged
    sizes = collections.Counter(tu)
    first = {}
    for i, a in enumerate(order):
        first.setdefault(tu[i], a)
    placed = {}
    ppath = os.path.join(OUT, "places.tsv")
    if os.path.exists(ppath):
        for r in read_tsv(ppath):
            placed[r["first"]] = (r["path"], r["evidence"])
    with open(os.path.join(OUT, "tus.tsv"), "w") as f:
        f.write("tu\tfirst\tlast\tfunctions\tpath\tstatus\tevidence\n")
        start = 0
        for i in range(1, n + 1):
            if i < n and tu[i] == tu[start]:
                continue
            t = tu[start]
            if t in anchors:
                path = anchors[t]
                status, ev = evidence[t]
            elif f"0x{order[start]:x}" in placed:
                path, ev = placed[f"0x{order[start]:x}"]
                status, ev = "inferred", "placed: " + ev
            else:
                path, status, ev = f"unsorted/{order[start]:x}.c", "inferred", "text layout"
            f.write(f"{t}\t0x{order[start]:x}\t0x{order[i - 1]:x}\t{i - start}\t{path}\t{status}\t{ev}\n")
            start = i
    hist = collections.Counter(min(s, 1000) // 10 * 10 for s in sizes.values())
    print(f"functions {n} tus {len(sizes)} links {dict(links)} anchored {len(anchors)}", file=sys.stderr)
    print("tu size histogram (functions, floor 10):", sorted(hist.items())[:15], file=sys.stderr)


if __name__ == "__main__":
    main()
