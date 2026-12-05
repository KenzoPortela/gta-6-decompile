#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b2d70.h"
#include "unsorted/140005d90.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/1451e9e00.h"

int8_t sub_1415b2d70(uint32_t a1, uint16_t a2)
{
    uint128_t v1, v2;

    v1 = sub_1451e9e50(a2, 0.0f, 1.0f, 0x5f2096c3);
    ((void (*)(FD_ANYARGS))sub_1415b2dc0)(a1,   &v2);
    return as_f32((uint32_t)v2) > as_f32((uint32_t)v1);
}

void sub_1415b2dc0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v7, *v10;
    uint32_t v4, v6, v8, v9, v12, v13, v14, v15;
    struct s_1415b2dc0_32 *v5;
    uint128_t v11;

    v1 = sub_144f013e0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 836);
    } else {
        v3 = sub_144e59150(a1);
        if (v3 == 0) {
            return;
        }
        v2 = (void *)(v3 + 320);
    }
    v4 = *(uint32_u *)v2;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1415b2dc0_32 *)sub_1451e9fc0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = 0x1d24a09;
    for (;;) {
        v9 = v8 & (v6 - 1);
        v10 = v7 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, u128(0x1010101010101010, 0x1010101010101010)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != 10) goto continue_1415b2e90;
                if (((v9 << 4) | v14) == -1) {
                    return;
                }
                return;
            continue_1415b2e90:
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return;
        }
        v8 = v9 + 1;
    }
}
