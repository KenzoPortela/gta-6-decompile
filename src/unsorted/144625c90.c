#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144625c90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140115100.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14026e850.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145404590.h"

int8_t sub_144625c90(struct s_144625c90_0 *a1, struct s_144625c90_1 *a2, struct s_144625c90_2 *a3, struct s_144625c90_3 *a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v8, v9, v16, v17, v18, v19, v20, v23, v33, v34, v35, v36, v38, v39;
    struct s_14026e850_1 *v2;
    int32_t v6;
    void *v7, *v37;
    struct s_144625c90_32 *v10;
    uint64_t v11, v12, v14, v25;
    struct s_144625c90_33 *v13;
    uint32_t v15;
    struct s_144625c90_34 *v21;
    float v22, v26, v27, v28, v29, v30, v31, v32;
    uint8_t v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(a3->f0x38_64 + 64);
    v2 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
    if (a3->f0x0_32 != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = a4->f0xc_32;
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)v2 + 80)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    sub_145404590(a1->f0x9c_32, &local_a8);
    v6 = a3->f0x4_32;
    v7 = (void *)a3->f0x38_64;
    v8 = *(uint128_t *)(v7 + ((int64_t)v6 << 4));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
    local_b8 = v8;
    v10 = (struct s_144625c90_32 *)a3->f0x30_64;
    if (lshr32(v10->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
        v11 = 0xffff000000000000;
    } else {
        v11 = (uint64_t)*(uint16_u *)(v7 + ((int64_t)v6 << 1) + 240) << 48;
    }
    v12 = sub_1401c0010(*(uint64_u *)((void *)a3 + ((int64_t)v6 << 3) + 32), *(uint16_u *)((void *)v10 + ((uint64_t)(uint32_t)v6 << 1) + 40));
    v13 = *(ptr_u *)((void *)a3 + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = v13->f0x10_32;
        v14 = v15 + (v15 == 0);
    }
    sub_14026e850(&local_98, v2, ((uint64_t)(uint16_t)v12 << 32) | (v14 | v11), &local_b8, (uint32_t)(uint16_t)v9 | 0x10000);
    v16 = local_98;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = (struct s_144625c90_34 *)sub_1450bb780(a2->f0x9c_32);
    if (v21 == NULL) {
        v22 = 0.0f;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v21->f0x8_64,   &v21,   &v23);
        v22 = f32_min_x86(as_f32((uint32_t)v23), a4->f0x28_f32);
    }
    v24 = a2->f0xfa_8;
    v25 = ((uint64_t)v21 & 0xffffffffffffff00) | v24;
    if ((uint8_t)(v25 - 7) > 1) {
        if ((uint8_t)(v25 - 12) > 2) {
            v26 = a4->f0x28_f32;
            v27 = a4->f0x24_f32;
            v28 = a4->f0x1c_f32;
            v29 = a4->f0x20_f32;
            v30 = v26 - v27;
            if (v30 >= 1e-6f) {
                v31 = (v22 - v27) / v30;
                v32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), v29 - v28, v28);
            } else {
                v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= v22), (uint128_t)as_u32(v29), (uint128_t)as_u32(v28)));
            }
        } else {
            v32 = a4->f0x30_f32;
        }
    } else {
        v32 = a4->f0x2c_f32;
    }
    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v33 = a4->f0x34_32;
    v34 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, local_a8), v1), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
    if ((uint8_t)(v24 - 12) < 3 || as_f32((uint32_t)v36) > a4->f0x10_f32) {
        v37 = (void *)a5;
        v38 = (uint128_t)as_u32(v22 * *(float_u *)&g_14abbef4c);
        v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36);
        if ((v_fcmp_uge32x4(*(uint128_t *)v37, v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v37 = v39;
            return 1;
        }
    }
    return 0;
}
