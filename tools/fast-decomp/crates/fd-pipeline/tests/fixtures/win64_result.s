        .intel_syntax noprefix
        .text
        .globl  scaled_int
scaled_int:
        vmulss  xmm0, xmm0, dword ptr [rip + thousand]
        vcvttss2si eax, xmm0
        ret

        .globl  uses_scaled_int
uses_scaled_int:
        sub     rsp, 0x28
        call    scaled_int
        add     eax, 5
        add     rsp, 0x28
        ret

        .section .rdata,"dr"
thousand:
        .long   0x447a0000
