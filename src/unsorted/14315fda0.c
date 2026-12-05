#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315fda0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14315f9c0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

int32_t sub_14315fda0(struct s_14315fda0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15;
    struct s_14315fda0_32 *v2;
    struct s_14315fda0_33 *v3;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | 4;
    if (a1->f0x8_32 == 0) {
        return v1;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v2 = (struct s_14315fda0_32 *)local_38;
    if (v2 == NULL) {
        return v1;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0 || (int32_t)v2->f0x43c_32 < 3 || v2->f0x8_64 == 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    sub_140240750(v2, &local_38, a2, 1, 0);
    v3 = (struct s_14315fda0_33 *)local_38;
    if (v3 == NULL) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    if ((uint32_t)VCALL(v3, 6)(v3)   != 2) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    v3->f0x100_8 = 1;
    v4 = v3->f0x4f8_32;
    if (v4 == 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return v1;
    }
    v5 = (void *)v3->f0x500_64;
    v6 = (uint8_t)a3 & 0x7f;
    v7 = (uint32_t)a3 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = v5 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 5)) != a3) goto continue_14315fec4;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                    return v1;
                }
                v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 24);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                return v1;
            continue_14315fec4:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return v1;
}
