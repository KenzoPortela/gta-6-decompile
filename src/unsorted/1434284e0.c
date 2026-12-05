#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434284e0.h"
#include "unsorted/141ee5670.h"

int32_t sub_1434284e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_1487604c0;
    if (v1 == 0) {
        return 20;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_1487604c8;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 912;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 56) != a1) goto continue_14342856c;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 20;
                }
                return sub_1434285c0(v5 + (uint64_t)(v14 >> 4) * 912 + (uint64_t)(v13 & 0xf) * 56 + 24, a2, a3);
            continue_14342856c:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 20;
}

int32_t sub_1434285c0(struct s_1434285c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_1434285c0_32 *v6;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return a1->f0x0_32;
    }
    v2 = a3;
    v3 = (void *)a1->f0x18_64;
    v4 = (uint64_t)a2 << 32;
    v5 = v4 + v2;
    v6 = *(ptr_u *)(v3 + ((v5 % v1) << 3));
    for (;;) {
        if (v6 == NULL) {
            v6 = *(ptr_u *)(v3 + ((v4 % v1) << 3));
            for (; v6 != NULL; v6 = v6->f0x10_64) {
                if (v4 == v6->f0x0_64) {
                    a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
                    return a1->f0x0_32;
                }
            }
            v6 = *(ptr_u *)(v3 + ((uint64_t)(a3 % v1) << 3));
            for (; v6 != NULL; v6 = v6->f0x10_64) {
                if (v6->f0x0_64 == v2) {
                    a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
                    return a1->f0x0_32;
                }
            }
            v6 = *(ptr_u *)v3;
            for (;;) {
                if (v6 == NULL) {
                    return a1->f0x0_32;
                }
                if (v6->f0x0_64 == 0) {
                    a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
                    return a1->f0x0_32;
                }
                v6 = (struct s_1434285c0_32 *)v6->f0x10_64;
            }
        }
        if (v5 != v6->f0x0_64) goto continue_1434285f6;
        a1 = (struct s_1434285c0_0 *)(v6->f0x8_64 + 8);
        return a1->f0x0_32;
    continue_1434285f6:
        v6 = (struct s_1434285c0_32 *)v6->f0x10_64;
    }
}
