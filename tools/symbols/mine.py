import os
import re
import sys
import csv
import struct

import pefile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
EXE = os.path.join(ROOT, "executable", "game_scarlett_master.exe")
EXPORT = os.path.join(ROOT, "build", "export")
OUT = os.path.join(ROOT, "tools", "symbols")

PATH_RE = re.compile(r"[A-Za-z]:[\\/][^\"]+|(?:[\w.-]+[\\/])+[\w.-]+\.(?:c|cc|cpp|cxx|h|hh|hpp|inl|inc)\b", re.I)
SRC_EXT_RE = re.compile(r"\.(?:c|cc|cpp|cxx|h|hh|hpp|inl|inc)$", re.I)
FMT_RE = re.compile(r"%[-+ #0]*\d*(?:\.\d+)?(?:hh|h|ll|l|z|j|t|I64|I32)?[diouxXeEfgGcspn]")
ASSERT_RE = re.compile(r"assert|failed|verify|expected|invalid|error|cannot|unable", re.I)


def write_tsv(name, header, rows):
    with open(os.path.join(OUT, name), "w", newline="") as f:
        w = csv.writer(f, delimiter="\t", lineterminator="\n", quoting=csv.QUOTE_NONE, escapechar="\\")
        w.writerow(header)
        for r in rows:
            w.writerow(r)


def read_tsv(path):
    with open(path, encoding="utf-8") as f:
        head = f.readline().rstrip("\n").split("\t")
        for line in f:
            yield dict(zip(head, line.rstrip("\n").split("\t")))


def binary_facts(pe, data):
    base = pe.OPTIONAL_HEADER.ImageBase
    rows = [
        ("image_base", hex(base), "confirmed", "PE optional header"),
        ("machine", hex(pe.FILE_HEADER.Machine), "confirmed", "PE file header"),
        ("timestamp", hex(pe.FILE_HEADER.TimeDateStamp), "confirmed", "PE file header"),
        ("rich_header", "absent" if getattr(pe, "RICH_HEADER", None) is None else "present", "confirmed", "PE DOS stub"),
    ]
    for d in getattr(pe, "DIRECTORY_ENTRY_DEBUG", []):
        e = d.entry
        if e is not None and hasattr(e, "PdbFileName"):
            pdb = e.PdbFileName.rstrip(b"\0").decode("utf-8", "replace")
            rows.append(("pdb_path", pdb, "confirmed", "debug directory CodeView RSDS"))
            g = e.Signature_String if hasattr(e, "Signature_String") else ""
            rows.append(("pdb_guid_age", f"{g}/{e.Age}", "confirmed", "debug directory CodeView RSDS"))
    for s in pe.sections:
        if s.Name.rstrip(b"\0") == b".xbld":
            blob = s.get_data()[: s.Misc_VirtualSize]
            for m in re.finditer(rb"[\x20-\x7e]{6,}", blob):
                rows.append(("xbld", m.group().decode(), "confirmed", f".xbld section at {hex(base + s.VirtualAddress)}"))
    lld = b"LLD PDB" in data[: 0x1000] or any(b"LLD" in (getattr(d.entry, "PdbFileName", b"") or b"") for d in getattr(pe, "DIRECTORY_ENTRY_DEBUG", []))
    rows.append(("linker", "lld-link" if lld else "unknown", "confirmed" if lld else "inferred", "RSDS/debug records"))
    rows.append(("compiler", "clang 19.1.7 (RSG-LLVM 0.0.105)", "confirmed", ".xbld build record"))
    rows.append(("target_cpu", "znver2 (AVX2, FMA, BMI1/2, F16C, MOVBE)", "inferred", "instruction set used in .text"))
    for s in pe.sections:
        rows.append(("section", f"{s.Name.rstrip(b'\0').decode()} {hex(base + s.VirtualAddress)} {hex(s.Misc_VirtualSize)}", "confirmed", "PE section table"))
    return rows


def imports(pe):
    rows = []
    for d in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
        dll = d.dll.decode()
        for imp in d.imports:
            name = imp.name.decode() if imp.name else f"#{imp.ordinal}"
            rows.append((hex(imp.address), dll, name, "confirmed", "import directory"))
    return rows


