#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd45b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/144dd3120.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_144fd45b0(uint32_t a1, void *a2)
{
    return sub_144fd4620(a1, a2, *(uint64_u *)&g_14ab56e38);
}

void *sub_144fd45c0(struct s_144fd45c0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_144dd9c90_0 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)sub_144dd3120(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 352);
    if (v2 != (uint64_t)sub_144e6da50) {
        v3 = (struct s_144dd9c90_0 *)((fn_t)v2)(v1);
    } else {
        v3 = v1 + 432;
    }
    v4 = sub_144dd9c70(v3, 0x6e24e5b7);
    if (v4 != 0) {
        return (void *)(v4 + 112);
    }
    return NULL;
}

uint64_t sub_144fd4620(uint32_t a1, void *a2, struct s_144fd4620_2 *a3)
{
    struct s_144fd4620_32 *v1;
    uint64_t v2;
    uint128_t v3, v7;
    uint32_t v4, v5, v8, v9, v10, v11, v12;
    void *v6;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_144fd4620_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = (uint8_t)v2 & 0x7f;
    v4 = (uint32_t)v2 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = a2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (v10 << 4)) != v2) goto continue_144fd46a1;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return *(uint64_u *)(a2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
            continue_144fd46a1:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return 0;
        }
        v4 = v5 + 1;
    }
}
