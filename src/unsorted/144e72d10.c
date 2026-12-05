#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e72d10.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/141db89e0.h"
#include "unsorted/14205df30.h"
#include "unsorted/143824eb0.h"

int8_t sub_144e72d10(struct s_144e72d10_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v13, v14, v15, v16;
    bool v3;
    void *v5, *v10;
    uint128_t v7, v11;

    if (*(uint32_u *)&g_148fef11c == 0) {
        return sub_14205df30(a1->f0x3c8_16);
    }
    v1 = *(uint32_u *)&g_148fef118;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x5c_32 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)&g_148fef120;
    v6 = v1 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) & 0x3fffff;
                if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v2 == v15) & (v2 != 0x3fffff)) : (uint32_t)v3) != 0) {
                    return (v14 | (v9 << 4)) != -1;
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
