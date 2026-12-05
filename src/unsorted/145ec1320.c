#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec1320.h"
#include "unsorted/144dd1900.h"

int32_t sub_145ec1320(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v6, v8;
    uint32_t v3, v4, v7, v9, v10, v11, v12;
    void *v5;
    uint128_t local_28;

    if (a1 == 0) {
        return 0xffffffff;
    }
    local_28 = *(uint128_u *)a3;
    v1 = sub_144dd1900(&local_28, 16, 0);
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = *(uint128_u *)a3;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (v8 == *(uint128_u *)(v5 + 16 + (uint64_t)v10 * 24)) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}
