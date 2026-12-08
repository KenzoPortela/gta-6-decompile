        .intel_syntax noprefix
        .text
        .globl  widen_halves
        .p2align 4, 0xcc
widen_halves:
        vcvtph2ps xmm0, qword ptr [rcx]
        vmovups xmmword ptr [rdx], xmm0
        ret

        .globl  narrow_floats
        .p2align 4, 0xcc
narrow_floats:
        vmovups xmm0, xmmword ptr [rcx]
        vcvtps2ph qword ptr [rdx], xmm0, 0
        ret

        .globl  widen_eight
        .p2align 4, 0xcc
widen_eight:
        vcvtph2ps ymm0, xmmword ptr [rcx]
        vmovups ymmword ptr [rdx], ymm0
        vzeroupper
        ret
