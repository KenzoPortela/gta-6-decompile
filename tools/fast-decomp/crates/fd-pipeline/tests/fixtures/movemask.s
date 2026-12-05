        .intel_syntax noprefix
        .text
        .globl  byte_mask
        .p2align 4, 0xcc
byte_mask:
        movdqu  xmm0, xmmword ptr [rcx]
        pmovmskb eax, xmm0
        ret

        .globl  float_mask
        .p2align 4, 0xcc
float_mask:
        movups  xmm0, xmmword ptr [rcx]
        movmskps eax, xmm0
        ret
