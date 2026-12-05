        .intel_syntax noprefix
        .text
        .globl  target
        .p2align 4, 0xcc
target:
        lea     eax, [rcx + 7]
        ret

        .globl  forwarder
        .p2align 4, 0xcc
forwarder:
        jmp     target

        .globl  hop
        .p2align 4, 0xcc
hop:
        jmp     forwarder

        .globl  caller
        .p2align 4, 0xcc
caller:
        sub     rsp, 0x28
        mov     ecx, 3
        call    hop
        add     eax, 2
        add     rsp, 0x28
        ret
