        .intel_syntax noprefix
        .text
        .globl  square
        .p2align 4, 0xcc
square:
        movsxd  rax, ecx
        imul    rax, rax
        ret

        .globl  lookup
        .p2align 4, 0xcc
lookup:
        mov     rax, qword ptr [rcx + 8]
        ret

        .globl  forward
        .p2align 4, 0xcc
forward:
        sub     rsp, 0x28
        call    lookup
        test    rax, rax
        je      .Lnone
        mov     ecx, dword ptr [rax + 0x10]
        add     rsp, 0x28
        jmp     square
.Lnone:
        add     rsp, 0x28
        ret

        .globl  flag
        .p2align 4, 0xcc
flag:
        test    ecx, ecx
        setne   al
        ret

        .globl  check
        .p2align 4, 0xcc
check:
        test    rcx, rcx
        je      .Lzero
        mov     ecx, dword ptr [rcx]
        jmp     flag
.Lzero:
        xor     eax, eax
        ret

        .globl  user
        .p2align 4, 0xcc
user:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        call    forward
        mov     rcx, rsi
        mov     rsi, rax
        call    check
        add     rax, rsi
        add     rsp, 0x20
        pop     rsi
        ret
