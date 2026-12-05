import os
import re
import sys
import pickle

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXPORT = os.environ.get("FD_EXPORT") or os.path.join(ROOT, "build", "export")
DBDIR = os.environ.get("FD_DB") or os.path.join(ROOT, "build", "db")

IDENT_RE = re.compile(r"\b[A-Za-z_]\w*\b")
DEF_STRUCT_RE = re.compile(r"^(struct|union)\s+(\w+)\s*\{")
FWD_RE = re.compile(r"^(struct|union)\s+(\w+)\s*;")
DEFINE_RE = re.compile(r"^#define\s+(\w+)")
ASSERT_RE = re.compile(r"^_Static_assert\(sizeof\((?:struct|union)\s+(\w+)\)")
BYVALUE_RE = re.compile(r"\b(?:struct|union)\s+(\w+)\s+(?!\*)[A-Za-z_]")
COMMENT_RE = re.compile(r"/\*.*?\*/", re.S)


def items(path):
    with open(path, encoding="utf-8") as f:
        lines = f.read().split("\n")
    i = 0
    n = len(lines)
    while i < n:
        line = lines[i]
        if line.startswith("#define"):
            buf = [line]
            while buf[-1].endswith("\\") and i + 1 < n:
                i += 1
                buf.append(lines[i])
            yield "define", DEFINE_RE.match(line).group(1), "\n".join(buf)
        elif DEF_STRUCT_RE.match(line):
            buf = [line]
            depth = line.count("{") - line.count("}")
            while depth > 0 and i + 1 < n:
                i += 1
                buf.append(lines[i])
                depth += lines[i].count("{") - lines[i].count("}")
            yield "struct", DEF_STRUCT_RE.match(line).group(2), "\n".join(buf)
        elif ASSERT_RE.match(line):
            yield "assert", ASSERT_RE.match(line).group(1), line
        i += 1


def main():
    defs = {}
    order = 0
    for kind, name, text in items(os.path.join(EXPORT, "types.h")):
        code = COMMENT_RE.sub("", text)
        key = ("m:" if kind == "define" else "s:") + name
        if kind == "assert":
            if "s:" + name in defs:
                d = defs["s:" + name]
                d["text"] += "\n" + code.strip()
            continue
        refs = set(IDENT_RE.findall(code))
        refs.discard(name)
        byval = set(BYVALUE_RE.findall(code))
        byval.discard(name)
        defs[key] = {"order": order, "text": code.strip(), "refs": refs, "byval": byval}
        order += 1
    for k, d in defs.items():
        d["macro_deps"] = sorted(r for r in d["refs"] if "m:" + r in defs)
        if k.startswith("m:") and not k.startswith("m:FD_"):
            d["struct_deps"] = sorted(r for r in d["refs"] if "s:" + r in defs)
        else:
            d["struct_deps"] = sorted(r for r in d["byval"] if "s:" + r in defs)
        del d["refs"]
        del d["byval"]
    with open(os.path.join(DBDIR, "types.pkl"), "wb") as f:
        pickle.dump(defs, f, protocol=pickle.HIGHEST_PROTOCOL)
    print(len(defs), file=sys.stderr)


def closure(defs, names, exclude=()):
    need = {}
    stack = []
    for nm in names:
        if "s:" + nm in defs and nm not in exclude:
            stack.append("s:" + nm)
        if "m:" + nm in defs:
            stack.append("m:" + nm)
    while stack:
        k = stack.pop()
        if k in need:
            continue
        d = defs[k]
        need[k] = d
        for m in d["macro_deps"]:
            stack.append("m:" + m)
        for s in d["struct_deps"]:
            if s not in exclude:
                stack.append("s:" + s)
    return "\n".join(d["text"] for d in sorted(need.values(), key=lambda d: d["order"]))


if __name__ == "__main__":
    main()
