        .intel_syntax noprefix
        .text
        .globl  load_ints
        .p2align 4, 0xcc
load_ints:
        vmovdqu xmm1, xmmword ptr [rdx]
        vpmaskmovd xmm0, xmm1, xmmword ptr [rcx]
        vmovdqu xmmword ptr [r8], xmm0
        ret

        .globl  store_floats
        .p2align 4, 0xcc
store_floats:
        vmovups ymm1, ymmword ptr [rdx]
        vmovups ymm0, ymmword ptr [r8]
        vmaskmovps ymmword ptr [rcx], ymm1, ymm0
        vzeroupper
        ret

        .globl  load_quads
        .p2align 4, 0xcc
load_quads:
        vmovdqu ymm1, ymmword ptr [rdx]
        vpmaskmovq ymm0, ymm1, ymmword ptr [rcx]
        vmovdqu ymmword ptr [r8], ymm0
        vzeroupper
        ret

        .globl  permute_floats
        .p2align 4, 0xcc
permute_floats:
        vmovdqu ymm1, ymmword ptr [rdx]
        vpermps ymm0, ymm1, ymmword ptr [rcx]
        vmovups ymmword ptr [r8], ymm0
        vzeroupper
        ret
