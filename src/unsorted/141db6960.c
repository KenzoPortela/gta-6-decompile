#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141db6960.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140c888d0.h"
#include "unsorted/14129bb30.h"
#include "unsorted/145791040.h"
#include "unsorted/145a4d170.h"
#include "unsorted/145eb30a0.h"

void sub_141db6960(void)
{
    struct s_141db6960_32 *v1;
    uint32_t v2, v16, v17, v18, v19, v21, v24, v25, v26, v27, v28, v30, v31, v32;
    uint64_t v3, v6, v9, v11, v13, v15, v20, v22, v29, v33;
    struct s_141db6960_33 *v4;
    void *v5, *v23;
    struct s_141db6960_34 *v7;
    int32_t v8, v10, v12;
    struct s_141db6960_36 *v14;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    sub_145eb39f0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff00000197;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 407) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_78);
    if (v4->f0x94_32 != -1) {
        sub_145a4d170(*(uint64_u *)&g_14abcd240, v4, *(uint64_u *)&g_14763b048);
    }
    v7 = *(ptr_u *)&g_14763b048;
    v8 = v7->f0xe4_32;
    if (v8 >= 1) {
        v9 = 0;
        do {
            sub_14129c230(v7->f0xe8_64 + v9);
            v9 = v9 + 704;
        } while ((uint64_t)((int64_t)v8 * 704) != v9);
    }
    v10 = v7->f0xd4_32;
    if (v10 >= 1) {
        v11 = 0;
        do {
            sub_14129c2c0(*(uint64_u *)(*(uint64_u *)&g_14763b048 + 216) + v11, 0, 0);
            v11 = v11 + 88;
        } while ((uint64_t)((int64_t)v10 * 88) != v11);
        v7 = *(ptr_u *)&g_14763b048;
    }
    v12 = v7->f0x10c_32;
    if (v12 >= 1) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)&g_14763b048;
            v15 = v14->f0x110_64 + (v13 << 3);
            v16 = *(uint32_u *)v15;
            v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            for (;;) {
                v19 = v14->f0x168_32;
                if (v19 == 0) goto continue_b23;
                v20 = v14->f0x170_64;
                v21 = v19 - 1;
                v22 = ((v18 >> 16) ^ v18) & v21;
                v23 = (void *)(v20 + (v22 << 4));
                v24 = *(uint32_u *)v23;
                if (v24 != v16) {
                    v25 = v24;
                    while (v25 != 0) {
                        v22 = (uint32_t)(((uint64_t)v23 - v20 + 16) >> 4) & v21;
                        v23 = (void *)(v20 + (v22 << 4));
                        v26 = *(uint32_u *)v23;
                        if (v26 == v16) goto L_b29;
                        v25 = v26;
                    }
                    if (v14->f0x16c_32 == v19 * 75 / 100) goto continue_b23;
                    *(uint32_u *)v23 = v16;
                    v14->f0x16c_32 = v14->f0x16c_32 + 1;
                    v20 = v14->f0x170_64;
                    v27 = (uint32_t)(((uint64_t)v23 - v20) >> 4);
                    v28 = v14->f0x168_32;
                    if (v28 == v27) {
                        v29 = v27;
                        break;
                    }
                    v29 = v27;
                    for (;;) {
                        if (*(uint32_u *)(v20 + ((uint64_t)(uint32_t)v29 << 4)) != 0) goto break_b32;
                        v30 = (uint32_t)v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            goto break_b32;
                        }
                        v29 = v30;
                    }
                }
                for (;;) {
                L_b29:
                    if (v19 == (uint32_t)v22) {
                        v29 = v19;
                        goto break_b32;
                    }
                    v29 = (uint32_t)v22;
                    if (*(uint32_u *)(v20 + (v29 << 4)) != 0) goto break_b32;
                    v22 = (uint32_t)v22 + 1;
                }
            continue_b23:
                sub_140c888d0((void *)v14 + 360, v19 << 1);
            }
        break_b32:
            v13 = v13 + 1;
            *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v29 << 4) + 8) = v15;
        } while (v13 != (uint64_t)v12);
        v7 = *(ptr_u *)&g_14763b048;
    }
    v31 = v7->f0x40_32;
    if (v7->f0x138_32 < v31) {
        sub_145791040((void *)v7 + 312, v31);
        v7 = *(ptr_u *)&g_14763b048;
    }
    v32 = v7->f0x44_32;
    if (v7->f0x148_32 < v32) {
        sub_145791040((void *)v7 + 328, v32);
        v7 = *(ptr_u *)&g_14763b048;
        v33 = v7->f0x44_32;
    } else {
        v33 = v32;
    }
    if (v7->f0x158_32 < (uint32_t)v33) {
        sub_145791040((void *)v7 + 344, v33); return;
    }
    return;
}
