import os
import re
import sys
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, "src")
MANIFEST = os.path.join(ROOT, "build", "srctree.tsv")

PROTO_RE = re.compile(r"^(?P<ret>.*?)\b(?P<name>[A-Za-z_]\w*)\(struct (?P<cls>[A-Za-z_]\w*) \*this(?:, (?P<args>.*))?\)(?P<end>;?)$")
STRUCT_RE = re.compile(r"^struct ([A-Za-z_]\w*) \{")
IDENT_RE = re.compile(r"[A-Za-z_]\w*")
WRAP_OPEN = '#ifdef __cplusplus\nextern "C" {\n#endif\n'
WRAP_CLOSE = '#ifdef __cplusplus\n}\n#endif\n'


def walk(ext):
    for d, _, files in os.walk(SRC):
        for f in files:
            if f.endswith(ext):
                yield os.path.join(d, f)


def method_name(name, cls):
    return name[len(cls) + 2:] if name.startswith(cls + "__") else name


def split_args(text, start):
    depth = 0
    i = start
    args = []
    cur = start
    n = len(text)
    while i < n:
        c = text[i]
        if c in "\"'":
            q = c
            i += 1
            while i < n and text[i] != q:
                i += 2 if text[i] == "\\" else 1
        elif c in "([{":
            depth += 1
        elif c in ")]}":
            if depth == 0:
                args.append(text[cur:i].strip())
                return args, i
            depth -= 1
        elif c == "," and depth == 0:
            args.append(text[cur:i].strip())
            cur = i + 1
        i += 1
    return None, n


def scan(methods):
    refs = collections.Counter()
    calls = collections.Counter()
    for path in walk(".c"):
        with open(path) as f:
            text = f.read()
        for m in IDENT_RE.finditer(text):
            n = m.group()
            if n not in methods:
                continue
            refs[n] += 1
            j = m.end()
            while j < len(text) and text[j] == " ":
                j += 1
            prev = text[m.start() - 1] if m.start() else ""
            if j < len(text) and text[j] == "(" and prev not in ".>":
                calls[n] += 1
    return refs, calls


def rewrite_calls(text, eligible, used, top=True):
    out = []
    pos = 0
    for m in IDENT_RE.finditer(text):
        if m.start() < pos:
            continue
        n = m.group()
        info = eligible.get(n)
        if info is None:
            continue
        j = m.end()
        while j < len(text) and text[j] == " ":
            j += 1
        if j >= len(text) or text[j] != "(":
            continue
        line_start = text.rfind("\n", 0, m.start()) + 1
        line_end = text.find("\n", m.start())
        if top and (line_start == m.start() or PROTO_RE.match(text[line_start: line_end if line_end >= 0 else len(text)])):
            continue
        args, end = split_args(text, j + 1)
        if not args or not args[0]:
            continue
        args = [rewrite_calls(a, eligible, used, False) for a in args]
        cls, meth = info
        used.add(cls)
        a0 = args[0]
        obj = "this" if a0 == "this" else f"((struct {cls} *)({a0}))"
        out.append(text[pos: m.start()])
        out.append(f"{obj}->{meth}(" + ", ".join(args[1:]) + ")")
        pos = end + 1
    out.append(text[pos:])
    return "".join(out)


STR_RE = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'')


def to_self(text):
    out = []
    pos = 0
    for m in STR_RE.finditer(text):
        out.append(re.sub(r"\bthis\b", "self", text[pos: m.start()]))
        out.append(m.group())
        pos = m.end()
    out.append(re.sub(r"\bthis\b", "self", text[pos:]))
    return "".join(out)


