#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a5d3b0.h"
#include "unsorted/1404ab5a0.h"

int32_t sub_144a5d3b0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a02e320;
    if (v1 == 0) {
        return 0xffffffff;
    }
    if ((~a1 & 0x7fff) == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_14a02e328;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 1232;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                v14 = *(uint32_u *)(v9 + 16 + (uint64_t)v13 * 76);
                if ((~v14 & 0x7fff) != 0 && v14 == a1) {
                    return v13 | (v8 << 4);
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v16;
}
