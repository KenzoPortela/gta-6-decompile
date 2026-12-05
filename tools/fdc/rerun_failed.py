import os
import sys
import json
import shutil
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PY = sys.executable
SRC = os.path.join(ROOT, "src")
FRESH = os.path.join(ROOT, "build", "fresh_src")
RESULTS = os.path.join(ROOT, "build", "results", "tree.jsonl")
PRELUDE = os.path.join(ROOT, "tools", "fast-decomp", "crates", "fd-emit", "src", "fd_prelude.h")


def run(*cmd, env=None):
    subprocess.run([PY, os.path.join(ROOT, "tools", "fdc", "guard.py")] + list(cmd), check=True, env=env)


def main():
    keep = []
    bad = set()
    with open(RESULTS) as f:
        for line in f:
            r = json.loads(line)
            if r.get("error"):
                bad.add(r["tu"])
            keep.append((r["tu"], line))
    print(f"failing files {len(bad)}", file=sys.stderr)
    shutil.copy(PRELUDE, os.path.join(ROOT, "build", "export", "fd_prelude.h"))
    if "--no-regen" not in sys.argv:
        shutil.rmtree(FRESH, ignore_errors=True)
        env = dict(os.environ, FD_SRC=FRESH)
        run(PY, os.path.join(ROOT, "tools", "srctree.py"), env=env)
        run(PY, os.path.join(ROOT, "tools", "cpp.py"), "--src", FRESH)
    shutil.copy(os.path.join(FRESH, "include", "fd_prelude.h"), os.path.join(SRC, "include", "fd_prelude.h"))
    copied = 0
    for tu in sorted(bad):
        src = os.path.join(FRESH, tu)
        if os.path.exists(src):
            shutil.copy(src, os.path.join(SRC, tu))
            copied += 1
    with open(RESULTS, "w") as f:
        for tu, line in keep:
            if tu not in bad:
                f.write(line)
    print(f"restored {copied} files, rescoring", file=sys.stderr)
    run(PY, os.path.join(ROOT, "tools", "fdc", "tree_run.py"), "tree", "--jobs", "8")


if __name__ == "__main__":
    main()
