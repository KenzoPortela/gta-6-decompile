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


def param_count(args):
    if "..." in args:
        return None
    if not args.strip() or args.strip() == "void":
        return 1
    parts, _ = split_args(args + ")", 0)
    return 1 + len(parts)


def scan(methods):
    refs = collections.Counter()
    calls = collections.Counter()
    bad = set()
    extra = collections.Counter()
    want = {n: param_count(v[3]) for n, v in methods.items()}
    for path in list(walk(".c")) + list(walk(".cpp")) + list(walk(".cc")):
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
                line_start = text.rfind("\n", 0, m.start()) + 1
                if want[n] is not None and line_start != m.start():
                    args, _ = split_args(text, j + 1)
                    got = len(args) if args and args[0] else 0
                    if got < want[n]:
                        bad.add(n)
                    elif got > want[n]:
                        extra[n] = max(extra[n], got - want[n])
    return refs, calls, bad, extra


def extend(args, n, more):
    if not more:
        return args
    base = "" if args.strip() in ("", "void") else args
    tail = ", ".join(f"uint64_t x{k + 1}" for k in range(more))
    return f"{base}, {tail}" if base else tail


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
        cls, meth = info[:2]
        if len(info) > 2 and len(args) > info[2]:
            args = args[:info[2]] + [f"(uint64_t)({a})" for a in args[info[2]:]]
        used.add(cls)
        a0 = args[0]
        obj = f"((struct {cls} *)({a0}))"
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


ALIAS_RE = re.compile(r"^#define s_\w+ s_\w+$")
CAST_RE = re.compile(r"\(\(struct (\w+) \*\)\(")


ALIAS_ANY_RE = re.compile(r"^#define (s_\w+) (\w+)$", re.M)
STRUCT_NAME_RE = re.compile(r"\bstruct (s_\w+)\b")


def load_aliases():
    raw = {}
    for path in walk(".h"):
        with open(path) as f:
            text = f.read()
        for m in ALIAS_ANY_RE.finditer(text):
            raw[m.group(1)] = m.group(2)
    out = {}
    for k in raw:
        v = k
        seen = set()
        while v in raw and v not in seen:
            seen.add(v)
            v = raw[v]
        out[k] = v
    return out


def canon(text, aliases):
    return STRUCT_NAME_RE.sub(lambda m: "struct " + aliases.get(m.group(1), m.group(1)), text)


def hoist_aliases(text):
    lines = text.split("\n")
    aliases = [l for l in lines if ALIAS_RE.match(l)]
    if not aliases:
        return text
    rest = [l for l in lines if not ALIAS_RE.match(l)]
    last = max((k for k, l in enumerate(rest) if l.startswith("#include")), default=0)
    seen = []
    for a in aliases:
        if a not in seen:
            seen.append(a)
    return "\n".join(rest[:last + 1] + seen + rest[last + 1:])


def member_names():
    out = collections.defaultdict(set)
    for path in walk(".h"):
        with open(path) as f:
            lines = f.read().split("\n")
        cur = None
        for k, line in enumerate(lines):
            m = STRUCT_RE.match(line)
            if m:
                cur = None if line.rstrip().endswith(";") else m.group(1)
            elif line.startswith("}"):
                cur = None
            elif cur and line == "#ifdef __cplusplus" and k + 1 < len(lines):
                out[cur].update(re.findall(r"(\w+)\(", lines[k + 1]))
    return out


def calls_members(text, members):
    for m in CAST_RE.finditer(text):
        names = members.get(m.group(1))
        if not names:
            continue
        depth = 0
        i = m.start()
        while i < len(text):
            c = text[i]
            if c == "(":
                depth += 1
            elif c == ")":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        k = re.match(r"->(\w+)\(", text[i + 1: i + 80])
        if k and k.group(1) in names:
            return True
    return False


DEF_RE = re.compile(r"^.*?\b(?P<cls>[A-Za-z_]\w*)::[A-Za-z_]\w*\(.*\)$")
THIS_SET_RE = re.compile(r"\bthis\s*(?:=(?!=)|\+\+|--|[-+*/|&^]=)|(?:\+\+|--)\s*this\b|&this\b")


def body_end(lines, k):
    j = k + 1
    while j < len(lines) and lines[j] != "}":
        j += 1
    return j


def self_in_free_functions(text):
    lines = text.split("\n")
    k = 0
    while k < len(lines):
        m = PROTO_RE.match(lines[k])
        if m:
            lines[k] = to_self(lines[k])
            if not m.group("end"):
                j = body_end(lines, k)
                for i in range(k + 1, j):
                    lines[i] = to_self(lines[i])
                k = j
        else:
            d = DEF_RE.match(lines[k])
            if d and k + 1 < len(lines) and lines[k + 1] == "{":
                j = body_end(lines, k)
                own = f"((struct {d.group('cls')} *)(this))->"
                for i in range(k + 2, j):
                    if own in lines[i]:
                        lines[i] = lines[i].replace(own, "this->")
                body = "\n".join(lines[k + 2: j])
                if THIS_SET_RE.search(STR_RE.sub("", body)):
                    new = to_self(body).split("\n") if body else []
                    lines[k + 2: j] = [f"    struct {d.group('cls')} *self = this;"] + new
                    j = k + 2 + 1 + len(new)
                k = j
        k += 1
    return "\n".join(lines)


FREE_DEF_RE = re.compile(r"^(?!static |extern |typedef |struct \w+ \{|#| )([^\n;()]*?\b([A-Za-z_]\w*)\([^\n;]*\))\n\{", re.M)
INCLUDE_RE = re.compile(r'^#include "([^"]+)"', re.M)


