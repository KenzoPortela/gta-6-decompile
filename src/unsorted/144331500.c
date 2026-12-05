#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144331500.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14047ce60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450e55f0.h"
#include "unsorted/145103010.h"

void *class_1465c4470__vf1_off1(struct s_144331500_0 *a1, void *a2, struct s_14004dc20_0 *a3)
{
    uint64_t v1, v2;
    struct s_144331500_32 *v3;
    uint32_t v4, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v24;
    struct s_144331500_33 *v5, *v7;
    void *v6, *v13, *v17;
    uint128_t v14, v18;
    uint8_t local_98[44];

    v1 = sub_144e6ea00(a3, 0);
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_1450e5730(local_98);
        *(uint64_u *)&local_98[16] = v1;
        *(uint32_u *)&local_98[24] = 0x41c80000;
        v2 = sub_14047ce60(a3, 1);
        *(uint32_u *)&local_98[40] = *(uint32_u *)&local_98[40] | (v2 != 0);
        v3 = (struct s_144331500_32 *)sub_145103010(*(uint64_u *)&g_14ab5cdf8, local_98);
        if (v3 == NULL) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return a2;
        }
        if (a1->f0xc_8 != 1) {
            v5 = (struct s_144331500_33 *)v3->f0x380_64;
            if (v5 == NULL) {
                v4 = a1->f0x8_32;
                *(uint32_u *)a2 = v4;
                return a2;
            }
            v6 = (void *)v5 + 8;
        } else {
            v7 = (struct s_144331500_33 *)v3->f0x380_64;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = v7->f0x8_32;
            }
            v9 = a1->f0x10_32;
            if (v9 == 0) {
                v4 = a1->f0x8_32;
                *(uint32_u *)a2 = v4;
                return a2;
            }
            v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)a1->f0x18_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & (v9 - 1);
                v17 = v13 + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v8) goto continue_144331639;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) {
                            v4 = a1->f0x8_32;
                            *(uint32_u *)a2 = v4;
                            return a2;
                        }
                        v6 = v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20;
                        goto break_b8;
                    continue_144331639:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    v4 = a1->f0x8_32;
                    *(uint32_u *)a2 = v4;
                    return a2;
                }
                v15 = v16 + 1;
            }
        }
    break_b8:
        v24 = *(uint32_u *)v6;
        if (v24 == 0) {
            v4 = a1->f0x8_32;
        } else {
            v4 = v24;
        }
        *(uint32_u *)a2 = v4;
    }
    return a2;
}
