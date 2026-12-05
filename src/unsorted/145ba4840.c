#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba4840.h"
#include "unsorted/140007980.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140196e10.h"
#include "unsorted/141895e90.h"
#include "unsorted/141897770.h"
#include "unsorted/141dad670.h"
#include "unsorted/142d0e090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145503b80.h"
#include "unsorted/14571fe80.h"

void sub_145ba4840(void)
{
    struct s_145ba48c0_0 *v1;

    if (*(uint64_u *)&g_1498f6ad8 == 0) {
        *(uint64_u *)&g_1498f6ad8 = sub_144d9c160(1);
    }
    if (*(uint64_u *)&g_149aa53b0 == 0) {
        v1 = (struct s_145ba48c0_0 *)sub_144d9c160(72);
        if (v1 != NULL) {
            sub_145ba48c0(v1);
        }
        *(ptr_u *)&g_149aa53b0 = v1;
    }
    sub_145ba48b0();
    sub_145ba49b0();
    sub_141dad670(); return;
}

void sub_145ba48b0(void)
{
    sub_145ba4930(); return;
}

struct s_145ba48c0_0 *sub_145ba48c0(struct s_145ba48c0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 127;
    a1->f0x10_64 = 0xffffffff00000000;
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 1000;
    a1->f0x47_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0;
    if (a1->f0x0_32 * 1392 <= 1599) {
        sub_145ba4af0(a1, 16);
    }
    return a1;
}

void sub_145ba4930(void)
{
    struct s_145ba4930_32 *v1;
    struct s_145ba4930_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ba4930_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x454320a6, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 80);
    }
    v4 = local_10;
    *(ptr_u *)&g_147c30a20 = v1;
    sub_144fd9d80(v4);
    return;
}

uint64_t sub_145ba49b0(void)
{
    struct s_145ba49b0_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v6, v8, v9, v10, v11, v12;
    void *v7;

    v1 = (struct s_145ba49b0_32 *)&g_147c30a90;
    v2 = 0;
    do {
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
        v4 = (uint32_t)(uint8_t)v2 - 1;
        if (v4 > 5) {
            v5 = v4;
            goto continue_b10;
        }
        switch ((uint64_t)v4) {
        case 0:
            sub_14571fe80(v1, 2);
            v6 = v1->f0x4_32;
            v7 = (void *)v1->f0x8_64;
            v1->f0x4_32 = v6 + 1;
            *(uint32_u *)(v7 + ((uint64_t)v6 << 2)) = 0x3485ca1f;
            v8 = v1->f0x4_32;
            v5 = v1->f0x8_64;
            v1->f0x4_32 = v8 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v8 << 2)) = 0x35344d2b;
            goto continue_b10;
        case 1:
            sub_14571fe80(v1, 1);
            v9 = v1->f0x4_32;
            v5 = v1->f0x8_64;
            v1->f0x4_32 = v9 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v9 << 2)) = 0x94fdae17;
            break;
        case 2:
            sub_14571fe80(v1, 1);
            v10 = v1->f0x4_32;
            v5 = v1->f0x8_64;
            v1->f0x4_32 = v10 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v10 << 2)) = 0xeb1fe70;
            goto continue_b10;
        case 3:
            sub_14571fe80(v1, 1);
            v11 = v1->f0x4_32;
            v5 = v1->f0x8_64;
            v1->f0x4_32 = v11 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v11 << 2)) = 0xc7928b7e;
            goto continue_b10;
        case 4:
            v5 = *(int32_u *)(g_1467535c8 + ((uint64_t)v4 << 2)) + (uint64_t)g_1467535c8;
            goto continue_b10;
        case 5:
            sub_14571fe80(v1, 1);
            v12 = v1->f0x4_32;
            v5 = v1->f0x8_64;
            v1->f0x4_32 = v12 + 1;
            *(uint32_u *)(v5 + ((uint64_t)v12 << 2)) = 0xec032add;
            break;
        default:
            __unreachable();
        }
        *(uint8_t *)((void *)v1 - 8) = 1;
    continue_b10:
        v1 = (void *)v1 + 104;
        v2 = v2 + 1;
    } while (v2 != 7);
    return v5;
}

void sub_145ba4af0(struct s_145ba4af0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v18;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            *(uint128_u *)(v18 + (v21 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
