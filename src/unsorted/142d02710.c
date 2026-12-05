#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d02710.h"

uint64_t sub_142d02710(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    bool v2;
    void *v5;
    uint128_t v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8;
    }
    v3 = 0x31935d;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x4444444444444444, 0x4444444444444444)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) == 7) {
                    v1 = v9 | (v4 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8;
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8;
}
