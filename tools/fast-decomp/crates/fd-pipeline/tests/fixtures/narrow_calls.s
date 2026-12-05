        .intel_syntax noprefix
        .text
        .globl  check
        .p2align 4, 0xcc
check:
        sub     rsp, 0x28
        mov     rax, qword ptr [rcx]
        call    qword ptr [rax + 8]
        test    al, al
        sete    al
        add     rsp, 0x28
        ret
