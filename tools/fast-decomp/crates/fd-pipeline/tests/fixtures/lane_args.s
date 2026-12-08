        .intel_syntax noprefix
        .text
        .globl  keep
        .p2align 4, 0xcc
keep:
        vmovups xmmword ptr [rcx], xmm1
        ret
        .globl  check
        .p2align 4, 0xcc
check:
        sub     rsp, 0x28
        vmovss  xmm1, dword ptr [rdx + 0x10]
        call    keep
        add     rsp, 0x28
        ret
