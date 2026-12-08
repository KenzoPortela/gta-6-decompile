        .intel_syntax noprefix
        .text
        .globl  check
        .p2align 4, 0xcc
check:
        vmovss  xmm0, dword ptr [rcx + 0x140]
        vmovss  dword ptr [rdx + 8], xmm0
        ret
