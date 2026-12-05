#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d1160.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090e10.h"
#include "unsorted/14011cb40.h"
#include "unsorted/14019a000.h"
#include "unsorted/140549630.h"
#include "unsorted/1406ca840.h"
#include "unsorted/1406ca8f0.h"
#include "unsorted/140b09710.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"
#include "unsorted/1453b77f0.h"

void sub_1456d1160(struct s_1456d1160_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6;
    void *v2;
    struct s_1456d1160_32 *v4;
    struct s_1456d1160_33 *v5;
    uint64_t v7;

    v1 = a1->f0x500_32;
    v2 = (void *)a1->f0x508_64;
    v3 = (uint32_t)sub_1406ca840(v1, v2, a2);
    if (v3 == -1) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab5d000;
    v5 = (struct s_1456d1160_33 *)sub_1453b77f0(v4->f0x0_32, v4->f0x8_64, *(uint64_u *)(v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 32));
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v5->f0x72_8 = v5->f0x72_8 | 0x40;
        v6 = a1->f0x500_32;
        v2 = (void *)a1->f0x508_64;
    }
    v7 = sub_1406ca840(v6, v2, a2);
    if ((uint32_t)v7 != -1) {
        sub_1456d12b0((void *)a1 + 1280, (uint32_t)v7); return;
    }
    return;
}

void sub_1456d1210(struct s_1456d1210_0 *a1)
{
    struct s_1406cabb0_0 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    if (a1->f0xfc_32 != 0) {
        v1 = (void *)a1 + 256;
        v2 = 0;
        do {
            sub_1406cabb0(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0xfc_32);
    }
    a1->f0xf8_64 = 64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 != NULL) {
        v4 = *(uint32_u *)(*(uint64_u *)(v3 + 32) + 92);
        if ((uint8_t)sub_144fc6490(v4) == 0) {
            if ((uint8_t)sub_144fc64b0(v4) != 0) {
                sub_140b09af0(*(uint64_u *)&g_14ab5d000, v3, 0, 0);
            }
        } else {
            sub_140b09af0(*(uint64_u *)&g_14ab5d000, v3, 0, 0);
        }
    }
    a1->f0x529_8 = 0;
    a1->f0x514_32 = 1;
    return;
}

void sub_1456d12b0(struct s_1456d12b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25;
    void *v5, *v7, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;
    struct s_1456d12b0_32 *v12;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 24;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            *(uint64_u *)(v21 + 32) = v12->f0x10_64;
            *(uint128_u *)(v21 + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 24;
            v27 = v7 + v25 * 24;
            *(uint64_u *)(v27 + 32) = *(uint64_u *)(v26 + 32);
            *(uint128_u *)(v27 + 16) = *(uint128_u *)(v26 + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
