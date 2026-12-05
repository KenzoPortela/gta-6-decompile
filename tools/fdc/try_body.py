import os
import re
import sys
import subprocess

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pipeline
import show
import diff

FD = os.path.join(pipeline.ROOT, "tools", "fast-decomp", "target", "release", "fast-decomp")
EXE = os.path.join(pipeline.ROOT, "executable", "game_scarlett_master.exe")


def fresh_body(addr):
    out = subprocess.run([FD, "decompile", EXE, "--address", hex(addr)], capture_output=True, text=True).stdout
    lines = out.split("\n")
    start = next(i for i, l in enumerate(lines) if l.startswith("// 0x"))
    body = "\n".join(l for l in lines[start:] if not l.startswith("//")).strip()
    return body


if __name__ == "__main__":
    addr = int(sys.argv[1], 16)
    ctx = pipeline.Ctx()
    fn = dict(ctx.funcs[addr])
    fn["body"] = open(sys.argv[2]).read() if len(sys.argv) > 2 else fresh_body(addr)
    src = pipeline.unit_with_fixes(ctx, fn, pipeline.DEFAULT_OPT)
    to, tc, err = show.tokens_for(addr, src, pipeline.DEFAULT_OPT, fn["c_name"], fn["size"])
    if to is None:
        print(src[-3000:])
        print(err)
        sys.exit(1)
    print(fn["body"])
    print(f"score {diff.score(to, tc):.2f}")
    print(show.side_by_side(to, tc))
