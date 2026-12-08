        .intel_syntax noprefix
        .text
        .globl  free_impl
        .p2align 4, 0xcc
free_impl:
        xor     edx, edx
        jmp     qword ptr [rcx + 8]

        .globl  release
        .p2align 4, 0xcc
release:
        jmp     free_impl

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

        .globl  scratch
        .p2align 4, 0xcc
scratch:
        sub     rsp, 0x28
        mov     edx, 0x77
        mov     dword ptr [rcx + 0x10], edx
        call    release
        add     rsp, 0x28
        ret

        .globl  wide
        .p2align 4, 0xcc
wide:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        call    prepare
        mov     edx, 0x230
        mov     rcx, rsi
        call    release
        mov     rax, rsi
        add     rsp, 0x20
        pop     rsi
        ret
