#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6bcd0.h"

int32_t sub_141d6bcd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v13, v14;
    uint128_t v4, v8;
    void *v7;
    uint64_t v12;

    if (a1 == 0) {
        return 0xffffffff;
    }
    if ((uint16_t)a3 == 0xffff) {
        return 0xffffffff;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 0xb190;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            for (;;) {
                v11 = ctz32(v10);
                v12 = (uint64_t)v7 + 16 + (uint64_t)v11 * 2840;
                if (*(uint16_u *)v12 != 0xffff && *(uint32_u *)v12 == a3) {
                    return v11 | (v6 << 4);
                }
                v13 = (v10 - 1) & v10;
                if (v13 == 0) break;
                v10 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
