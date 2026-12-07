import os
import re
import sys
import json
import subprocess
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


RUN = os.environ.get("FD_RUN", "tree")


def run_paths():
    out = [os.path.join(ROOT, "build", "results", RUN + ".jsonl")]
    for name in ("thunks", "climb"):
        extra = os.path.join(ROOT, "build", "results", name + ".jsonl")
        if os.path.exists(extra):
            out.append(extra)
    return out


def cause_of(op):
    if op.startswith("v") or op.startswith("p") and op not in ("push", "pop") or op in ("movd", "movq", "movss", "movsd", "movaps", "movups") or op.endswith(("ps", "pd", "ss", "sd")):
        return "vector and float code"
    if op.startswith("j"):
        return "block layout"
    if op in ("mov", "lea", "push", "pop", "xchg", "movzx", "movsx", "movsxd"):
        return "register allocation"
    if op in ("call", "ret"):
        return "calls and tail calls"
    return "instruction selection"


def tuning():
    p = os.path.join(ROOT, "build", "results", "climb.jsonl")
    last = {}
    gain = 0.0
    moves = collections.Counter()
    residual = collections.Counter()
    if os.path.exists(p):
        with open(p) as f:
            for line in f:
                try:
                    r = json.loads(line)
                except ValueError:
                    continue
                last[r["addr"]] = r
                if not r.get("skip"):
                    gain += r.get("score", 0) - r.get("start", 0)
                    moves.update(r.get("moves", []))
    tuned = converged = skipped = 0
    causes = collections.Counter()
    for r in last.values():
        if r.get("skip"):
            skipped += 1
            continue
        tuned += 1
        converged += bool(r.get("converged"))
        weight = collections.Counter()
        for part in (r.get("residual") or "").split():
            op, n = part.rsplit(":", 1)
            residual[op] += 1
            weight[cause_of(op[1:])] += int(n)
        if weight:
            causes[weight.most_common(1)[0][0]] += 1
    residual["__causes__"] = 0
    residual.pop("__causes__")
    tuning.causes = causes
    return tuned, gain, moves, residual, converged, skipped


def report():
    out = subprocess.run([sys.executable, os.path.join(ROOT, "tools", "report"), "--json"] + run_paths(), capture_output=True, text=True, check=True)
    return json.loads(out.stdout)


def source_tree():
    src = os.path.join(ROOT, "src")
    sym = os.path.join(ROOT, "tools", "symbols")
    placed = set()
    tus = os.path.join(sym, "tus.tsv")
    if os.path.exists(tus):
        with open(tus) as f:
            head = f.readline().rstrip("\n").split("\t")
            pi, ei = head.index("path"), head.index("evidence")
            for line in f:
                v = line.rstrip("\n").split("\t")
                if v[ei].startswith("placed"):
                    placed.add(os.path.splitext(v[pi])[0])
    orig = guessed = unsorted = 0
    if os.path.isdir(src):
        for d, _, files in os.walk(src):
            rel = os.path.relpath(d, src)
            for f in files:
                if not f.endswith((".c", ".cc", ".cpp")):
                    continue
                if rel.split(os.sep)[0] == "unsorted":
                    unsorted += 1
                elif os.path.splitext(os.path.join(rel, f))[0] in placed:
                    guessed += 1
                else:
                    orig += 1
    confirmed = 0
    for name in ("rtti_classes.tsv", "paths.tsv", "imports.tsv", "exports.tsv", "xsapi_names.tsv", "xsapi_map.tsv"):
        p = os.path.join(sym, name)
        if os.path.exists(p):
            with open(p) as f:
                confirmed += sum(1 for line in f if "\tconfirmed\t" in line)
    inferred = 0
    ann = os.path.join(sym, "game.fdproj", "annotations.jsonl")
    if os.path.exists(ann):
        with open(ann) as f:
            inferred = sum(1 for line in f if '"name"' in line and "inferred" in line)
    return orig, guessed, unsorted, confirmed, inferred


def changelog():
    out = subprocess.run(["git", "log", "--reverse", "--format=%h %ad %s", "--date=short"], cwd=ROOT, capture_output=True, text=True).stdout
    return [line for line in out.splitlines() if " fast-decomp:" in line]


def errors():
    counts = collections.Counter()
    worst = []
    best = {}
    for p in run_paths():
        with open(p) as f:
            for line in f:
                try:
                    r = json.loads(line)
                except ValueError:
                    continue
                if not r.get("final"):
                    continue
                old = best.get(r["addr"])
                if old is None or (r.get("ok"), r.get("score", 0)) >= (old.get("ok"), old.get("score", 0)):
                    best[r["addr"]] = r
    for r in best.values():
        if not r.get("ok"):
            m = re.findall(r"error: (.*)", r.get("error", ""))
            key = re.sub(r"'[^']*'", "'X'", m[0]) if m else (r.get("error", "") or "unknown")[:80]
            counts[key] += 1
    return counts


def table(rows, head):
    lines = ["| " + " | ".join(head) + " |", "|" + "|".join("---" for _ in head) + "|"]
    for r in rows:
        lines.append("| " + " | ".join(str(x) for x in r) + " |")
    return "\n".join(lines)


