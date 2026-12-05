#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145758060.h"
#include "unsorted/1413d46b0.h"

int32_t sub_145758060(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v3, *v12;
    bool v4;
    uint128_t v9, v13;

    v1 = *(uint32_u *)&g_14aad3fd0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_14aad3fd8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v1 - 1);
        v12 = v3 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                v17 = *(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) & 0x3fffff;
                if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v2 == v17) & v4) : (uint32_t)(v2 == 0x3fffff)) != 0) {
                    return v16 | (v11 << 4);
                }
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0xffffffff;
}
