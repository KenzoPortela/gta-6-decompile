#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142967ba0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140ddc690.h"
#include "unsorted/141277ae0.h"
#include "unsorted/144dd1ac0.h"

void sub_142967ba0(struct s_142967ba0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v22, v23;
    uint64_t v4, v6, v13, v15, v16, v24, v30, v31;
    void *v5, *v7, *v17, *v18, *v19, *v25, *v26, *v27, *v29;
    uint128_t v8, v21;
    struct s_142967ba0_32 *v12;
    struct s_142967ba0_33 *v20;
    struct s_142967ba0_34 *v28;
    struct s_142967ba0_35 *v32;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff);
                if (v2 - v14 + (v2 < v14 ? v11 : 0) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b16;
                }
                v12 = (void *)v12 + 24;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = v17 + v16 * 24;
            *(uint32_u *)(v18 + 16) = v12->f0x0_32;
            v19 = v18 + 24;
            v20 = *(ptr_u *)v19;
            *(uint64_u *)v19 = v12->f0x8_64;
            v12->f0x8_64 = 0;
            if (v20 != NULL) {
                sub_144dd1d70(v20->f0x30_64);
            }
            *(uint32_u *)(v18 + 32) = v12->f0x10_32;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v15 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v23 = v15 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + (uint64_t)v23 * 24;
            v26 = v7 + v24 * 24;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)(v25 + 16);
            v27 = v26 + 24;
            v28 = *(ptr_u *)v27;
            v29 = v25 + 24;
            *(uint64_u *)v27 = *(uint64_u *)v29;
            *(uint64_u *)v29 = 0;
            if (v28 != NULL) {
                sub_144dd1d70(v28->f0x30_64);
            }
            *(uint32_u *)(v26 + 32) = *(uint32_u *)(v25 + 32);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b16:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v30 + v31) = 128;
    v32 = *(ptr_u *)(v31 + v30 * 24 + 24);
    if (v32 != NULL) {
        sub_144dd1d70(v32->f0x30_64);
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
