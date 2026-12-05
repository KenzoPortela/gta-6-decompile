import os
import re
import sys
import glob
import pickle
import pefile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
LIBDATA = os.path.join(ROOT, "tools", "fast-decomp", "crates", "fd-libdata", "data")
EXE = os.path.join(ROOT, "executable", "game_scarlett_master.exe")
OUT = os.path.join(os.environ.get("FD_DB") or os.path.join(ROOT, "build", "db"), "imports.h")

SCALARS = {
    "v": "void", "c": "char", "a": "int8_t", "h": "uint8_t", "s": "int16_t", "t": "uint16_t",
    "i": "int32_t", "u": "uint32_t", "l": "int32_t", "m": "uint32_t", "q": "int64_t",
    "r": "uint64_t", "j": "int64_t", "k": "uint64_t", "f": "float", "d": "double",
    "e": "double", "o": "bool", "w": "uint16_t", "z": "uint64_t", "y": "int64_t",
    "p": "void *", "x": "void *",
}
ABI = {"size_t": "uint64_t", "ssize_t": "int64_t", "ptrdiff_t": "int64_t", "intptr_t": "int64_t",
       "uintptr_t": "uint64_t", "wchar_t": "uint16_t", "off_t": "int32_t", "time_t": "int64_t",
       "wint_t": "uint16_t", "va_list": "void *"}


class Lib:
    def __init__(self, path):
        self.typedefs = {}
        self.protos = {}
        with open(path, encoding="utf-8") as f:
            for line in f:
                line = line.rstrip("\n")
                if not line or line.startswith("!"):
                    continue
                if line.startswith("#"):
                    name, _, code = line[1:].partition("=")
                    self.typedefs[name] = code
                elif "|" in line and not line.startswith("="):
                    parts = line.split("|")
                    if len(parts) >= 3:
                        self.protos[parts[0]] = parts

    def parse(self, code, at, depth=0):
        if depth > 40:
            raise ValueError("deep")
        b = code[at]
        at += 1
        if b in "*^":
            _, at = self.parse(code, at, depth + 1)
            return "void *", at
        if b == "[":
            end = code.index("]", at)
            _, at = self.parse(code, end + 1, depth + 1)
            return "void *", at
        if b == "@":
            end = code.index(";", at)
            return "struct", end + 1
        if b == "%":
            end = code.index(";", at)
            letter = code[end + 1]
            return SCALARS[letter], end + 2
        if b == "#":
            end = code.index(";", at)
            name = code[at:end]
            sub = self.typedefs.get(name)
            if sub is None:
                raise ValueError(name)
            t, _ = self.parse(sub, 0, depth + 1)
            return t, end + 1
        if b == "$":
            end = code.index(";", at)
            return ABI.get(code[at:end], "uint64_t"), end + 1
        if b == "(":
            _, at = self.parse(code, at, depth + 1)
            while code[at] not in ").?":
                _, at = self.parse(code, at, depth + 1)
            at += 1 if code[at] == ")" else 2
            return "void *", at
        return SCALARS[b], at

    def proto(self, name):
        parts = self.protos.get(name)
        if parts is None:
            return None
        ret, _ = self.parse(parts[1], 0)
        params = []
        if parts[2]:
            for p in parts[2].split(","):
                pname, _, code = p.rpartition(":")
                if not code:
                    continue
                t, _ = self.parse(code, 0)
                params.append(t)
        flags = parts[3] if len(parts) > 3 else ""
        if "struct" in params or ret == "struct":
            return None
        variadic = "v" in re.sub(r"\d", "", flags)
        noreturn = "n" in flags
        args = ", ".join(params) if params else "void"
        if variadic:
            args = (", ".join(params) + ", ...") if params else "..."
        pre = "_Noreturn " if noreturn else ""
        return f"{pre}{ret} {name}({args});"


def main():
    libs = [Lib(p) for p in sorted(glob.glob(os.path.join(LIBDATA, "**", "*.txt"), recursive=True))
            if not p.endswith(("noreturn.txt", "constants.txt", "dlls.txt", "abi-typedefs.txt"))]
    pe = pefile.PE(EXE, fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
    names = []
    slots = []
    for imp in pe.DIRECTORY_ENTRY_IMPORT:
        for s in imp.imports:
            slots.append(s.address)
            if s.name:
                names.append(s.name.decode())
    lines = []
    missing = []
    for n in sorted(set(names)):
        p = None
        for lib in libs:
            try:
                p = lib.proto(n)
            except (ValueError, KeyError, IndexError):
                p = None
            if p:
                break
        if p:
            lines.append(p)
        else:
            missing.append(n)
    with open(os.path.join(os.path.dirname(OUT), "globals.pkl"), "rb") as f:
        known = pickle.load(f)
    undeclared = [f"uint64_t {n}(FD_ANYARGS);" for n in missing if re.fullmatch(r"[A-Za-z_]\w*", n)]
    slot_decls = [f"extern uint64_t g_{a:x};" for a in sorted(set(slots)) if f"g_{a:x}" not in known]
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w") as f:
        f.write("#pragma once\n")
        f.write("\n".join(lines + undeclared + slot_decls) + "\n")
    with open(OUT.replace(".h", "_missing.txt"), "w") as f:
        f.write("\n".join(missing) + "\n")
    print(f"{len(lines)} prototypes, {len(missing)} without data", file=sys.stderr)


if __name__ == "__main__":
    main()
