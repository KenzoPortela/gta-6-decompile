#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207c130.h"
#include "unsorted/1413001c0.h"
#include "unsorted/144d9d7a0.h"

int8_t sub_14207c130(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12;
    void *v4, *v7;
    uint128_t v8;

    *(uint8_t *)a1 = 0;
    v1 = sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (*(uint64_u *)&g_149276d30 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)&g_149276d10;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149276d18;
    v5 = 0x1cd3c99;
    for (;;) {
        v6 = v5 & (v3 - 1);
        v7 = v4 + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x404040404040404, 0x404040404040404)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) != 0xe69e4c84) goto continue_14207c1bb;
                if ((v11 | (v6 << 4)) == -1) {
                    return 0;
                }
                *(uint8_t *)a1 = 1;
                return v2;
            continue_14207c1bb:
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
