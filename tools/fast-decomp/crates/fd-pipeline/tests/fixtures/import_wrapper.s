        .intel_syntax noprefix
        .text
        .globl  release_one
release_one:
        xor     r8d, r8d
        jmp     qword ptr [rip + __imp_ReleaseSemaphore]

        .globl  plain_thunk
plain_thunk:
        jmp     qword ptr [rip + __imp_ReleaseSemaphore]

        .globl  uses_both
uses_both:
        sub     rsp, 0x28
        mov     edx, 1
        call    release_one
        mov     edx, 2
        xor     r8d, r8d
        call    plain_thunk
        add     rsp, 0x28
        ret
