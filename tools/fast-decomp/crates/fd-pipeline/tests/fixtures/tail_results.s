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

        .globl  zero
        .p2align 4, 0xcc
zero:
        vxorps  xmm0, xmm0, xmm0
        vmovups xmmword ptr [rcx], xmm0
        ret

        .globl  clear
        .p2align 4, 0xcc
clear:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rdx
        mov     rcx, qword ptr [rdx + 0x70]
        test    rcx, rcx
        je      .Lkeep
        call    lookup
.Lkeep:
        lea     rcx, [rsi + 0x28]
        add     rsp, 0x20
        pop     rsi
        jmp     zero

        .globl  reader
        .p2align 4, 0xcc
reader:
        sub     rsp, 0x28
        call    clear
        add     rax, 1
        add     rsp, 0x28
        ret

        .globl  zread
        .p2align 4, 0xcc
zread:
        sub     rsp, 0x28
        call    zero
        vaddss  xmm0, xmm0, xmm0
        add     rsp, 0x28
        ret

        .globl  count
        .p2align 4, 0xcc
count:
        mov     eax, dword ptr [rcx + 4]
        ret

        .globl  maybe_count
        .p2align 4, 0xcc
maybe_count:
        sub     rsp, 0x28
        call    lookup
        test    rax, rax
        je      .Lnull
        mov     rcx, rax
        add     rsp, 0x28
        jmp     count
.Lnull:
        add     rsp, 0x28
        ret

        .globl  read_count
        .p2align 4, 0xcc
read_count:
        sub     rsp, 0x28
        call    maybe_count
        add     eax, 1
        add     rsp, 0x28
        ret
