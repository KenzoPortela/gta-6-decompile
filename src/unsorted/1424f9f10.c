#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424f9f10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144ea95d0.h"

void sub_1424f9f10(struct s_1424f9f10_0 *a1, void *a2)
{
    struct s_1424f9f10_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v13;
    struct s_1424f9f10_33 *v5, *v7;
    struct s_1424f9f10_34 *v6;
    float v8, v10, v11, v12, v18, v19, v20, v21, v22, v23, v26, v28, v34, v35, v36, v37, v38, v39, v40,
        v42, v43;
    struct s_1424f9f10_35 *v9;
    uint128_t v14, v15, v16, v17, v24, v25, v27, v29, v30, v31, v32, v33, v41;

    v1 = (struct s_1424f9f10_32 *)a1->f0x8_64;
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    v5 = NULL;
    v6 = NULL;
    do {
        v7 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) {
            v5 = (v7->f0x1198_8 & 4) == 0 ? v7 : NULL;
        }
        if (v6 == NULL) {
            v6 = (struct s_1424f9f10_34 *)(((int64_t)(v7->f0x1198_64 << 61) >> 63) & (uint64_t)v7);
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    if (v5 == NULL || v6 == NULL) {
        return;
    }
    v8 = v5->f0x9b4_f32;
    v9 = (struct s_1424f9f10_35 *)a1->f0x10_64;
    v10 = a1->f0x30_f32;
    v11 = 9.8f * v9->f0x50_f32;
    v12 = v6->f0x9b4_f32;
    v13 = sub_144eaa000(v5->f0xae8_64, v5->f0xaf0_64);
    v14 = (uint128_t)as_u32(9.8f * v9->f0x54_f32);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (((uint8_t)v17 & 1) != 0) {
        v18 = as_f32(((uint32_t)v15 & 0x80000000) | 0x3fc90fdb);
    } else {
        v18 = 0.0f;
    }
    v19 = as_f32((uint32_t)v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15));
    v20 = v19 * v19;
    v21 = v20 * v20;
    v22 = a1->f0x40_f32;
    v23 = f32_min_x86(v22, f32_fma(v21 * v21 * v19, f32_fma(v20, f32_fma(v20, f32_fma(v20, f32_fma(v20, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v20 * v19, f32_fma(v20, f32_fma(v20, -0.142089f, 0.19993551f), -0.33333147f), v18 + v19)) + v11 * (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * *(float_u *)v13 / (v10 * v10));
    if (v10 >= 0.0f) {
        v24 = (uint128_t)as_u32(v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = atan2f(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 == 0.0f) & 0x3f800000)) * as_f32(a1->f0x34_32 ^ 0x80000000), v24);
        v26 = f32_fma(as_f32((uint32_t)v24), 0.6666667f, -0.33333334f);
        v27 = ~insert128(0x3f2aaaab, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32);
        v28 = as_f32((uint32_t)v27) * as_f32((uint32_t)v25);
        v29 = insert128(v27, as_u32(v28), 0, 32);
        v30 = (uint128_t)as_u32(v9->f0x5c_f32 * 9.8f);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = rcpps(v31);
        v33 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (((uint8_t)v33 & 1) != 0) {
            v34 = as_f32(((uint32_t)v31 & 0x80000000) | 0x3fc90fdb);
        } else {
            v34 = 0.0f;
        }
        v35 = as_f32((uint32_t)v_select32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31));
        v36 = v35 * v35;
        v37 = v36 * v36;
        v38 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v28) & 0x3f800000));
        v39 = f32_fma(-v38, f32_fma(v37 * v37 * v35, f32_fma(v36, f32_fma(v36, f32_fma(v36, f32_fma(v36, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v36 * v35, f32_fma(v36, f32_fma(v36, -0.142089f, 0.19993551f), -0.33333147f), v34 + v35)), v28);
        v40 = as_f32((uint32_t)v_select32x4(insert128(0x3b3bd74a, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32), 0xbf800000, ~insert128(0x3b3bd74a, (uint32_t)-(int32_t)(v39 == 0.0f), 0, 32) & 0x3f800000));
        if (!f32_lessgreater(v38, v40) && !f32_unordered(v38, v40) && as_f32(as_u32(v28) & 0x7fffffff) > v9->f0x58_f32) {
            v29 = insert128(0x3b3bd74a, as_u32(v39), 0, 32);
        }
        v41 = (uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v41)), 0, 32), v41, (uint128_t)as_u32(f32_min_x86(v22, as_f32((uint32_t)v29)))));
    } else {
        v42 = 0.0f;
        v41 = (uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v43 = f32_fma(v23, *(float_u *)a2, v42);
    *(float_u *)a2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < as_f32((uint32_t)v41)), v41, (uint128_t)as_u32(f32_min_x86(v22, v43)))) / v22;
    return;
}