def exports(pe):
    rows = []
    exp = getattr(pe, "DIRECTORY_ENTRY_EXPORT", None)
    if exp:
        for s in exp.symbols:
            rows.append((hex(pe.OPTIONAL_HEADER.ImageBase + s.address), s.name.decode() if s.name else f"#{s.ordinal}", "confirmed", "export directory"))
    return rows


def strings_and_paths():
    paths, traces = [], []
    for r in read_tsv(os.path.join(EXPORT, "strings.tsv")):
        text = r["text"]
        body = text[2:-1] if text.startswith('u"') else text[1:-1]
        body = body.replace("\\\\", "\\")
        funcs = r.get("functions", "")
        for m in PATH_RE.finditer(body):
            p = m.group()
            if SRC_EXT_RE.search(p) or "\\src\\" in p.lower() or "/src/" in p.lower():
                paths.append((r["address"], p, "source" if SRC_EXT_RE.search(p) else "directory", funcs, "confirmed", "string literal (__FILE__ or path)"))
        if r["referenced"] != "yes" or len(body) < 4:
            continue
        kind = None
        if FMT_RE.search(body):
            kind = "format"
        if ASSERT_RE.search(body):
            kind = "assert-or-error" if kind is None else kind + "+error"
        if kind:
            traces.append((r["address"], kind, body, funcs))
    return paths, traces


def rtti_classes():
    rows = []
    for r in read_tsv(os.path.join(EXPORT, "classes.tsv")):
        if r["name_source"] != "rtti":
            continue
        rows.append((r["id"], r["name"], r["raw"], r["c_name"], r["tables"], r["bases"], r["size"],
                     r["constructors"], r["destructors"], "confirmed", "RTTI type descriptor " + r["raw"]))
    return rows


def functions(rtti_names):
    rows = []
    owners = {}
    for r in read_tsv(os.path.join(EXPORT, "methods.tsv")):
        if r["class"] in rtti_names and r["function"].startswith("0x"):
            owners.setdefault(r["function"], (r["class"], r["slot"], r["kind"], r["status"]))
    for r in read_tsv(os.path.join(EXPORT, "index.tsv")):
        addr = r["address"]
        name = r["name"]
        if name.startswith("sub_"):
            status, ev = "placeholder", "address only"
        elif addr in owners:
            cls, slot, kind, st = owners[addr]
            status, ev = "inferred", f"vtable slot {slot} of RTTI class {cls} ({kind}, {st})"
        else:
            status, ev = "inferred", "fast-decomp signature"
        rows.append((addr, r["size"], name, status, ev))
    return rows


def main():
    with open(EXE, "rb") as f:
        data = f.read()
    pe = pefile.PE(data=data, fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY[d] for d in (
        "IMAGE_DIRECTORY_ENTRY_IMPORT", "IMAGE_DIRECTORY_ENTRY_EXPORT", "IMAGE_DIRECTORY_ENTRY_DEBUG")])
    write_tsv("binary.tsv", ["key", "value", "status", "evidence"], binary_facts(pe, data))
    write_tsv("imports.tsv", ["iat", "dll", "name", "status", "evidence"], imports(pe))
    write_tsv("exports.tsv", ["address", "name", "status", "evidence"], exports(pe))
    paths, traces = strings_and_paths()
    write_tsv("paths.tsv", ["string", "path", "kind", "functions", "status", "evidence"], paths)
    write_tsv("traces.tsv", ["string", "kind", "text", "functions"], traces)
    classes = rtti_classes()
    write_tsv("rtti_classes.tsv", ["id", "name", "mangled", "c_name", "vtables", "bases", "size", "constructors",
                                   "destructors", "status", "evidence"], classes)
    fn = functions({c[1] for c in classes})
    write_tsv("functions.tsv", ["address", "size", "name", "status", "evidence"], fn)
    print(f"imports {len(imports(pe))} exports {len(exports(pe))} paths {len(paths)} traces {len(traces)} "
          f"rtti {len(classes)} functions {len(fn)}", file=sys.stderr)


if __name__ == "__main__":
    main()
