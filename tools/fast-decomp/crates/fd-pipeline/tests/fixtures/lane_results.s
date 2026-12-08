        .intel_syntax noprefix
        .text
        .globl  lanescale
        .p2align 4, 0xcc
lanescale:
        vmulss  xmm0, xmm1, dword ptr [rcx]
        ret
        .globl  check
        .p2align 4, 0xcc
check:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        call    lanescale
        vcvttss2si eax, xmm0
        mov     dword ptr [rsi + 8], eax
        add     rsp, 0x20
        pop     rsi
        ret
