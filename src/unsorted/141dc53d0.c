#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc53d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1407485e0.h"
#include "unsorted/14195c7a0.h"
#include "unsorted/142afc550.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145a29250.h"

void sub_141dc53d0(struct s_142afd0e0_0 *a1, uint32_t a2, uint64_t a3, struct s_141dc53d0_3 *a4, uint8_t a5)
{
    struct s_141dc53d0_32 *v1, *v23;
    uint8_t v2;
    uint64_t v3, v17, v21;
    void *v4, *v8, *v12;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v16, v18, v19, v20, v24, v25;
    uint128_t v9, v13;
    struct s_141dc53d0_33 *v22;
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_70;
    uint128_t local_58;

    v1 = (struct s_141dc53d0_32 *)a4->f0x8_64;
    v2 = a5;
    local_88 = *(uint128_u *)a4;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    if (v2 != 0) {
        v3 = 0;
    } else {
        sub_144f61e80(&local_70);
        v3 = local_70;
        a3 = (uint32_t)a3;
    }
    sub_14195c7a0(local_b0, v3, a3, &local_88);
    v4 = (void *)a1 + ((uint64_t)a2 << 4);
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = *(uint32_u *)local_b0;
        v7 = *(uint32_u *)&local_b0[4];
        if ((v6 | v7) != 0) {
            v8 = *(ptr_u *)(v4 + 8);
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v5 - 1);
                v12 = v8 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        v17 = (uint64_t)v12 + 16 + (uint64_t)v16 * 24;
                        v18 = *(uint32_u *)v17;
                        v19 = *(uint32_u *)(v17 + 4);
                        if ((v18 | v19) != 0 && v18 == v6 && v19 == v7) {
                            if ((v16 | (v11 << 4)) != -1) goto L_b20;
                            goto break_b17;
                        }
                        v20 = (v15 - 1) & v15;
                        if (v20 == 0) break;
                        v15 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    }
break_b17:
    v21 = *(uint64_u *)local_b0;
    local_58 = *(uint128_u *)&local_b0[8];
    sub_145a29250(v4, &local_70, v21, &local_58);
    v22 = *(ptr_u *)&local_b0[16];
    local_98 = *(uint128_u *)&local_b0[8];
    if (v22 != NULL) {
        v22->f0x8_32 = v22->f0x8_32 + 1;
    }
    sub_142afd0e0(a1, a2, 1, &local_98);
L_b20:
    sub_1407485e0(*(uint64_u *)&local_b0[16]);
    v23 = (struct s_141dc53d0_32 *)a4->f0x8_64;
    if (v23 != NULL) {
        v24 = v23->f0x8_32;
        v23->f0x8_32 = v24 - 1;
        if (v24 == 1) {
            VCALL(v23, 1)(v23);
            v25 = v23->f0xc_32;
            v23->f0xc_32 = v25 - 1;
            if (v25 == 1) {
                VCALL(v23, 2)(v23);
            }
        }
    }
    return;
}
