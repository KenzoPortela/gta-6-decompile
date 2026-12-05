        .intel_syntax noprefix
        .text
        .globl  bump
        .p2align 4, 0xcc
bump:
        lock inc dword ptr [rcx + 8]
        ret

        .globl  release
        .p2align 4, 0xcc
release:
        mov     eax, -1
        lock xadd dword ptr [rcx + 8], eax
        cmp     eax, 1
        sete    al
        ret

        .globl  swap_in
        .p2align 4, 0xcc
swap_in:
        mov     eax, edx
        lock cmpxchg qword ptr [rcx], r8
        ret

        .globl  take
        .p2align 4, 0xcc
take:
        mov     rax, rdx
        xchg    qword ptr [rcx], rax
        ret
