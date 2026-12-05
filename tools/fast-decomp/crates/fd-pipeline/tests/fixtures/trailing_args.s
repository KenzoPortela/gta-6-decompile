        .intel_syntax noprefix
        .text
        .globl  release
        .p2align 4, 0xcc
release:
        mov     qword ptr [rcx], 0
        ret

        .globl  prepare
        .p2align 4, 0xcc
prepare:
        mov     dword ptr [rcx + 8], 1
        ret

        .globl  destroy
        .p2align 4, 0xcc
destroy:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        call    prepare
        mov     rcx, rsi
        mov     edx, 0xf8
        add     rsp, 0x20
        pop     rsi
        jmp     release

        .globl  plain
        .p2align 4, 0xcc
plain:
        sub     rsp, 0x28
        call    release
        add     rsp, 0x28
        ret
