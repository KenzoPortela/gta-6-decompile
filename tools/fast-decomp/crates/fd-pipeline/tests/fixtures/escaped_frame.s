        .intel_syntax noprefix
        .text
        .globl  sink
        .p2align 4, 0xcc
sink:
        mov     eax, dword ptr [rcx + 8]
        add     eax, dword ptr [rcx]
        ret

        .globl  escaped
        .p2align 4, 0xcc
escaped:
        sub     rsp, 0x38
        mov     dword ptr [rsp + 0x20], ecx
        mov     dword ptr [rsp + 0x28], edx
        lea     rcx, [rsp + 0x20]
        call    sink
        add     rsp, 0x38
        ret
