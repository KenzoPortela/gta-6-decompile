#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14187deb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140465670.h"
#include "unsorted/1406104c0.h"
#include "unsorted/14199c0b0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451d8c80.h"
#include "unsorted/1452db090.h"
#include "unsorted/1453af8b0.h"
#include "unsorted/1457f33a0.h"

void sub_14187deb0(struct s_14187deb0_0 *a1, struct s_1453af8b0_0 *a2)
{
    float v1, v2, v3;
    void *v4, *v11, *v12, *v14, *v16;
    uint32_t v5, v7, v15, v20, v22, v24;
    uint64_t v6, v13, v18;
    bool v8, v21, v26, v30;
    int32_t v9;
    int64_t v10, v23, v25, v27, v28, v29;
    struct s_1450cb0e0_0 *v17;
    struct s_14187deb0_33 *v19;
    uint8_t local_50[16];

    if (*(uint8_t *)(a1->f0x248_64 + 44) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            sub_1453af8b0(a2, (void *)a1 + 208); return;
        }
    }
    VCALL(a1, 32)(a1);
    if ((a1->f0x29c_8 & 4) != 0) {
        v1 = a1->f0xc0_f32;
        v2 = a1->f0x298_f32;
        if (v2 > v1) {
            v3 = f32_fma(v1 - v2, 0.5f, v2);
            a1->f0xc0_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(100.0f, v3));
        }
    }
    v4 = (void *)a1 + 208;
    sub_1453af8b0(v4, (void *)a1 + 32);
    a1->f0x29c_8 = a1->f0x29c_8 | 2;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_14187df7b;
    }
    if (*(uint8_t *)(a1->f0x248_64 + 44) == 0) {
    L_14187df7b:
        a1->f0x18_32 = a1->f0x18_32 + 1;
    }
    *(ptr_u *)&local_50[8] = a2;
    if ((uint8_t)sub_144e6bdc0() == 0) {
        VCALL(a1, 15)(a1, v4, 1.0f);
    }
    sub_1452dbab0();
    v5 = a1->f0x2a8_32;
    for (;;) {
        v6 = v5;
        if ((v5 & 0x10000ff) == 0) {
            v7 = a1->f0x2a8_32;
            v8 = v5 == v7;
            a1->f0x2a8_32 = v8 ? v5 | 0x1000000 : v7;
            if (v5 != v7) {
                v5 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = a1->f0x184_32;
            if (v9 >= 1) {
                v10 = v9;
                for (;;) {
                    v11 = (void *)a1->f0x188_64;
                    v12 = v11 + (v10 << 3);
                    if (*(uint64_u *)(v12 - 8) != 0) goto continue_b36;
                    v13 = a1->f0x184_32;
                    v14 = v11 + (v13 << 3);
                    if (v12 != v14) {
                        do {
                            sub_14199c0b0(v12 - 8, *(uint64_u *)v12);
                            v12 = v12 + 8;
                        } while (v12 != v14);
                        v13 = a1->f0x184_32;
                        v11 = (void *)a1->f0x188_64;
                    }
                    v15 = (uint32_t)v13 - 1;
                    a1->f0x184_32 = v15;
                    v16 = v11 + ((uint64_t)v15 << 3);
                    v17 = *(ptr_u *)v16;
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, v16);
                    }
                    *(uint64_u *)v16 = 0;
                continue_b36:
                    if (v10 > 1) {
                        v10 = v10 - 1;
                    } else {
                        break;
                    }
                }
            }
            sub_140465670((void *)a1 + 680);
            VCALL(a1, 33)(a1);
            VCALL(a1, 26)(a1);
            VCALL(a1, 30)(a1);
            if (a1->f0x190_64 != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(((uint64_t)((uint32_t)*(uint8_t *)(a1->f0x248_64 + 44) ^ 1) << 1) + 1,   &v18);
                v19 = (struct s_14187deb0_33 *)a1->f0x190_64;
                sub_1453af8b0(v4, VCALL(v19, 5)(v19, a1, (uint32_t)v18));
                if ((*(uint8_t *)(a1->f0x190_64 + 456) & 2) == 0) {
                    sub_1457f34b0(a1);
                }
            }
            sub_1452dbab0();
            a2 = *(ptr_u *)&local_50[8];
            sub_1453af8b0(a2, (void *)a1 + 208); return;
        }
        v20 = a1->f0x2a8_32;
        v21 = v5 == v20;
        a1->f0x2a8_32 = v21 ? v5 + 0x10000 : v20;
        if (v5 != v20) {
            v5 = v21 ? v6 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x2b8_64 >> 7) & 0xffffff;
        v23 = a1->f0x2b8_64;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = a1->f0x2b8_64;
            } else {
                v25 = a1->f0x2b8_64;
                v26 = v23 == v25;
                a1->f0x2b8_64 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b28;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = a1->f0x2b8_64;
        do {
            *(uint64_u *)local_50 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 696, 1, local_50) != 0) goto L_b28;
            }
            v29 = a1->f0x2b8_64;
            v30 = v28 == v29;
            a1->f0x2b8_64 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_50 != (uint64_t)v28);
    L_b28:
        v5 = v6;
    }
}
