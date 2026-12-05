        .intel_syntax noprefix
        .text
        .globl  make
        .p2align 4, 0xcc
make:
        mov     qword ptr [rcx + 8], rdx
        mov     dword ptr [rcx + 16], 0
        mov     rax, rcx
        ret

        .globl  user
        .p2align 4, 0xcc
user:
        sub     rsp, 0x28
        mov     edx, 7
        call    make
        xor     eax, eax
        add     rsp, 0x28
        ret
