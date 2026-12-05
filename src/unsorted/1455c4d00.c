#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c4d00.h"

int8_t sub_1455c4d00(uint32_t a1, void *a2, uint32_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    uint128_t v5, v9;
    void *v8;

    v1 = a3 == 0x7fffffff ? a3 : a4 | (a3 << 16);
    if (a1 == 0) {
        return 0;
    }
    v2 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = a2 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) == v1) {
                    return (v12 | (v7 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
