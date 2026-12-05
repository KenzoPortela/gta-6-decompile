#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b39240.h"
#include "unsorted/140001000.h"
#include "unsorted/140005d90.h"
#include "unsorted/141b39340.h"

int32_t sub_141b39240(uint64_t a1, struct s_141b39340_1 *a2, void *a3)
{
    struct s_141b39240_32 *v1;
    struct s_141b39240_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20;
    void *v6, *v14;
    uint128_t v11, v15;

    v1 = (struct s_141b39240_32 *)sub_141b39340(a1, a2);
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v1->f0x8_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3 & 0x1ffff;
    v6 = (void *)v1->f0x10_64;
    v7 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & (v4 - 1);
        v14 = v6 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + 16 + (v18 << 4)) == v7) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v18 | (v13 << 4)) != -1);
                }
                v19 = (v17 - 1) & v17;
                v17 = v19;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v20 = 0;
            break;
        }
        v12 = v13 + 1;
    }
    return v20;
}
