#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14437aa00.h"

uint64_t sub_14437aa00(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    bool v2;
    uint128_t v3, v7;
    void *v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 0x8220 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x82210) + 16) + 8;
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = (uint32_t)a3 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = a2 + (uint64_t)v5 * 0x82210;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 0x8220) == a3) {
                    v1 = v10 | (v5 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 0x8220 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x82210) + 16) + 8;
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 0x8220 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0x82210) + 16) + 8;
}