def c_linkage(text):
    seen = ""
    for inc in INCLUDE_RE.findall(text):
        hp = os.path.join(SRC, inc)
        if os.path.exists(hp):
            with open(hp) as f:
                seen += f.read()
    protos = []
    for m in FREE_DEF_RE.finditer(text):
        if "::" in m.group(1) or re.search(rf"\b{m.group(2)}\(", seen) or re.search(rf'^extern "C" [^\n]*\b{m.group(2)}\(', text, re.M):
            continue
        protos.append(m.group(1) + ";")
    if not protos:
        return text
    last = text.rfind("#include")
    cut = text.find("\n", last) + 1 if last >= 0 else 0
    return text[:cut] + 'extern "C" {\n' + "\n".join(protos) + "\n}\n" + text[cut:]


def fix_tree():
    members = member_names()
    hoisted = 0
    for path in walk(".h"):
        with open(path) as f:
            text = f.read()
        new = hoist_aliases(text)
        if new != text:
            hoisted += 1
            with open(path, "w") as f:
                f.write(new)
    renamed = {}
    selfed = 0
    for d, _, files in os.walk(SRC):
        for name in files:
            path = os.path.join(d, name)
            if name.endswith(".cpp"):
                with open(path) as f:
                    text = f.read()
                new = self_in_free_functions(text)
                if new != text:
                    selfed += 1
                    with open(path, "w") as f:
                        f.write(new)
            elif name.endswith(".c"):
                with open(path) as f:
                    text = f.read()
                if calls_members(text, members):
                    new = self_in_free_functions(text.replace("(*)())", "(*)(FD_ANYARGS))"))
                    os.unlink(path)
                    with open(path[:-2] + ".cpp", "w") as f:
                        f.write(new)
                    rel = os.path.relpath(path, SRC)
                    renamed[rel] = rel[:-2] + ".cpp"
    rewrite_manifest(renamed)
    with open(os.path.join(ROOT, "build", "cpp_fixed.txt"), "w") as f:
        f.write("\n".join(sorted(renamed.values())) + "\n")
    print(f"headers hoisted {hoisted} cpp files with self {selfed} c files moved to cpp {len(renamed)}", file=sys.stderr)


def rewrite_manifest(renamed):
    rows = []
    with open(MANIFEST) as f:
        head = f.readline()
        for line in f:
            v = line.rstrip("\n").split("\t")
            v[0] = renamed.get(v[0], v[0])
            rows.append("\t".join(v))
    with open(MANIFEST, "w") as f:
        f.write(head + "\n".join(rows) + "\n")


def main():
    global SRC, MANIFEST
    dry = "--dry" in sys.argv
    if "--src" in sys.argv:
        SRC = os.path.abspath(sys.argv[sys.argv.index("--src") + 1])
        MANIFEST = os.path.join(SRC, "srctree.tsv")
    if "--fix" in sys.argv:
        fix_tree()
        return
    methods = {}
    decls = collections.defaultdict(list)
    for path in walk(".h"):
        with open(path) as f:
            for line in f:
                m = PROTO_RE.match(line.rstrip("\n"))
                if m and m.group("end") == ";":
                    methods[m.group("name")] = (m.group("cls"), method_name(m.group("name"), m.group("cls")), m.group("ret").strip(), m.group("args") or "")
    aliases = load_aliases()
    refs, calls, bad, more_args = scan(methods)
    eligible = {}
    for n, (cls, meth, ret, args) in methods.items():
        if refs[n] == calls[n] and n not in bad:
            eligible[n] = (cls, meth, param_count(args)) if more_args[n] else (cls, meth)
            for k in range(more_args[n] + 1):
                decls[cls].append(canon(f"{ret} {meth}({extend(args, n, k)});", aliases))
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
            lines = hoist_aliases(f.read()).split("\n")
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
    for path in list(walk(".c")) + list(walk(".cpp")) + list(walk(".cc")):
        native = path.endswith((".cpp", ".cc"))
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
                    cls, meth = eligible[n][:2]
                    lines[k] = canon(m.group("ret"), aliases) + f"{cls}::{meth}(" + canon(extend(m.group("args") or "", n, more_args[n]), aliases) + ")"
                    cpp = True
        new = "\n".join(lines)
        cpp = cpp or bool(used) or native
        if not cpp and re.search(r"\bthis\b", new):
            new = to_self(new)
        elif cpp:
            new = self_in_free_functions(new)
            if native:
                new = c_linkage(new)
        if cpp or used:
            incs = sorted({defined[c] for c in used if c in defined} - set(re.findall(r'#include "([^"]+)"', new)))
            extra = [f'#include "{h}"' for h in incs] + (['#include "classes.h"'] if missing else [])
            if extra:
                last = new.rfind("#include")
                cut = new.find("\n", last) + 1
                new = new[:cut] + "\n".join(extra) + "\n" + new[cut:]
        if cpp:
            new = new.replace("(*)())", "(*)(FD_ANYARGS))")
        if cpp and not native:
            os.unlink(path)
            path = path[:-2] + ".cpp"
            renamed[os.path.relpath(path, SRC)[:-4] + ".c"] = os.path.relpath(path, SRC)
        if new != text or cpp:
            with open(path, "w") as f:
                f.write(new)
    rewrite_manifest(renamed)
    print(f"cpp files {len(renamed)} classes without a definition {len(missing)}", file=sys.stderr)


if __name__ == "__main__":
    main()
