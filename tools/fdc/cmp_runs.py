import sys
import json


def load(name):
    with open(f"build/results/fx_{name}.jsonl") as f:
        return {r["addr"]: r for r in map(json.loads, f)}


base = load(sys.argv[1])
for name in sys.argv[2:]:
    rows = load(name)
    common = [a for a in base if a in rows]
    avg_b = sum(base[a]["score"] for a in common) / len(common)
    avg = sum(rows[a]["score"] for a in common) / len(common)
    ex_b = sum(bool(base[a].get("exact")) for a in common)
    ex = sum(bool(rows[a].get("exact")) for a in common)
    better = sum(rows[a]["score"] > base[a]["score"] + 1e-9 for a in common)
    worse = sum(rows[a]["score"] < base[a]["score"] - 1e-9 for a in common)
    err = sum(1 for a in common if rows[a].get("error"))
    print(f"{name}: {len(common)} functions, avg {avg_b:.3f} -> {avg:.3f}, exact {ex_b} -> {ex}, better {better}, worse {worse}, errors {err}")
