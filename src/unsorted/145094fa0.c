#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145094fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1401d8360.h"
#include "unsorted/1409536b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144e929d0.h"

void *sub_145094fa0(struct s_145094fa0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v17;
    uint64_t v3, v5, v18;
    void *v4, *v10, *v16;
    uint128_t v7, v11;
    struct s_145094fa0_32 *v19;

    if ((a1->f0x127_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x11c_16 == 0xffff;
    }
    if (v1 != 0) {
        return NULL;
    }
    sub_140004b40(&g_14876fe40);
    v2 = *(uint32_u *)&g_14876fe30;
    if (v2 != 0) {
        v3 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_14876fe38;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != (uint64_t)a1) goto continue_1450950bd;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b14;
                    v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    sub_144d9dab0(&g_14876fe40);
                    return v16;
                continue_1450950bd:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b14:
    sub_144d9dab0(&g_14876fe40);
    if (a1->f0x11c_16 != 0xffff) {
        v18 = sub_144e929d0(a1->f0x100_32);
        v19 = (struct s_145094fa0_32 *)sub_144e8f430(v18 + 16, *(uint32_u *)&g_14999ed44);
        return sub_1401d8360(v19->f0x58_64, a1->f0x11c_16);
    }
    return NULL;
}
