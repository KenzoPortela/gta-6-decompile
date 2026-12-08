import re
import struct
import capstone
from rapidfuzz.distance import Indel

_md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
_md.detail = True
_md.skipdata = True

RIP_RE = re.compile(r"\[rip(?: ([+-]) (0x[0-9a-f]+|\d+))?\]")
BRANCH = {"call", "jmp"} | {m for m in ("je jne jb jbe ja jae jl jle jg jge js jns jo jno jp jnp jrcxz jecxz loop".split())}


def _insns(code, base):
    return list(_md.disasm(code, base))


def _field_offsets(ins):
    out = []
    try:
        if ins.disp_size and ins.disp_offset:
            out.append((ins.disp_offset, ins.disp_size, "disp"))
        if ins.imm_size and ins.imm_offset:
            out.append((ins.imm_offset, ins.imm_size, "imm"))
    except capstone.CsError:
        pass
    return out


def tokens_original(code, va, resolve):
    toks = []
    masked = bytearray(code)
    end = va + len(code)
    ins_list = _insns(code, va)
    index = {i.address: n for n, i in enumerate(ins_list)}
    for n, ins in enumerate(ins_list):
        mn = ins.mnemonic
        op = ins.op_str
        off = ins.address - va
        if mn in BRANCH or mn.startswith("j"):
            m = re.fullmatch(r"0x([0-9a-f]+)", op)
            if m:
                t = int(m.group(1), 16)
                if va <= t < end:
                    toks.append(f"{mn} L{index.get(t, 99999) - n}")
                    continue
                for fo, fs, kind in _field_offsets(ins):
                    if kind == "imm" and fs == 4:
                        masked[off + fo: off + fo + 4] = b"\0\0\0\0"
                toks.append(f"{_tail(mn)} {resolve(t, '')}")
                continue
        if "rip" in op:
            m = RIP_RE.search(op)
            if m:
                d = int(m.group(2), 0) if m.group(2) else 0
                t = ins.address + ins.size + (d if m.group(1) == "+" else -d)
                op = RIP_RE.sub("[" + resolve(t, op) + "]", op)
                for fo, fs, kind in _field_offsets(ins):
                    if kind == "disp":
                        masked[off + fo: off + fo + fs] = b"\0" * fs
        toks.append(f"{mn} {op}")
    return toks, bytes(masked)


def _tail(mn):
    return "jmp" if mn == "jmp" else mn


def tokens_compiled(code, relocs, resolve_reloc):
    toks = []
    masked = bytearray(code)
    relat = {}
    for off, typ, name, sym in relocs:
        relat[off] = (typ, name, sym)
    ins_list = _insns(code, 0)
    index = {i.address: n for n, i in enumerate(ins_list)}
    for n, ins in enumerate(ins_list):
        mn = ins.mnemonic
        op = ins.op_str
        hit = None
        for k in range(ins.address, ins.address + ins.size):
            if k in relat:
                hit = (k, relat[k])
                break
        if hit is not None:
            k, (typ, name, sym) = hit
            addend = struct.unpack_from("<i", code, k)[0] if k + 4 <= len(code) else 0
            if typ == 4:
                addend += ins.address + ins.size - (k + 4)
            if typ == 4 or 5 <= typ <= 9:
                masked[k:k + 4] = b"\0\0\0\0"
                target = resolve_reloc(name, sym, addend, op)
                if (mn in BRANCH or mn.startswith("j")) and "[" not in op:
                    toks.append(f"{_tail(mn)} {target}")
                    continue
                if "rip" in op:
                    op = RIP_RE.sub("[" + target + "]", op)
            else:
                size = 8 if typ == 1 else 4
                masked[k:k + size] = b"\0" * size
                op = op + " RELOC"
        elif mn in BRANCH or mn.startswith("j"):
            m = re.fullmatch(r"0x([0-9a-f]+)|([0-9])", op)
            if m:
                t = int(m.group(1), 16) if m.group(1) else int(m.group(2))
                toks.append(f"{mn} L{index.get(t, 99999) - n}")
                continue
        toks.append(f"{mn} {op}")
    return toks, bytes(masked)


def score(orig_toks, comp_toks):
    if not orig_toks and not comp_toks:
        return 100.0
    return 100.0 * Indel.normalized_similarity(orig_toks, comp_toks)
