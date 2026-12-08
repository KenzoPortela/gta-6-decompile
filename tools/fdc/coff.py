import re
import struct

REL_NAMES = {0x1: "ADDR64", 0x2: "ADDR32", 0x3: "ADDR32NB", 0x4: "REL32", 0x5: "REL32_1",
             0x6: "REL32_2", 0x7: "REL32_3", 0x8: "REL32_4", 0x9: "REL32_5", 0xA: "SECTION",
             0xB: "SECREL"}


MEMBER_RE = re.compile(r"^\?([A-Za-z_]\w*)@([A-Za-z_]\w*)@@")
VECTORCALL_RE = re.compile(r"^([A-Za-z_]\w*)@@\d+$")


def plain_name(sym):
    m = VECTORCALL_RE.match(sym)
    return m.group(1) if m else sym


def member_key(sym, name):
    m = MEMBER_RE.match(sym)
    return bool(m) and (name == m.group(2) + "__" + m.group(1) or name == m.group(1))


class Coff:
    def __init__(self, data):
        self.data = data
        (self.machine, nsec, _, self.symptr, self.nsyms, opt, _) = struct.unpack_from("<HHIIIHH", data, 0)
        self.sections = []
        off = 20 + opt
        for i in range(nsec):
            name, vsize, vaddr, rsize, rptr, relptr, _, nrel, _, ch = struct.unpack_from("<8sIIIIIIHHI", data, off + 40 * i)
            self.sections.append({"name": name.rstrip(b"\0"), "size": rsize, "ptr": rptr,
                                  "relptr": relptr, "nrel": nrel, "ch": ch})
        strtab_off = self.symptr + 18 * self.nsyms
        self.strtab = data[strtab_off:]
        self.symbols = []
        i = 0
        while i < self.nsyms:
            raw = data[self.symptr + 18 * i: self.symptr + 18 * i + 18]
            name, value, secnum, typ, cls, naux = struct.unpack("<8sIhHBB", raw)
            if name[:4] == b"\0\0\0\0":
                o = struct.unpack_from("<I", name, 4)[0]
                end = self.strtab.find(b"\0", o)
                name = self.strtab[o:end]
            else:
                name = name.rstrip(b"\0")
            self.symbols.append({"name": name.decode("latin1"), "value": value, "sec": secnum,
                                 "type": typ, "cls": cls, "index": i})
            for _ in range(naux):
                self.symbols.append(None)
            i += 1 + naux

    def section_bytes(self, idx):
        s = self.sections[idx]
        return self.data[s["ptr"]: s["ptr"] + s["size"]]

    def relocs(self, idx):
        s = self.sections[idx]
        out = []
        for k in range(s["nrel"]):
            va, symi, typ = struct.unpack_from("<IIH", self.data, s["relptr"] + 10 * k)
            sym = self.symbols[symi]
            out.append((va, typ, sym["name"] if sym else "?", sym))
        return out

    def function(self, name):
        cands = [s for s in self.symbols if s and s["name"] == name and s["sec"] > 0 and (s["type"] >> 4) == 2]
        if not cands:
            cands = [s for s in self.symbols if s and s["name"] == name and s["sec"] > 0]
        if not cands:
            cands = [s for s in self.symbols if s and s["sec"] > 0 and (s["type"] >> 4) == 2 and plain_name(s["name"]) == name]
        if not cands:
            cands = [s for s in self.symbols if s and s["sec"] > 0 and s["name"].startswith("?") and member_key(s["name"], name)]
        if not cands:
            return None
        sym = cands[0]
        idx = sym["sec"] - 1
        code = self.section_bytes(idx)
        start = sym["value"]
        ends = sorted(s["value"] for s in self.symbols if s and s["sec"] == sym["sec"] and (s["type"] >> 4) == 2 and s["value"] > start)
        end = ends[0] if ends else len(code)
        rel = []
        for va, typ, sname, s in self.relocs(idx):
            if start <= va < end:
                rel.append((va - start, typ, sname, s))
        return bytes(code[start:end]), rel
