        .intel_syntax noprefix
        .text
        .globl  table_float
        .p2align 4, 0xcc
table_float:
        mov     ecx, dword ptr [rip + state]
        mov     eax, 0x10
        add     ecx, -3
        cmp     ecx, 2
        ja      .Lpick
        mov     eax, ecx
        lea     rdx, [rip + offsets]
        mov     rax, qword ptr [rdx + 8*rax]
.Lpick:
        lea     rcx, [rip + state]
        vmovss  xmm0, dword ptr [rax + rcx + 0x34]
        ret

        .globl  use_table_float
        .p2align 4, 0xcc
use_table_float:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        call    table_float
        vmovss  dword ptr [rsi], xmm0
        add     rsp, 0x20
        pop     rsi
        ret

        .globl  takes_float
        .p2align 4, 0xcc
takes_float:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rcx
        vmovss  dword ptr [rcx], xmm2
        mov     dword ptr [rcx + 4], edx
        call    qword ptr [rcx + 8]
        add     rsp, 0x20
        pop     rsi
        ret

        .globl  wrap_float
        .p2align 4, 0xcc
wrap_float:
        jmp     takes_float

        .globl  use_wrap_float
        .p2align 4, 0xcc
use_wrap_float:
        vmovss  xmm2, dword ptr [rdx + 0x104]
        mov     rcx, qword ptr [rcx + 0x10]
        mov     edx, r8d
        jmp     wrap_float

        .data
        .p2align 3
offsets:
        .quad   0x10, 0x20, 0x30
state:
        .long   3
        .zero   0x80
