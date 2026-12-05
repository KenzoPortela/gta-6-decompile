#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580e3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1406f68f0.h"
#include "unsorted/140beb530.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/141a3d320.h"
#include "unsorted/141b51370.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"

int32_t sub_14580e3e0(struct s_14580e3e0_0 *a1)
{
    uint64_t v1, v5, v9, v11, v13, v14;
    struct s_14580e3e0_32 *v2;
    struct s_14580e3e0_33 *v3;
    void *v4, *v7, *v10, *v12;
    uint32_t v6, v8;
    struct s_14580e3e0_34 *v15;
    struct s_144dc42f0_1 *v16;

    if (*(uint64_u *)&g_14a4b9c50 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_14580e3e0_32 *)sub_140e942c0(a1);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_140004b40(&g_1478b11d8);
    v3 = *(ptr_u *)&g_14a4b9c50;
    v4 = (void *)v3->f0x338_64;
    v5 = v2->f0x19b_8 | ((uint64_t)*(uint32_u *)v2->f0x88_64 << 8);
    v6 = (uint32_t)sub_141a3d320(v3->f0x330_32, v4, v5);
    if (v6 == -1) {
        v1 = 0;
        sub_144d9dab0(&g_1478b11d8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (void *)v3->f0x328_64;
    v8 = (uint32_t)sub_14580e590(v3->f0x320_32, v7, *(uint64_u *)(v4 + (uint64_t)(v6 >> 4) * 272 + ((v6 & 0xf) << 4) + 24));
    v9 = v8 != -1 ? (uint64_t)(v8 >> 4) * 400 + (uint64_t)v7 + (uint64_t)(v8 & 0xf) * 24 + 16 : 0;
    if (v8 == -1) {
        v1 = 0;
        sub_144d9dab0(&g_1478b11d8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = (void *)(v9 + 12);
    if (*(uint32_u *)v10 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_1478b11d8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = 0;
    v12 = NULL;
    v1 = 0;
    for (;;) {
        v13 = *(uint64_u *)(*(uint64_u *)(v9 + 16) + (v11 << 3));
        if (v13 != v5) {
            if (v12 == NULL) {
                v14 = sub_144dc4490(a1->f0x9c_32);
                if (v14 == 0) {
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_1478b11d8);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v12 = (void *)(v14 + 32);
            }
            v15 = (struct s_14580e3e0_34 *)sub_141b51370(v13);
            if (v15 != NULL) {
                v16 = (struct s_144dc42f0_1 *)sub_140e93e80(v15->f0x88_64, v15->f0x19a_8);
                if (v16 != NULL) {
                    sub_144dc42f0(v12, v16, 2, 0x4e20, 1);
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v11 = v11 + 1;
        if (v11 >= *(uint32_u *)v10) {
            sub_144d9dab0(&g_1478b11d8);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
}

int32_t sub_14580e590(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + (uint64_t)v11 * 24 + 16) == a3) {
                    return v11 | (v6 << 4);
                }
                v12 = (v10 - 1) & v10;
                if (v12 == 0) break;
                v10 = v12;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v13 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v13;
}
