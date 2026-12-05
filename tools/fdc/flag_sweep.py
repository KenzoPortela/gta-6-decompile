import os
import sys
import json
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PY = sys.executable
BASE = "-Os -march=znver2 -fno-inline-functions"


def run(label, flags, sample):
    out = os.path.join(ROOT, "build", "results", f"fx_{label}.jsonl")
    if not os.path.exists(out):
        subprocess.run([PY, os.path.join(ROOT, "tools", "fdc", "guard.py"), PY, os.path.join(ROOT, "tools", "fdc", "tree_run.py"),
                        f"fx_{label}", "--only", sample, "--flags", flags, "--jobs", "8", "--fresh"],
                       check=True, stderr=subprocess.DEVNULL)
    rows = {}
    with open(out) as f:
        for line in f:
            r = json.loads(line)
            rows[r["addr"]] = r
    return rows


def main():
    sample = sys.argv[1]
    configs = [x.split("=", 1) for x in sys.argv[2:]]
    base = run("base", BASE, sample)
    print(f"{'config':24} {'avg':>7} {'exact':>6} {'better':>7} {'worse':>6}", flush=True)
    for label, extra in [("base", "")] + configs:
        rows = base if label == "base" else run(label, BASE + " " + extra, sample)
        common = [a for a in base if a in rows]
        avg = sum(rows[a]["score"] for a in common) / max(1, len(common))
        exact = sum(bool(rows[a].get("exact")) for a in common)
        better = sum(rows[a]["score"] > base[a]["score"] + 1e-9 for a in common)
        worse = sum(rows[a]["score"] < base[a]["score"] - 1e-9 for a in common)
        print(f"{label:24} {avg:7.3f} {exact:6d} {better:7d} {worse:6d}", flush=True)


if __name__ == "__main__":
    main()
