#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ba2350.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1405e0460.h"
#include "unsorted/1405e0540.h"
#include "unsorted/14129ad60.h"
#include "unsorted/141923e80.h"
#include "unsorted/141b37510.h"
#include "unsorted/141cecbb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145538d80.h"
#include "unsorted/145893eb0.h"
#include "unsorted/145a4c9e0.h"

void sub_141ba2350(struct s_141ba2350_0 *a1)
{
    uint32_t v1, v10;
    uint64_t v2, v5, v11, v28;
    uint16_t v3;
    void *v4, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27;
    int32_t v6, v8;
    bool v7;
    uint8_t local_60[32];

    sub_145893eb0();
    sub_141ba2590(a1);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[16] = 0;
    sub_145538d80(local_60, 1);
    if (a1->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = a1->f0x8_64 + (uint64_t)v1 * 24;
            v3 = *(uint16_u *)(v2 + 16);
            if (v3 == 0) goto continue_b5;
            v4 = *(ptr_u *)(v2 + 8);
            v5 = 0;
            do {
                sub_141ba2570(*(uint64_u *)*(uint64_u *)(v4 + v5), local_60);
                v5 = v5 + 8;
            } while ((uint32_t)v3 << 3 != v5);
        continue_b5:
            v6 = v1 + 1;
            v7 = v6 >= a1->f0x10_16;
            v8 = v7 ? 0 : v6;
            a1 = v7 ? NULL : a1;
            v1 = v8;
        } while (((a1 != NULL) | (v1 != 0)) != 0);
    }
    sub_141923e80(local_60);
    v9 = *(ptr_u *)&local_60[24];
    v10 = *(uint32_u *)&local_60[16];
    if (v10 != 0) {
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v12 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v12 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v12 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v12 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v12 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v12 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v12 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v12 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v12 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v12 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v12 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v12 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v12 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v12 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v12 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 272;
        } while ((uint64_t)v10 * 272 != v11);
        v9 = *(ptr_u *)&local_60[24];
    }
    *(uint32_u *)&local_60[20] = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (*(uint16_u *)&local_60[10] != 0) {
        v28 = *(uint64_u *)local_60;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    return;
}

void sub_141ba2570(struct s_1405e0460_1 *a1, struct s_1405e0540_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1405e0460(a2, a1); return;
}

void sub_141ba2590(void *a1)
{
    struct s_141ba2590_32 *v1;
    uint32_t v2, v7, v9, v10, v13, v14;
    uint64_t v3, v6;
    struct s_141ba2590_33 *v4;
    void *v5;
    struct s_141ba2590_34 *v8;
    struct s_141ba2590_35 *v11, *v15;
    struct s_141ba2590_36 *v12;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000201;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 513) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        v7 = 0xffffffff;
    } else {
        sub_145a4c9e0(v4, a1);
        v7 = v4->f0x94_32;
    }
    v8 = *(ptr_u *)&g_14abcd238;
    v9 = v8->f0x4_32;
    v10 = v7 + 1;
    for (;;) {
        if (v10 >= v9) {
            v11 = (void *)v8 + 96;
            break;
        }
        v11 = (struct s_141ba2590_35 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
        if (v11->f0x90_32 == v4->f0x90_32) break;
        v10 = v10 + 1;
    }
    for (;;) {
    continue_b17:
        if (v11->f0x94_32 == -1) break;
        sub_141cecbb0(v11);
        v12 = *(ptr_u *)&g_14abcd238;
        v13 = v12->f0x4_32;
        v14 = v11->f0x94_32 + 1;
        for (;;) {
            if (v14 >= v13) break;
            v15 = (struct s_141ba2590_35 *)(v12->f0x8_64 + (uint64_t)v14 * 192);
            if (v15->f0x90_32 == v11->f0x90_32) {
                v11 = v15;
                goto continue_b17;
            }
            v14 = v14 + 1;
        }
        v11 = (void *)v12 + 96;
    }
    sub_141b37510(513, &g_148effc18, 3); return;
}
