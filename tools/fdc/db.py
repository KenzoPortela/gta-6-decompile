import os
import re
import sys
import json
import pickle
from multiprocessing import Pool

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXPORT = os.environ.get("FD_EXPORT") or os.path.join(ROOT, "build", "export")
DBDIR = os.environ.get("FD_DB") or os.path.join(ROOT, "build", "db")

HEADER_RE = re.compile(r"^// 0x([0-9a-f]+) (\S+) \((\d+) bytes\)$", re.M)
STRUCT_PTR_RE = re.compile(r"\bstruct\s+[A-Za-z_]\w*\s*\*")
COMMENT_RE = re.compile(r"/\*.*?\*/", re.S)


def split_function(text):
    m = HEADER_RE.search(text)
    if not m:
        return None
    pre = text[: m.start()]
    body = text[m.end():]
    body = re.sub(r"^// .*\n", "", body.lstrip("\n"), flags=re.M)
    brace = body.find("{")
    sig = body[:brace].strip() if brace >= 0 else body.strip()
    end = pre.find("*/")
    structs = pre[end + 2:] if pre.startswith("/*") and end >= 0 else pre
    return {
        "addr": int(m.group(1), 16),
        "name": m.group(2),
        "size": int(m.group(3)),
        "sig": sig,
        "structs": structs.strip(),
        "body": body.strip(),
    }


def erase_structs(sig):
    return STRUCT_PTR_RE.sub("void *", sig)


def proto_of(sig):
    s = COMMENT_RE.sub("", sig)
    s = erase_structs(s)
    s = re.sub(r"\s+", " ", s).strip()
    return s + ";"


def load_one(rel):
    path = os.path.join(EXPORT, rel)
    with open(path, encoding="utf-8", errors="replace") as f:
        text = f.read()
    parts = split_function(text)
    if parts is None:
        return None
    parts["file"] = rel
    parts["proto"] = proto_of(parts["sig"])
    return parts


def read_index():
    rows = []
    with open(os.path.join(EXPORT, "index.tsv"), encoding="utf-8") as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            vals = line.rstrip("\n").split("\t")
            rows.append(dict(zip(head, vals)))
    return rows


def read_globals():
    decls = {}
    pat = re.compile(r"^extern\s+(.*?)\b([A-Za-z_]\w*)(\[\])?;")
    with open(os.path.join(EXPORT, "globals.h"), encoding="utf-8") as f:
        for line in f:
            if not line.startswith("extern"):
                continue
            code = COMMENT_RE.sub("", line).strip()
            m = pat.match(code)
            if m:
                decls[m.group(2)] = code
    return decls


def main():
    os.makedirs(DBDIR, exist_ok=True)
    rows = read_index()
    files = [r["file"] for r in rows]
    with Pool(min(8, os.cpu_count())) as pool:
        funcs = pool.map(load_one, files, chunksize=512)
    out = {}
    bad = 0
    for r, f in zip(rows, funcs):
        if f is None:
            bad += 1
            continue
        f["c_name"] = r["c_name"]
        f["state"] = r["state"]
        out[f["addr"]] = f
    glob = read_globals()
    with open(os.path.join(DBDIR, "funcs.pkl"), "wb") as fh:
        pickle.dump(out, fh, protocol=pickle.HIGHEST_PROTOCOL)
    with open(os.path.join(DBDIR, "globals.pkl"), "wb") as fh:
        pickle.dump(glob, fh, protocol=pickle.HIGHEST_PROTOCOL)
    print(f"{len(out)} functions, {bad} unparsed, {len(glob)} globals", file=sys.stderr)


if __name__ == "__main__":
    main()
