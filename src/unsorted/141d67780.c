#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d67780.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/142b26690.h"

int8_t sub_141d67780(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922d10;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            for (;;) {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (v10 << 4)) == a1) {
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        return 0;
                    }
                    v12 = sub_142b2d320(*(uint64_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24), a2, 1);
                    return (uint32_t)v12 > 4;
                }
                v13 = (v9 - 1) & v9;
                if (v13 == 0) break;
                v9 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
