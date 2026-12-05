#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554e410.h"

int32_t sub_14554e410(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 144;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            for (;;) {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + ((uint64_t)v8 << 3) + 16) == a3) {
                    return v8 | (v3 << 4);
                }
                v9 = (v7 - 1) & v7;
                if (v9 == 0) break;
                v7 = v9;
            }
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v10 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v10;
}
