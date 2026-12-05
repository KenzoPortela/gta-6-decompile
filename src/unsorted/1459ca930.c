#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ca930.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/1415a8310.h"
#include "unsorted/141cb33c0.h"
#include "unsorted/1429d1620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145503b80.h"

void *sub_1459ca930(struct s_1459ca930_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1459ca9a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        v5 = v4 + 8;
        *(uint32_u *)v4 = *(uint32_u *)a2;
        *(uint128_u *)v5 = 0;
        sub_1459caa80(v5, a2 + 8);
    }
    return v4;
}

void sub_1459ca9a0(struct s_1459ca9a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v8, v9, v10;
    uint32_t v3;
    struct s_1459ca9a0_32 *v5, *v7;
    struct s_1459caa80_0 *v6;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = (struct s_1459ca9a0_32 *)(a1->f0x8_64 + 8);
        v6 = (struct s_1459caa80_0 *)(v2 + 8);
        v7 = v5;
        v8 = v4;
        do {
            if ((uint64_t)v6 != 8) {
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)((void *)v7 - 8);
                *(uint128_u *)v6 = 0;
                sub_1459caa80(v6, v7);
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        do {
            sub_141cb33c0(v5);
            v9 = v5->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v5->f0x8_64 = 0;
            v5 = (void *)v5 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1459caa80(struct s_1459caa80_0 *a1, struct s_1459caa80_1 *a2)
{
    uint32_t v1, v3, v6, v7, v13, v17;
    uint64_t v2, v5, v9, v10, v11, v14, v18;
    void *v4, *v8, *v12, *v15, *v19;
    uint128_t v16;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_1429d4d90(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            do {
                *(uint64_u *)(v4 + v5) = 0x8080808080808080;
                *(uint64_u *)(v4 + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 400;
            } while ((uint64_t)v3 * 400 != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
        a1->f0x4_32 = v7;
        return;
    }
    v8 = (void *)a2->f0x8_64;
    local_60 = (uint64_t)a2;
    do {
        v9 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b14;
            v10 = (uint64_t)v8 + 16 + v9 * 24;
            local_58 = *(uint128_u *)v10;
            v11 = sub_144dd1900(&local_58, 16, 0);
            v12 = (void *)a1->f0x8_64;
            v13 = a1->f0x0_32 - 1;
            v14 = ((uint32_t)v11 >> 7) & v13;
            for (;;) {
                v15 = v12 + v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v11 & 0x7f;
            v19 = v15 + v18 * 24;
            *(uint64_u *)(v19 + 32) = *(uint64_u *)(v10 + 16);
            *(uint128_u *)(v19 + 16) = *(uint128_u *)v10;
            v6 = v6 - 1;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 400;
    } while (v6 != 0);
    v7 = *(uint32_u *)(local_60 + 4);
    a1->f0x4_32 = v7;
    return;
}
