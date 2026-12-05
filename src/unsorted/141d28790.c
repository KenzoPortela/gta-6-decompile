#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d28790.h"
#include "unsorted/140014c20.h"
#include "unsorted/140048780.h"
#include "unsorted/140048f30.h"
#include "unsorted/140835770.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

void sub_141d28790(uint32_t a1)
{
    struct s_141d28790_32 *v1;
    uint32_t v2, v4, v6, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23;
    uint64_t v3, v24;
    void *v5, *v13, *v17;
    uint128_t v7, v14, v18;
    uint8_t v8;
    uint8_t local_88[16];
    uint8_t local_70[17];

    *(uint128_t *)local_88 = 0;
    if ((uint8_t)sub_1408423a0(sub_144ddb100(5), 0xdb84788c, a1, local_88) == 0) {
        return;
    }
    v1 = *(ptr_u *)local_88;
    if (((v1 != NULL) & (uint8_t)sub_144dd33e0(v1, *(uint64_u *)&local_88[8], 27, 5)) != 1) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1 + 12 + v3 * 24;
        v6 = *(uint32_u *)&g_149ab7d80;
        v7 = *(uint128_u *)(v5 + 4);
        v8 = *(uint8_t *)(v5 + 20);
        if (v6 != 0) {
            v9 = *(uint32_u *)v5;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = *(ptr_u *)&g_149ab7d88;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & (v6 - 1);
                v17 = v13 + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + 16 + (uint64_t)v21 * 24) == v9) {
                            if ((v21 | (v16 << 4)) != -1) goto continue_b16;
                            goto break_b13;
                        }
                        v22 = (v20 - 1) & v20;
                        v20 = v22;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    break_b13:
        sub_140048f30(local_70, v5);
        if (*(uint8_t *)&local_70[16] == 1) {
            v23 = *(uint32_u *)&local_70[12];
            v24 = (uint64_t)(v23 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v23 & 0xf) * 24;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v5;
            *(uint128_u *)(v24 + 20) = v_shuffle32x4(v7, v7, 0, 1, 3, 2);
            *(uint32_u *)(v24 + 36) = v8;
        }
        v4 = v1->f0x8_32;
    continue_b16:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
