import os
import re
import sys
import json
import shutil
import pickle
import collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools", "fdc"))
DB = os.environ.get("FD_DB") or os.path.join(ROOT, "build", "db")
EXPORT = os.environ.get("FD_EXPORT") or os.path.join(ROOT, "build", "export")
SRC = os.environ.get("FD_SRC") or os.path.join(ROOT, "src")
MANIFEST = os.path.join(SRC, "srctree.tsv") if os.environ.get("FD_SRC") else os.path.join(ROOT, "build", "srctree.tsv")
SYM = os.path.join(ROOT, "tools", "symbols")

IDENT_RE = re.compile(r"\b[A-Za-z_]\w*\b")
STRUCT_REF_RE = re.compile(r"\b(struct|union)\s+([A-Za-z_]\w*)")
TOKEN_RE = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|/\*.*?\*/|//[^\n]*', re.S)


def strip_comments(text):
    def repl(m):
        s = m.group()
        if s.startswith("/*"):
            return " " if "\n" not in s else "\n" * s.count("\n")
        if s.startswith("//"):
            return ""
        return s
    out = TOKEN_RE.sub(repl, text)
    out = re.sub(r"[ \t]+\n", "\n", out)
    out = re.sub(r"(?<=\S)  +(?=[;,)])", "", out)
    return out


def read_tus():
    tus = []
    with open(os.path.join(SYM, "tus.tsv")) as f:
        f.readline()
        for line in f:
            t, first, last, n, path, status, ev = line.rstrip("\n").split("\t")
            tus.append({"first": int(first, 16), "last": int(last, 16), "path": path, "status": status, "funcs": []})
    return tus


def header_path(path):
    return os.path.splitext(path)[0] + ".h"


def load_states(name):
    states = {}
    if not name:
        return states
    p = os.path.join(ROOT, "build", "results", name + ".jsonl")
    if not os.path.exists(p):
        return states
    with open(p) as f:
        for line in f:
            try:
                r = json.loads(line)
            except ValueError:
                continue
            if r.get("final") and r.get("state", {}).get("overrides"):
                states[r["addr"]] = r["state"]["overrides"]
    return states


def cast_calls(body, overrides, me):
    for name, decl in overrides.items():
        if name == me:
            continue
        ret = decl.split("(", 1)[0].rsplit(name, 1)[0].replace("__vectorcall", "").strip() or "uint64_t"
        body = re.sub(r"(?<![\w.>&])" + re.escape(name) + r"\s*\(", f"(({ret} (*)()){name})(", body)
    return body


def tarjan(nodes, edges):
    index = {}
    low = {}
    on = set()
    stack = []
    comps = []
    counter = [0]
    for root in nodes:
        if root in index:
            continue
        work = [(root, iter(edges.get(root, ())))]
        index[root] = low[root] = counter[0]
        counter[0] += 1
        stack.append(root)
        on.add(root)
        while work:
            v, it = work[-1]
            advanced = False
            for w in it:
                if w not in index:
                    index[w] = low[w] = counter[0]
                    counter[0] += 1
                    stack.append(w)
                    on.add(w)
                    work.append((w, iter(edges.get(w, ()))))
                    advanced = True
                    break
                if w in on:
                    low[v] = min(low[v], index[w])
            if advanced:
                continue
            work.pop()
            if work:
                low[work[-1][0]] = min(low[work[-1][0]], low[v])
            if low[v] == index[v]:
                comp = []
                while True:
                    w = stack.pop()
                    on.discard(w)
                    comp.append(w)
                    if w == v:
                        break
                comps.append(comp)
    return comps


