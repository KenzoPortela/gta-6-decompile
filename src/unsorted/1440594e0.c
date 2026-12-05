#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440594e0.h"
#include "unsorted/14335cfa0.h"

void sub_1440594e0(struct s_1440594e0_0 *a1, float a2, void *a3)
{
    uint16_t v1, v13;
    void *v2, *v4, *v9, *v14, *v16, *v21;
    uint128_t v3, v5, v6, v10, v11, v12, v15, v17, v18, v22, v23, v24;
    uint64_t v7, v19;
    float v8, v20;

    v1 = a1->f0x50_16;
    if (v1 == 0) {
        v2 = (void *)a1->f0x60_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)v2;
        }
    } else {
        v4 = (void *)a1->f0x48_64;
        v3 = *(uint128_t *)(v4 + ((uint64_t)(uint32_t)((uint64_t)v1 + 0xffffffff) << 5) + 16);
        if (v1 != 1) {
            v5 = *(uint128_t *)(v4 + 32);
            v6 = *(uint128_t *)(v4 + 48);
            if (!(as_f32((uint32_t)v5) > a2)) {
                v7 = (uint64_t)v1 - 1;
                v8 = as_f32((uint32_t)v5);
                v9 = v4 + 80;
                for (;;) {
                    if (v7 == 1) goto L_b11;
                    v5 = *(uint128_t *)(v9 - 16);
                    v10 = *(uint128_t *)v9;
                    if (!(as_f32((uint32_t)v5) > a2)) {
                        v7 = v7 - 1;
                        v8 = as_f32((uint32_t)v5);
                        v9 = v9 + 32;
                        v6 = v10;
                    } else {
                        v11 = v6;
                        v6 = v10;
                        break;
                    }
                }
            } else {
                v8 = as_f32((uint32_t)*(uint128_t *)v4);
                v11 = *(uint128_t *)(v4 + 16);
            }
            v12 = (uint128_t)as_u32(a2 - v8);
            v3 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_fsub32x4(v6, v11), v11);
        }
    }
L_b11:
    *(uint128_t *)(a3 + 16) = v3;
    v13 = a1->f0x70_16;
    if (v13 == 0) {
        v14 = (void *)a1->f0x80_64;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = *(uint128_t *)v14;
        }
    } else {
        v16 = (void *)a1->f0x68_64;
        v15 = *(uint128_t *)(v16 + ((uint64_t)((uint32_t)v13 - 1) << 5) + 16);
        if (v13 == 1) {
            *(uint128_t *)(a3 + 32) = v15;
            return;
        }
        v17 = *(uint128_t *)(v16 + 32);
        v18 = *(uint128_t *)(v16 + 48);
        if (!(as_f32((uint32_t)v17) > a2)) {
            v19 = (uint64_t)v13 - 1;
            v20 = as_f32((uint32_t)v17);
            v21 = v16 + 80;
            for (;;) {
                if (v19 == 1) {
                    *(uint128_t *)(a3 + 32) = v15;
                    return;
                }
                v17 = *(uint128_t *)(v21 - 16);
                v22 = *(uint128_t *)v21;
                if (as_f32((uint32_t)v17) > a2) {
                    v23 = v18;
                    v18 = v22;
                    v24 = (uint128_t)as_u32(a2 - v20);
                    v15 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_fsub32x4(v18, v23), v23);
                    *(uint128_t *)(a3 + 32) = v15;
                    return;
                }
                v19 = v19 - 1;
                v20 = as_f32((uint32_t)v17);
                v21 = v21 + 32;
                v18 = v22;
            }
        }
        v20 = as_f32((uint32_t)*(uint128_t *)v16);
        v23 = *(uint128_t *)(v16 + 16);
        v24 = (uint128_t)as_u32(a2 - v20);
        v15 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_fsub32x4(v18, v23), v23);
    }
    *(uint128_t *)(a3 + 32) = v15;
    return;
}
