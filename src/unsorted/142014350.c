#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142014350.h"
#include "unsorted/1401807d0.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145037e50.h"

int8_t sub_142014350(uint32_t a1, void *a2, struct s_142014350_2 *a3)
{
    uint32_t v1, v2, v7, v8, v11, v12, v13, v15;
    uint64_t v3, v4, v5, v14;
    uint128_t v6, v10;
    void *v9;
    uint32_t local_5c;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x4_32;
    v2 = a3->f0x8_32;
    local_5c = a3->f0x0_32;
    v3 = sub_144dd1900(&local_5c, 4, 0);
    local_5c = v1;
    v4 = sub_144dd1900(&local_5c, 4, (uint32_t)v3);
    local_5c = v2;
    v5 = sub_144dd1900(&local_5c, 4, (uint32_t)v4);
    v6 = (uint8_t)v5 & 0x7f;
    v7 = (uint32_t)v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = sub_145037e50(v9 + 16 + (uint64_t)v13 * 24, a3);
                if ((uint8_t)v14 != 0) {
                    return (v13 | (v8 << 4)) != -1;
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
