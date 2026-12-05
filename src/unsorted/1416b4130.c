#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b4130.h"
#include "unsorted/140003730.h"

uint128_t sub_1416b4130(struct s_1416b4130_0 *a1, struct s_1416b4130_1 *a2, void *a3)
{
    uint16_t v1;
    bool v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    void *v4, *v14, *v15;
    uint64_t v5, v17, v18, v19;
    float v16, v30, v31;

    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (void *)a2->f0x0_64;
        v3 = 0;
        v5 = 0;
        do {
            v3 = v_fadd32x4(v_fadd32x4(v3, *(uint128_u *)(a3 + v5)), *(uint128_u *)(v4 + v5));
            v5 = v5 + 16;
        } while ((uint32_t)v1 << 4 != v5);
    }
    v6 = (uint128_t)as_u32((float)(int32_t)((uint64_t)v1 << 1));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v3);
    if (v2) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (void *)a2->f0x0_64;
        v15 = (void *)a2->f0x10_64;
        v16 = 1.0f / a2->f0x40_f32;
        v17 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v18 = v17 << 2;
            v19 = v17 + 4;
            v20 = v_fsub32x4(*(uint128_t *)(v14 + v18), v9);
            v21 = v_fsub32x4(*(uint128_t *)(a3 + v18), v9);
            v22 = (uint128_t)as_u32(v16 * *(float_u *)(v15 + v17));
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
            v25 = (uint32_t)v21;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
            v28 = (uint32_t)v20;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v10 = v_fmuladd32x4(v23, v20, v10);
            v11 = v_fmuladd32x4(v21, v23, v11);
            v12 = v_fmuladd32x4(v_fneg32x4(v23), v_fmuladd32x4(v_fneg32x4(v27), v29, v_fmul32x4(v26, v24)), v12);
            v13 = v_fmuladd32x4(v23, v_fmuladd32x4(v26, v29, v_fmul32x4(v27, v24)), v13);
            v17 = v19;
        } while ((uint32_t)v1 << 2 != v17);
    }
    v30 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v31 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v32 = atan2f(f32_fma(-as_f32((uint32_t)v10), v31, f32_fma(as_f32((uint32_t)v11), v30, as_f32((uint32_t)v12))), as_f32((uint32_t)v13) - f32_fma(v30, v31, as_f32((uint32_t)v10) * as_f32((uint32_t)v11)));
    v33 = (uint32_t)as_u128(cosf(v32));
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = sinf(v32);
    v36 = v_fadd32x4(v9, v11);
    v37 = (uint32_t)v35;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fadd32x4(v10, v9);
    v40 = (uint32_t)v36;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
    a1->f0x18_32 = (uint32_t)v32 ^ 0x80000000;
    v43 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v39, v_fmuladd32x4(v_fneg32x4(v34), v41, v_fneg32x4(v_fmul32x4(v38, v42)))), *(uint128_u *)a1, 0, 1, 6, 7), v_fmuladd32x4(v_fneg32x4(v42), v34, v_fmuladd32x4(v38, v41, v39)), 0, 5, 2, 3), v_fsub32x4(v10, v11), 0, 1, 6, 3);
    *(uint128_t *)a1 = v43;
    return v43;
}
