        .intel_syntax noprefix
        .text
        .globl  check
        .p2align 4, 0xcc
check:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        mov     rax, qword ptr [rcx]
        call    qword ptr [rax + 8]
        vmovss  dword ptr [rsi + 0x88], xmm0
        add     rsp, 0x20
        pop     rsi
        ret
