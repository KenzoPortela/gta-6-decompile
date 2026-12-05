#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142061000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140106fd0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"

uint64_t sub_142061000(struct s_142061000_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v5, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20;
    struct s_142061000_32 *v2;
    struct s_142061000_33 *v3;
    uint8_t v4;
    uint64_t v6;
    void *v7, *v15;
    uint128_t v12, v16;

    if ((a3 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142061000_32 *)sub_14515d910(v1);
    v3 = (struct s_142061000_33 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (int32_t)v2->f0x94_32 > 0;
    }
    v5 = v3->f0x30_32;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        if (v4 == 0) {
            return 0;
        }
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & !((a2 >> 20) & 1));
    }
    v7 = (void *)v3->f0x38_64;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & (v5 - 1);
        v15 = v7 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v19 | (v14 << 4)) == -1);
                    if (v4 == 0) {
                        return 0;
                    }
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & !((a2 >> 20) & 1));
                }
                v20 = (v18 - 1) & v18;
                v18 = v20;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    if (v4 != 0) {
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & !((a2 >> 20) & 1));
    }
    return 0;
}
