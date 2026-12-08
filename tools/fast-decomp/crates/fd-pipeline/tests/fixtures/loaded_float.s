        .intel_syntax noprefix
        .text
        .globl  find
        .p2align 4, 0xcc
find:
        mov     rax, qword ptr [rcx + 8]
        ret

        .globl  value
        .p2align 4, 0xcc
value:
        sub     rsp, 0x28
        call    find
        test    rax, rax
        je      .Lnone
        vmovss  xmm0, dword ptr [rax]
.Lout:
        add     rsp, 0x28
        ret
.Lnone:
        vxorps  xmm0, xmm0, xmm0
        jmp     .Lout

        .globl  twice
        .p2align 4, 0xcc
twice:
        sub     rsp, 0x28
        call    value
        vaddss  xmm0, xmm0, xmm0
        add     rsp, 0x28
        ret

        .globl  reset
        .p2align 4, 0xcc
reset:
        push    rsi
        sub     rsp, 0x20
        mov     rsi, rdx
        call    find
        vxorps  xmm0, xmm0, xmm0
        vmovups xmmword ptr [rsi], xmm0
        add     rsp, 0x20
        pop     rsi
        ret

        .globl  use_reset
        .p2align 4, 0xcc
use_reset:
        sub     rsp, 0x28
        call    reset
        add     rsp, 0x28
        ret

        .globl  slot_value
        .p2align 4, 0xcc
slot_value:
        movzx   eax, byte ptr [rcx + 0x299]
        vxorps  xmm0, xmm0, xmm0
        bt      eax, edx
        jae     .Lslot_none
        mov     eax, edx
        lea     rax, [rax + rax*8]
        shl     rax, 4
        lea     rax, [rcx + rax + 0x90]
        cmp     byte ptr [rax + 0x7d], 1
        jne     .Lslot_none
        cmp     r8b, 1
        je      .Lslot_high
        vmovss  xmm0, dword ptr [rax + 0x10]
        ret
.Lslot_high:
        vmovss  xmm0, dword ptr [rax + 0x14]
.Lslot_none:
        ret

        .globl  use_slot
        .p2align 4, 0xcc
use_slot:
        sub     rsp, 0x28
        call    slot_value
        vaddss  xmm0, xmm0, xmm0
        add     rsp, 0x28
        ret

        .globl  clamped
        .p2align 4, 0xcc
clamped:
        sub     rsp, 0x28
        call    find
        vmovss  xmm0, dword ptr [rip + .Ldefault]
        test    rax, rax
        je      .Lclamped_out
        vmovss  xmm0, dword ptr [rax + 0x48]
        vxorps  xmm1, xmm1, xmm1
        vucomiss xmm1, xmm0
        jb      .Lclamped_out
        vmovss  xmm0, dword ptr [rax + 0x70]
.Lclamped_out:
        add     rsp, 0x28
        ret

        .section .rdata,"dr"
        .p2align 2
.Ldefault:
        .long   0x3e4ccccd
