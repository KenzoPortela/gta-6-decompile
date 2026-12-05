        .intel_syntax noprefix
        .text
        .globl  lookup
        .p2align 4, 0xcc
lookup:
        lea     rax, [rcx + rdx]
        ret

        .globl  store
        .p2align 4, 0xcc
store:
        mov     qword ptr [rcx], rdx
        ret

        .globl  update
        .p2align 4, 0xcc
update:
        push    rsi
        sub     rsp, 0x20
        mov     rax, qword ptr [rcx + 0x28]
        mov     rdx, qword ptr [rcx + 0x30]
        lea     rsi, [rcx + 0x5f8]
        mov     rcx, rax
        call    lookup
        mov     rcx, rsi
        mov     rdx, rax
        add     rsp, 0x20
        pop     rsi
        jmp     store

        .globl  fill
        .p2align 4, 0xcc
fill:
        sub     rsp, 0x28
        lea     rdx, [rcx + 0x38]
        mov     dword ptr [rcx + 0x14], 5
        call    store
        add     rsp, 0x28
        ret