def main():
    results = sys.argv[1] if len(sys.argv) > 1 else None
    funcs = pickle.load(open(os.path.join(DB, "funcs.pkl"), "rb"))
    types = pickle.load(open(os.path.join(DB, "types.pkl"), "rb"))
    globs = pickle.load(open(os.path.join(DB, "globals.pkl"), "rb"))
    states = load_states(results)
    tus = read_tus()
    order = sorted(funcs)
    tu_of = {}
    ti = 0
    for a in order:
        while tus[ti]["last"] < a:
            ti += 1
        tu_of[a] = ti
        tus[ti]["funcs"].append(a)
    pos = {a: i for i, a in enumerate(order)}
    canon = {}
    for ti, tu in enumerate(tus):
        canon.setdefault(tu["path"], ti)
    for ti, tu in enumerate(tus):
        c = canon[tu["path"]]
        if c != ti and tu["funcs"]:
            for a in tu["funcs"]:
                tu_of[a] = c
            tus[c]["funcs"] = sorted(tus[c]["funcs"] + tu["funcs"])
            tu["funcs"] = []
    name2addr = {f["c_name"]: a for a, f in funcs.items()}

    bodies = {}
    refs = {}
    for a in order:
        fn = funcs[a]
        body = strip_comments(fn["body"]).strip()
        if a in states:
            body = cast_calls(body, states[a], fn["c_name"])
        bodies[a] = body
        refs[a] = set(IDENT_RE.findall(body))

    def chain(n):
        seen = []
        cur = n
        while "m:" + cur in types and not cur.startswith("FD_") and cur not in seen:
            seen.append(cur)
            m = types["m:" + cur]
            nxt = (m["struct_deps"] + m["macro_deps"])
            if len(nxt) != 1:
                break
            cur = nxt[0]
        return seen, cur

    def type_keys(n):
        out = []
        if "m:" + n in types and not n.startswith("FD_"):
            macros, n = chain(n)
            out += ["m:" + x for x in macros]
        if "s:" + n in types:
            out.append("s:" + n)
            if "s:" + n + "_vtbl" in types:
                out.append("s:" + n + "_vtbl")
        if "m:" + n in types:
            out.append("m:" + n)
        return out

    owner = {}
    gowner = {}
    first_ref = {}
    for a in order:
        t = tu_of[a]
        for n in refs[a]:
            for k in type_keys(n):
                if k not in first_ref or t < first_ref[k]:
                    first_ref[k] = t
            if n in globs and (n not in gowner or t < gowner[n]):
                gowner[n] = t
    for n, t in gowner.items():
        for m in IDENT_RE.findall(globs[n]):
            for k in type_keys(m):
                if k not in first_ref or t < first_ref[k]:
                    first_ref[k] = t
    deps = {}
    for k, d in types.items():
        deps[k] = ["m:" + m for m in d["macro_deps"]] + ["s:" + s for s in d["struct_deps"]]

    def base_of(k):
        name = re.sub(r"^(FD_FIELDS_|FD_SLOTS_)", "", k[2:])
        return re.sub(r"_vtbl$", "", name)

    for k in types:
        m = re.match(r"s_([0-9a-f]+)_\d+$", base_of(k))
        if m and int(m.group(1), 16) in tu_of:
            owner[k] = tu_of[int(m.group(1), 16)]
    for k, t in first_ref.items():
        owner.setdefault(k, t)
    for k in types:
        if k in owner:
            continue
        b = base_of(k)
        for bk in ("s:" + b, "m:" + b):
            if bk in owner:
                owner[k] = owner[bk]
                break
    changed = True
    while changed:
        changed = False
        for k in sorted(owner, key=lambda k: -types[k]["order"]):
            for dk in deps[k]:
                if dk in types and dk not in owner:
                    owner[dk] = owner[k]
                    changed = True

    def alias(k):
        return k.startswith("m:") and not k.startswith("m:FD_")

    edges = collections.defaultdict(set)
    for k, t in owner.items():
        if alias(k):
            continue
        for dk in deps[k]:
            if dk in owner and owner[dk] != t:
                edges[t].add(owner[dk])
    merge = {}
    for comp in tarjan(sorted(edges), edges):
        if len(comp) > 1:
            m = min(comp)
            for c in comp:
                merge[c] = m
    if merge:
        for k in owner:
            owner[k] = merge.get(owner[k], owner[k])
        edges = collections.defaultdict(set)
        for k, t in owner.items():
            if alias(k):
                continue
            for dk in deps[k]:
                if dk in owner and owner[dk] != t:
                    edges[t].add(owner[dk])

    owned = collections.defaultdict(list)
    for k, t in owner.items():
        owned[t].append(k)
    gowned = collections.defaultdict(list)
    for n, t in gowner.items():
        gowned[t].append(n)

    if os.path.isdir(SRC):
        shutil.rmtree(SRC)
    inc = os.path.join(SRC, "include")
    os.makedirs(inc)
    with open(os.path.join(EXPORT, "fd_prelude.h")) as f:
        prelude = strip_comments(f.read())
    with open(os.path.join(inc, "fd_prelude.h"), "w") as f:
        f.write(re.sub(r"\n{3,}", "\n\n", prelude).lstrip())
    with open(os.path.join(DB, "imports.h")) as f:
        imports = strip_comments(f.read())
    with open(os.path.join(inc, "imports.h"), "w") as f:
        f.write('#pragma once\n#include "fd_prelude.h"\n' + imports.replace("#pragma once\n", ""))

    manifest = []
    for ti, tu in enumerate(tus):
        if not tu["funcs"]:
            continue
        hp = header_path(tu["path"])
        hdeps = sorted(header_path(tus[d]["path"]) for d in edges.get(ti, ()))
        protos = []
        fwd = set()
        for a in tu["funcs"]:
            sig = strip_comments(funcs[a]["sig"])
            sig = re.sub(r"\s+", " ", sig).strip()
            protos.append(sig + ";")
            fwd.update(STRUCT_REF_RE.findall(sig))
        gdecls = []
        for n in sorted(gowned.get(ti, ())):
            d = strip_comments(globs[n]).strip()
            gdecls.append(d)
            fwd.update(STRUCT_REF_RE.findall(d))
        tdefs = [strip_comments(types[k]["text"]).strip() for k in sorted(owned.get(ti, ()), key=lambda k: types[k]["order"])]
        lines = ["#pragma once", '#include "fd_prelude.h"']
        lines += [f'#include "{h}"' for h in hdeps]
        if tdefs:
            lines.append("")
            lines += tdefs
        fdecl = []
        for kind, name in sorted(fwd):
            macros, target = chain(name)
            for x in macros:
                fdecl.append(strip_comments(types["m:" + x]["text"]).strip())
            fdecl.append(f"{kind} {target};")
        if fdecl:
            lines.append("")
            lines += fdecl
        if gdecls:
            lines.append("")
            lines += gdecls
        lines.append("")
        lines += protos
        os.makedirs(os.path.dirname(os.path.join(SRC, hp)), exist_ok=True)
        with open(os.path.join(SRC, hp), "w") as f:
            f.write("\n".join(lines) + "\n")

        need = set()
        for a in tu["funcs"]:
            for n in refs[a]:
                b = name2addr.get(n)
                if b is not None and b in tu_of:
                    need.add(tu_of[b])
                if n in gowner:
                    need.add(gowner[n])
                for k in type_keys(n):
                    if k in owner:
                        need.add(owner[k])
        need.discard(ti)
        incs = ['#include "fd_prelude.h"', '#include "imports.h"', f'#include "{hp}"']
        incs += [f'#include "{header_path(tus[d]["path"])}"' for d in sorted(need, key=lambda d: tus[d]["path"])]
        text = "\n".join(incs) + "\n\n" + "\n\n".join(bodies[a] for a in tu["funcs"]) + "\n"
        with open(os.path.join(SRC, tu["path"]), "w") as f:
            f.write(text)
        lo, hi = tu["funcs"][0], tu["funcs"][-1]
        contiguous = pos[hi] - pos[lo] + 1 == len(tu["funcs"])
        manifest.append((tu["path"], tu["status"], len(tu["funcs"]), f"0x{lo:x}", f"0x{hi:x}",
                         "" if contiguous else ",".join(f"{a:x}" for a in tu["funcs"])))
    with open(MANIFEST, "w") as f:
        f.write("path\tstatus\tfunctions\tfirst\tlast\taddrs\n")
        for m in manifest:
            f.write("\t".join(str(x) for x in m) + "\n")
    print(f"files {len(manifest)} merged header groups {len(set(merge.values()))} types placed {len(owner)}/{len(types)}", file=sys.stderr)


if __name__ == "__main__":
    main()
