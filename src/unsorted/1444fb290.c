#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fb290.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140787a40.h"
#include "unsorted/140787a70.h"
#include "unsorted/14131c000.h"
#include "unsorted/1422f3600.h"
#include "unsorted/14230c2d0.h"
#include "unsorted/14238f510.h"
#include "unsorted/1444bb5e0.h"
#include "unsorted/1457cd550.h"

void sub_1444fb290(void)
{
    uint32_t v1, v3, v4, v5, v12, v13, v14, v15, v18, v25, v26;
    void *v2, *v16, *v19, *v20, *v22, *v23;
    uint64_t v6, v8, v17, v21;
    struct s_1444fb290_32 *v7;
    struct s_1457cdc30_0 *v9;
    struct s_1444fb290_33 *v10, *v11;
    struct s_1444fb290_34 *v24;
    uint8_t local_70[8];
    uint8_t local_68[16];

    sub_140644b10(local_70, 2);
    sub_140644ef0();
    v1 = *(uint32_u *)&g_149e24948;
    v2 = *(ptr_u *)&g_149e24950;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                v9 = (struct s_1457cdc30_0 *)sub_140787a40();
                *(uint64_u *)local_68 = v8;
                v10 = (struct s_1444fb290_33 *)v7->f0x10_64;
                *(ptr_u *)&local_68[8] = v10;
                if (v10 != NULL) {
                    v10->f0x8_32 = v10->f0x8_32 + 1;
                }
                sub_1422f3700(v9, local_68);
                v11 = (struct s_1444fb290_33 *)v7->f0x10_64;
                if (v11 != NULL) {
                    v12 = v11->f0x8_32;
                    v11->f0x8_32 = v12 - 1;
                    if (v12 == 1) {
                        VCALL(v11, 1)(v11);
                        v13 = v11->f0xc_32;
                        v11->f0xc_32 = v13 - 1;
                        if (v13 == 1) {
                            VCALL(v11, 2)(v11);
                        }
                    }
                }
                *(uint128_u *)&v7->f0x8_64 = 0;
            }
            if (v4 == v3) {
                v14 = v3;
                goto continue_b25;
            }
            v14 = v4 + 1;
            for (;;) {
                if (v14 >= v3) {
                    if (v14 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) goto continue_b25;
                v14 = v14 + 1;
            }
            v14 = v3;
        continue_b25:
            v15 = *(uint32_u *)&g_149e24948;
            v16 = *(ptr_u *)&g_149e24950;
            v17 = (uint64_t)(v14 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v14 & 0xf) * 24;
            v7 = (struct s_1444fb290_32 *)(v17 + 16);
            v4 = v14;
        } while (v17 != (uint64_t)(v15 & 0xfffffff) * 400 + (uint64_t)v16);
        v18 = v15;
        v2 = v16;
    } else {
        v18 = v1;
    }
    if (v18 != 0) {
        v19 = v2 + 32;
        v20 = v2;
        do {
            v21 = 0;
            v22 = v19;
            do {
                v23 = v20 + v21;
                if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b34;
                *(uint8_t *)v23 = 128;
                v24 = *(ptr_u *)v22;
                if (v24 == NULL) goto continue_b34;
                v25 = v24->f0x8_32;
                v24->f0x8_32 = v25 - 1;
                if (v25 != 1) goto continue_b34;
                VCALL(v24, 1)(v24);
                v26 = v24->f0xc_32;
                v24->f0xc_32 = v26 - 1;
                if (v26 == 1) {
                    VCALL(v24, 2)(v24);
                }
            continue_b34:
                v21 = v21 + 1;
                v22 = v22 + 24;
            } while (v21 != 16);
            v20 = v20 + 400;
            v19 = v19 + 400;
        } while ((uint64_t)v20 != (uint64_t)v18 * 400 + (uint64_t)v2);
    }
    *(uint32_u *)&g_149e2494c = 0;
    sub_14230d860();
    sub_140645130();
    sub_140644920(local_70);
    return;
}

void sub_1444fb4e0(uint32_t a1)
{
    if (a1 == 1) {
        sub_14238f510(); return;
    }
    if (a1 == 8) {
        sub_1444fb290(); return;
    }
    return;
}
