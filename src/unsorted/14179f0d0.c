#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179f0d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1412bdfb0.h"
#include "unsorted/1441d6070.h"
#include "unsorted/1441e51c0.h"
#include "unsorted/1441e51f0.h"
#include "unsorted/144d9dab0.h"

void sub_14179f0d0(struct s_14179f0e0_0 *a1)
{
    if (a1 != NULL) {
        sub_14179f0e0(a1); return;
    }
    return;
}

void sub_14179f0e0(struct s_14179f0e0_0 *a1)
{
    void *v1, *v3;
    uint8_t v2, v14;
    uint32_t v4, v5, v7, v9, v11, v13, v15;
    struct s_14179f0e0_33 *v6;
    bool v8, v12;
    struct s_14179f0e0_32 *v10;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    v2 = a1->f0xec_8;
    if (v2 == 6) {
        v3 = (void *)a1->f0xd0_64;
        if (v3 != NULL) {
            v4 = a1->f0xd8_32;
            v5 = a1->f0xe0_32;
            if (v4 <= v5) {
                a1->f0xd0_64 = 0;
                a1->f0xd8_32 = 0;
                a1->f0xe0_32 = 0;
                v6 = (struct s_14179f0e0_33 *)a1->f0x110_64;
                if (v6 != NULL) {
                    if (v6->f0x0_32 == 1) {
                        v6->f0x4_32 = 0;
                        v7 = v6->f0x0_32;
                        v8 = v7 == 1;
                        v6->f0x0_32 = v8 ? 3 : v7;
                        if (v7 != 1) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, (uint32_t)(v8 ? 1 : (uint64_t)v7));
                        }
                    }
                    a1->f0x110_64 = 0;
                }
            } else {
                a1->f0xec_8 = 7;
                if ((uint32_t)WinHttpWriteData(a1->f0x90_64, v3 + v5, v4 - v5, 0) == 0) {
                    v9 = (uint32_t)GetLastError();
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 908, 0x9ccfc896, 5, v9);
                    a1->f0xec_8 = 1;
                }
            }
            if (a1->f0xd0_64 != 0) goto L_b24;
        }
        if ((a1->f0xee_8 & 4) != 0) {
            a1->f0xec_16 = 512;
        }
    } else if (v2 == 5) {
        v10 = (struct s_14179f0e0_32 *)a1->f0x198_64;
        if (v10 != NULL) {
            if (v10->f0x0_32 == 1) {
                v10->f0x4_32 = 0;
                v11 = v10->f0x0_32;
                v12 = v11 == 1;
                v10->f0x0_32 = v12 ? 3 : v11;
                if (v11 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, (uint32_t)(v12 ? 1 : (uint64_t)v11));
                }
            }
            a1->f0x198_64 = 0;
        }
        if ((a1->f0xee_8 & 4) != 0) {
            a1->f0xec_16 = 512;
        } else {
            a1->f0xec_8 = 6;
        }
    } else if (v2 == 2) {
        v13 = a1->f0x1c0_32;
        if (v13 != 1) {
            if (v13 != 3) {
                a1->f0xec_8 = 1;
                sub_1441e51c0(a1);
            } else {
                sub_1441e0140(a1);
            }
        }
    }
L_b24:
    v14 = a1->f0xed_8;
    if (v14 == 4) {
        if ((a1->f0xee_8 & 0x10) == 0) {
            sub_1441e51f0(a1);
        }
    } else if (v14 == 2) {
        a1->f0xed_8 = 3;
        if ((uint32_t)WinHttpReceiveResponse(a1->f0x90_64, 0) == 0) {
            v15 = (uint32_t)GetLastError();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 956, 0x603596e5, 5, v15);
            a1->f0xec_16 = 257;
        }
    }
    if ((uint8_t)sub_1412bdfc0(a1) != 0) {
        sub_1441e51c0(a1);
    }
    sub_144d9dab0(v1); return;
}
