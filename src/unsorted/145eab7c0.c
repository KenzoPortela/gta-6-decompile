#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eab7c0.h"
#include "unsorted/140b12cc0.h"

int32_t sub_145eab7c0(uint64_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v14;
    uint64_t v2, v3, v8;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_149ff8320;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)v7 * 8592;
        v9 = *(uint128_t *)(g_149ff8330 + v8);
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)((void *)&g_149ff8340 + v8 + (uint64_t)v12 * 536) == a1) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}