def main(since, decompiler, blocked, nxt):
    rep = report()
    o = rep["overall"]
    orig, guessed, unsorted, confirmed, inferred = source_tree()
    status = (f"Covered: {o['covered']}/{o['functions']} functions ({o['coverage_pct']:.2f}%), exact: {o['exact']}, "
              f"avg similarity: {o['avg_similarity']:.2f}%\n"
              f"Source tree: {orig} files in original paths, {guessed} at guessed paths, {unsorted} in unsorted/, {confirmed} names confirmed, {inferred} inferred\n"
              f"Since last: {since}\nDecompiler: {decompiler}\nBlocked: {blocked}\nNext: {nxt}")
    secs = [(k, v["functions"], v["covered"], f"{v['coverage_pct']:.2f}%", v["exact"], f"{v['avg_similarity']:.2f}%",
             f"{v['avg_similarity_covered']:.2f}%") for k, v in rep["sections"].items()]
    subs = [(k, v["functions"], v["covered"], f"{v['coverage_pct']:.2f}%", v["exact"], f"{v['avg_similarity']:.2f}%",
             f"{v['avg_similarity_covered']:.2f}%") for k, v in sorted(rep["subsystems"].items(), key=lambda kv: -kv[1]["functions"])]
    head = ["", "functions", "compiling", "coverage", "exact", "avg similarity", "avg (compiling)"]
    hist = table(sorted(rep["histogram"].items()), ["bucket", "functions"])
    errs = table(errors().most_common(20), ["compile error (normalized)", "functions"])
    log = "\n".join(f"- {line}" for line in changelog()) or "- none"
    cov = o["coverage_pct"]
    tuned, gain, moves, residual, converged, skipped = tuning()
    below = o["functions"] - o["exact"]
    mv = ", ".join(f"{k} {v}" for k, v in moves.most_common()) or "none yet"
    causes = getattr(tuning, "causes", collections.Counter())
    res = (table([(k, v) for k, v in causes.most_common()], ["main remaining difference", "functions"]) + "\n\n" +
           table([(k, v) for k, v in residual.most_common(15)], ["instruction difference left after tuning (- original, + ours)", "functions"])) if residual else "Not measured yet."
    cpp_files = sum(1 for d, _, fs in os.walk(os.path.join(ROOT, "src")) for x in fs if x.endswith((".cpp", ".cc")))
    text = f"""# Progress

```
{status}
```

Target: `executable/game_scarlett_master.exe`, built with clang 19.1.7 (RSG-LLVM 0.0.105, GDK April 2026 Update 5) and lld.
Toolchain here: upstream LLVM 19.1.7, `clang --target=x86_64-pc-windows-msvc -std=gnu17 -Os -march=znver2 -ffunction-sections`.
Scores: normalized instruction similarity with relocations masked (`tools/fdc/diff.py`); `tools/report` prints them per function.

## Goal checklist

| Requirement | Status |
|---|---|
| `executable/` and `*.exe` ignored, binary never committed | done |
| fast-decomp vendored as a subtree, built, run on the whole exe | done |
| Original compiler and flags identified, candidates compared | done: clang 19.1.7 (RSG-LLVM 0.0.105) from `.xbld`; GDK April 2026 Update 5 props confirm `-march=znver2` and `/fp:fast`; upstream LLVM 19.1.7 chosen; `-Os` beat `-O2`, `-ffast-math` scored lower, `-fno-inline-functions` scored higher for whole files |
| Per-function diff tool and `tools/report` | done |
| Source traces mined into `tools/symbols/` with confirmed/inferred marks | done: RTTI, imports, exports, paths, `.CRT$XCU` initializers, library matches, and Xbox services source paths from the PC library's debug info (`xsapi_map.tsv`) |
| Original folder structure and file names | partial: {orig} files at recovered paths, {guessed} at paths guessed from strings, imports, classes and neighbours (`tools/symbols/places.tsv`), {unsorted} in `unsorted/` |
| Translation units recovered from `.text` layout | partial: runs joined by calls, shared data and the `.CRT$XCU` initializer table; runs that share an Xbox services source file are merged; still over-split |
| Original names and naming conventions | partial: RTTI, import and library names used; placeholder names do not follow the original conventions yet |
| C vs C++, classes, templates, header layout | partial: {cpp_files} C++ files; methods of recovered classes are member functions declared inside their class (`tools/cpp.py`), C++ casts repaired from clang diagnostics (`tools/cppfix.py`); templates not recovered yet |
| Every function compiles | {cov:.2f}% |
| Every function below 100% tuned, leftovers logged as toolchain-caused | in progress: {tuned} of {below} tuned ({converged} until no move improves, {skipped} could not be tuned alone), total gain {gain:.0f} points; accepted edits: {mv} |
| Work order: leaves, then library code, then outward through the call graph | the tuner orders files by call-graph layer: leaves, then library matches, then outward |
| Recurring decompiler errors fixed with regression tests in separate commits | ongoing, see changelog |

## Sections

{table(secs, head)}

## Subsystems

{table(subs, head)}

## Score distribution

{hist}

## Not compiling yet

{errs}

## Decompiler changelog

{log}

## Toolchain-caused differences

What stays different after tuning. The original build used Rockstar's clang fork and, judging by block layout, profile-guided optimization; upstream clang 19.1.7 without the profile lays out blocks and allocates registers differently. Branch hints (`__builtin_expect`) recover part of the layout.

{res}

## Deferred functions

Every function that does not compile or is below 100% is deferred until the tuning pass reaches it. `tools/report --per-function build/per_function.tsv` lists them with scores.
"""
    with open(os.path.join(ROOT, "PROGRESS.md"), "w") as f:
        f.write(text)
    print(status)


if __name__ == "__main__":
    main(*sys.argv[1:5])
