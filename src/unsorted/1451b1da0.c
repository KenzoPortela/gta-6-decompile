#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451b1da0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/1417a9130.h"
#include "unsorted/1451b46d0.h"

int32_t sub_1451b1da0(void *a1, struct s_1451b1da0_1 *a2, struct s_1451b1da0_2 *a3)
{
    uint8_t v1, v2, v9, v15, v24, v25;
    uint32_t v3, v4, v8, v10, v14, v16, v19;
    struct s_1451b5e10_2 *v5;
    struct s_1451b1da0_32 *v6;
    uint16_t v7, v13, v18;
    struct s_1451b5e10_2 *v11;
    struct s_1451b1da0_33 *v12;
    struct s_1451b1da0_34 *v17;
    bool v20;
    void *v21;
    uint64_t v22;
    uint128_t v23, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t local_80;
    uint8_t local_7c[20];
    uint8_t local_68[8];
    uint8_t local_58[8];

    v1 = a3->f0x1b_8;
    v2 = a2->f0x1b_8;
    if (v1 <= v2) {
        return 0;
    }
    if ((uint8_t)(v1 - v2) == 2) {
        v3 = 3;
    } else {
        v4 = a2->f0x0_32;
        if ((uint16_t)v4 > 4799) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v4 << 3) + 3120);
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = v6->f0x8_16;
                v8 = v4 >> 16;
                v9 = v6->f0x48_16 != 0;
                if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1451b5e10_2 *)((uint64_t)v8 * 52 + v6->f0x0_64);
                }
            }
        }
        v10 = a2->f0x4_32;
        if ((uint16_t)v10 > 4799) {
            v11 = NULL;
        } else {
            v12 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v10 << 3) + 3120);
            if (v12 == NULL) {
                v11 = NULL;
            } else {
                v13 = v12->f0x8_16;
                v14 = v10 >> 16;
                v15 = v12->f0x48_16 != 0;
                if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1451b5e10_2 *)((uint64_t)v14 * 52 + v12->f0x0_64);
                }
            }
        }
        v16 = a3->f0x4_32;
        if ((uint16_t)v16 > 4799) {
            return 0;
        }
        v17 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v16 << 3) + 3120);
        if (v17 == NULL) {
            return 0;
        }
        v18 = v17->f0x8_16;
        v19 = v16 >> 16;
        v20 = v17->f0x48_16 != 0;
        if (v19 >= v18) {
            return 0;
        }
        if (((v18 != 0) | v20) == 0 || v5 == NULL || v11 == NULL) {
            v3 = 0;
        } else {
            v21 = (void *)v17->f0x0_64;
            if (v21 == NULL) {
                v3 = 0;
            } else {
                v22 = (uint64_t)v19 * 52;
                *(uint64_u *)&local_7c[12] = v22;
                sub_1451b5e10(a1, local_58, v5, v11, local_7c);
                *(ptr_u *)&local_7c[4] = v5;
                sub_1451b5e10(a1, local_68, v11, v21 + v22, &local_80);
                v23 = *(uint32_u *)&local_68[4];
                v24 = a2->f0x1b_8;
                v25 = a3->f0x1b_8;
                v26 = (uint128_t)as_u32(f32_fma((float)(int32_t)(((v25 + (uint32_t)(v25 == 0)) & 0xff) - 1) * a3->f0x8_f32, 0.5f, as_f32(local_80)));
                v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)*(uint32_u *)local_68 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v23, 0, 1, 5, 4));
                v28 = v_fadd32x4(v27, *(uint128_u *)v11);
                v29 = (uint128_t)as_u32(f32_fma((float)(int32_t)(((v24 + (uint32_t)(v24 == 0)) & 0xff) - 1) * a2->f0x8_f32, -0.5f, -*(float_u *)local_7c));
                v30 = v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_58[4], (uint128_t)*(uint32_u *)local_58 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fsub32x4(v28, *(uint128_u *)*(uint64_u *)&local_7c[4]));
                v31 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v30, v30, 1, 1, 3, 3), v30 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v32 = (uint64_t)v_fsub32x4(v_fadd32x4(v27, *(uint128_u *)(v21 + *(uint64_u *)&local_7c[12])), v28);
                v33 = v_fmul32x4(v_shuffle64x2(v31, v31, 0, 0), v_shuffle64x2(v32, v32, 0, 0));
                v3 = (uint32_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) + 1;
            }
        }
    }
    return v3;
}
