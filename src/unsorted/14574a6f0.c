#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574a6f0.h"

int32_t sub_14574a6f0(uint32_t a1, void *a2, uint64_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v10, v11;
    void *v4, *v9;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)(a3 >> 32) & 0x7f;
    v2 = a3 >> 39;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 1168;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            for (;;) {
                v8 = ctz32(v7);
                v9 = v4 + (uint64_t)v8 * 72;
                if ((((uint64_t)*(uint32_u *)(v9 + 16) << 32) | *(uint32_u *)(v9 + 20)) == ror64(a3, 32)) {
                    return v8 | (v3 << 4);
                }
                v10 = (v7 - 1) & v7;
                if (v10 == 0) break;
                v7 = v10;
            }
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v11 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v11;
}
