#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144851ee0.h"
#include "unsorted/141df5350.h"
#include "unsorted/145f2b360.h"

void sub_144851ee0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_149e57650;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e57658;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 8464;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 528) == a1) {
                    v14 = v13 | (v8 << 4);
                    if (v14 != -1) {
                        sub_145f2b360(v14); return;
                    }
                    return;
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