def main():
    global SRC, MANIFEST
    dry = "--dry" in sys.argv
    if "--src" in sys.argv:
        SRC = os.path.abspath(sys.argv[sys.argv.index("--src") + 1])
        MANIFEST = os.path.join(SRC, "srctree.tsv")
    methods = {}
    decls = collections.defaultdict(list)
    for path in walk(".h"):
        with open(path) as f:
            for line in f:
                m = PROTO_RE.match(line.rstrip("\n"))
                if m and m.group("end") == ";":
                    methods[m.group("name")] = (m.group("cls"), method_name(m.group("name"), m.group("cls")), m.group("ret").strip(), m.group("args") or "")
    refs, calls = scan(methods)
    eligible = {}
    for n, (cls, meth, ret, args) in methods.items():
        if refs[n] == calls[n]:
            eligible[n] = (cls, meth)
            decls[cls].append(f"{ret} {meth}({args});")
    defined = {}
    for path in walk(".h"):
        with open(path) as f:
            for line in f:
                m = STRUCT_RE.match(line)
                if m:
                    defined.setdefault(m.group(1), os.path.relpath(path, SRC))
    print(f"methods {len(methods)} member functions {len(eligible)} classes {len(decls)} with definitions {len(decls.keys() & defined)}", file=sys.stderr)
    if dry:
        return
    placed = set()
    for path in walk(".h"):
        with open(path) as f:
            lines = f.read().split("\n")
        changed = False
        out = []
        i = 0
        while i < len(lines):
            line = lines[i]
            m = PROTO_RE.match(line)
            if m and m.group("end") == ";":
                if m.group("name") in eligible:
                    changed = True
                    i += 1
                    continue
                line = to_self(line)
                changed = True
            s = STRUCT_RE.match(line)
            if s and s.group(1) in decls and s.group(1) not in placed:
                cls = s.group(1)
                members = " ".join(sorted(set(decls[cls])))
                if line.rstrip().endswith(";") and "}" in line:
                    k = line.rfind("}")
                    line = line[:k] + "\n#ifdef __cplusplus\n" + members + "\n#endif\n" + line[k:]
                else:
                    j = i + 1
                    while j < len(lines) and not lines[j].startswith("}"):
                        j += 1
                    out.append(line)
                    out.extend(lines[i + 1: j])
                    out.append("#ifdef __cplusplus\n" + members + "\n#endif")
                    i = j
                    line = lines[j] if j < len(lines) else ""
                placed.add(cls)
                changed = True
            out.append(line)
            i += 1
        text = "\n".join(out)
        if "extern \"C\"" not in text and os.path.basename(path) != "fd_prelude.h":
            body = text.split("\n", 1)
            text = body[0] + "\n" + WRAP_OPEN + (body[1] if len(body) > 1 else "") + "\n" + WRAP_CLOSE
            changed = True
        if changed:
            with open(path, "w") as f:
                f.write(text)
    missing = [c for c in decls if c not in placed]
    if missing:
        extra = os.path.join(SRC, "include", "classes.h")
        with open(extra, "w") as f:
            f.write('#pragma once\n#include "fd_prelude.h"\n' + WRAP_OPEN)
            for c in sorted(missing):
                f.write(f"struct {c} {{\n#ifdef __cplusplus\n" + " ".join(sorted(set(decls[c]))) + "\n#endif\n};\n")
            f.write(WRAP_CLOSE)
    renamed = {}
    for path in walk(".c"):
        with open(path) as f:
            text = f.read()
        used = set()
        new = rewrite_calls(text, eligible, used)
        lines = new.split("\n")
        cpp = False
        for k, line in enumerate(lines):
            m = PROTO_RE.match(line)
            if m and not m.group("end"):
                n = m.group("name")
                if n in eligible:
                    cls, meth = eligible[n]
                    lines[k] = f"{m.group('ret')}{cls}::{meth}({m.group('args') or ''})"
                    cpp = True
        new = "\n".join(lines)
        if not cpp and re.search(r"\bthis\b", new):
            new = to_self(new)
        if cpp or used:
            incs = sorted({defined[c] for c in used if c in defined} - set(re.findall(r'#include "([^"]+)"', new)))
            extra = [f'#include "{h}"' for h in incs] + (['#include "classes.h"'] if missing else [])
            if extra:
                last = new.rfind("#include")
                cut = new.find("\n", last) + 1
                new = new[:cut] + "\n".join(extra) + "\n" + new[cut:]
        if cpp:
            new = new.replace("(*)())", "(*)(FD_ANYARGS))")
            os.unlink(path)
            path = path[:-2] + ".cpp"
            renamed[os.path.relpath(path, SRC)[:-4] + ".c"] = os.path.relpath(path, SRC)
        if new != text or cpp:
            with open(path, "w") as f:
                f.write(new)
    rows = []
    with open(MANIFEST) as f:
        head = f.readline()
        for line in f:
            v = line.rstrip("\n").split("\t")
            v[0] = renamed.get(v[0], v[0])
            rows.append("\t".join(v))
    with open(MANIFEST, "w") as f:
        f.write(head + "\n".join(rows) + "\n")
    print(f"cpp files {len(renamed)} classes without a definition {len(missing)}", file=sys.stderr)


if __name__ == "__main__":
    main()
