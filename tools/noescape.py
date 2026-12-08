import collections
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, "src")
EXPORT = os.environ.get("FD_EXPORT") or os.path.join(ROOT, "build", "export")

DEF_RE = re.compile(r"^(?!_Static|typedef|#|return|if|while|for|switch)[A-Za-z_][^;{}()=]*?\b(\w+)\((.*)\)(;?)$")
CALL_RE = re.compile(r"(?<![\w.>])(\w+)\s*\(")
LOCAL_RE = re.compile(r"(?:\(\([^()]*\)\()?(&?)(local_\w+)(\[[^\]]*\])?\)?\)?")
ARRAY_RE = re.compile(r"^\s+[^=;()]*\b(local_\w+)\[\w+\];$")
ATTR = "__attribute__((noescape)) "


def split_args(text, start):
    out = []
    depth = 0
    cur = start
    for i in range(start, len(text)):
        c = text[i]
        if c in "([{":
            depth += 1
        elif c in ")]}":
            if depth == 0:
                out.append(text[cur:i])
                return out
            depth -= 1
        elif c == "," and depth == 0:
            out.append(text[cur:i])
            cur = i + 1
    return None


def is_definition(lines, i, m):
    return m.group(3) == ";" or (not m.group(3) and i + 1 < len(lines) and lines[i + 1] == "{")


def tail_callers(export):
    out = subprocess.run(["grep", "-rl", "tail calls:", os.path.join(export, "functions")], capture_output=True, text=True).stdout.split()
    files = {os.path.relpath(p, export) for p in out}
    names = set()
    with open(os.path.join(export, "index.tsv")) as f:
        for line in f:
            v = line.rstrip("\n").split("\t")
            if len(v) > 5 and v[4] in files:
                names.add(v[5])
    return names


def local_params(text, tail, marks):
    lines = text.split("\n")
    cur = None
    arrays = set()
    for i, line in enumerate(lines):
        m = DEF_RE.match(line)
        if m and not m.group(3) and i + 1 < len(lines) and lines[i + 1] == "{":
            cur = m.group(1) if m.group(1) in tail else None
            arrays = set()
            continue
        a = ARRAY_RE.match(line)
        if a:
            arrays.add(a.group(1))
        if line == "}":
            cur = None
        if cur is None:
            continue
        for c in CALL_RE.finditer(line):
            args = split_args(line, c.end())
            for k, a in enumerate(args or []):
                lm = LOCAL_RE.fullmatch(a.strip())
                if lm and (lm.group(1) or (lm.group(2) in arrays and not lm.group(3))):
                    marks[c.group(1)].add(k)


def mark(text, marks):
    lines = text.split("\n")
    changed = False
    for i, line in enumerate(lines):
        m = DEF_RE.match(line)
        if not m or m.group(1) not in marks or "FD_ANYARGS" in line or "..." in line or not is_definition(lines, i, m):
            continue
        start = line.index(m.group(1) + "(") + len(m.group(1)) + 1
        args = split_args(line, start)
        if not args:
            continue
        new = []
        for k, q in enumerate(args):
            q = q.strip()
            if k in marks[m.group(1)] and "*" in q and "(" not in q and "noescape" not in q:
                q = ATTR + q
            new.append(q)
        out = line[:start] + ", ".join(new) + line[start + len(",".join(args)):]
        if out != line:
            lines[i] = out
            changed = True
    return "\n".join(lines) if changed else None


def main():
    src = SRC
    if "--src" in sys.argv:
        src = os.path.abspath(sys.argv[sys.argv.index("--src") + 1])
    tail = tail_callers(EXPORT)
    paths = []
    for root, _, files in os.walk(src):
        for f in files:
            if f.endswith((".c", ".cpp", ".h", ".hpp")) and f != "fd_prelude.h":
                paths.append(os.path.join(root, f))
    marks = collections.defaultdict(set)
    for p in paths:
        if p.endswith((".c", ".cpp")):
            with open(p) as f:
                local_params(f.read(), tail, marks)
    done = 0
    for p in paths:
        with open(p) as f:
            out = mark(f.read(), marks)
        if out is not None:
            with open(p, "w") as f:
                f.write(out)
            done += 1
    print(f"noescape: {sum(len(v) for v in marks.values())} params of {len(marks)} functions, {done} files")


if __name__ == "__main__":
    main()
