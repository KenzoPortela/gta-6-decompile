        .intel_syntax noprefix
        .text
        .globl  find
        .p2align 4, 0xcc
find:
        mov     rax, qword ptr [rcx + 8]
        ret

        .globl  value
        .p2align 4, 0xcc
value:
        sub     rsp, 0x28
        call    find
        test    rax, rax
        je      .Lnone
        vmovss  xmm0, dword ptr [rax]
.Lout:
        add     rsp, 0x28
        ret
.Lnone:
        vxorps  xmm0, xmm0, xmm0
        jmp     .Lout

        .globl  twice
        .p2align 4, 0xcc
twice:
        sub     rsp, 0x28
        call    value
        vaddss  xmm0, xmm0, xmm0
        add     rsp, 0x28
        ret

        .globl  reset
        .p2align 4, 0xcc
reset:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rdx
        call    find
        vxorps  xmm0, xmm0, xmm0
        vmovups xmmword ptr [rsi], xmm0
        add     rsp, 0x20
        pop     rsi
        ret

        .globl  use_reset
        .p2align 4, 0xcc
use_reset:
        sub     rsp, 0x28
        call    reset
        add     rsp, 0x28
        ret
