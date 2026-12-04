import os
import sys
import difflib

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import coff
import diff


def tokens_for(addr, src, flags, name, size):
    if not pipeline._worker:
        pipeline._init_worker()
    res = pipeline._worker["res"]
    img = pipeline._worker["img"]
    data, err = pipeline.compile_unit(src, flags, pipeline._worker["tmp"], "show")
    if data is None:
        return None, None, err
    obj = coff.Coff(data)
    fn = obj.function(name)
    code_c, relocs = fn
    to, _ = diff.tokens_original(img.read(addr, size), addr, res.addr_token)
    tc, _ = diff.tokens_compiled(code_c, relocs, pipeline.compiled_resolver(res, obj))
    return to, tc, err


def side_by_side(to, tc, width=60):
    sm = difflib.SequenceMatcher(None, to, tc, autojunk=False)
    out = []
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        n = max(i2 - i1, j2 - j1)
        for k in range(n):
            a = to[i1 + k] if i1 + k < i2 else ""
            b = tc[j1 + k] if j1 + k < j2 else ""
            mark = " " if op == "equal" else "|"
            out.append(f"{a[:width]:<{width}} {mark} {b[:width]}")
    return "\n".join(out)


if __name__ == "__main__":
    addr = int(sys.argv[1], 16)
    flags = sys.argv[2].split() if len(sys.argv) > 2 else pipeline.DEFAULT_OPT
    srcfile = sys.argv[3] if len(sys.argv) > 3 else None
    ctx = pipeline.Ctx()
    fn = ctx.funcs[addr]
    src = open(srcfile).read() if srcfile else pipeline.unit_with_fixes(ctx, fn, flags)
    to, tc, err = tokens_for(addr, src, flags, fn["c_name"], fn["size"])
    if to is None:
        print(err)
        sys.exit(1)
    print(fn["body"])
    print(f"score {diff.score(to, tc):.2f}")
    print(side_by_side(to, tc))
