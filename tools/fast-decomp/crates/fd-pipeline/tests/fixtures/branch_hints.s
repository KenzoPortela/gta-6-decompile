        .intel_syntax noprefix
        .text
        .globl  pick
        .p2align 4, 0xcc
pick:
        test    ecx, ecx
        je      .Lcold
        lea     eax, [rcx + 1]
        ret
.Lcold:
        sub     rsp, 0x28
        call    fail
        mov     eax, -1
        add     rsp, 0x28
        ret

        .globl  fail
        .p2align 4, 0xcc
fail:
        xor     eax, eax
        ret

        .globl  plain
        .p2align 4, 0xcc
plain:
        test    ecx, ecx
        jne     .Lskip
        sub     rsp, 0x28
        call    fail
        add     rsp, 0x28
.Lskip:
        lea     eax, [rcx + 1]
        ret
