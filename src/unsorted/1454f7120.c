#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f7120.h"
#include "unsorted/1452a5b60.h"

void sub_1454f7120(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v18, v19, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint64_t v12, v20, v22;
    float v16, v17, v21, v25;
    uint8_t local_c8[48];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    if (v4 == NULL) {
        if (a1 < 1) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (uint128_t)as_u32(a4);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = 0;
            v5 = 0;
            v6 = 0;
            v9 = 0;
            v7 = 0;
            v8 = 0;
            do {
                v13 = v_fmul32x4(v11, *(uint128_u *)(a2 + v12));
                v14 = v_fmul32x4(v11, *(uint128_u *)(a3 + v12));
                v12 = v12 + 16;
                v15 = (uint32_t)v13;
                v5 = v_fadd32x4(v13, v5);
                v6 = v_fadd32x4(v14, v6);
                v9 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9);
                v7 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v7);
                v8 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v8);
            } while ((uint64_t)(uint32_t)a1 << 4 != v12);
        }
        v16 = (float)a1;
        v17 = v16;
    } else {
        if (a1 < 1) {
            v16 = 0.0f;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
        } else {
            v18 = (uint128_t)as_u32(a4);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = 0;
            v16 = 0.0f;
            v7 = 0;
            v5 = 0;
            v6 = 0;
            v9 = 0;
            v8 = 0;
            do {
                v21 = *(float_u *)(v4 + v20);
                v22 = v20 << 2;
                v23 = v_fmul32x4(v19, *(uint128_u *)(a2 + v22));
                v24 = v_fmul32x4(v19, *(uint128_u *)(a3 + v22));
                v20 = v20 + 4;
                v25 = as_f32((uint32_t)-(int32_t)(0.0f < v21) & as_u32(1.0f / v21));
                v16 = v25 + v16;
                v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
                v7 = v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v7);
                v5 = v_fmuladd32x4(v26, v23, v5);
                v6 = v_fmuladd32x4(v24, v26, v6);
                v27 = (uint32_t)v23;
                v9 = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v9);
                v8 = v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v8);
            } while ((uint64_t)(uint32_t)a1 << 2 != v20);
        }
        v17 = (float)a1;
    }
    v28 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v16), insert128(0x3f800000, as_u32(1.0f / v16), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_fmul32x4(v29, v5);
    v31 = v_fmul32x4(v29, v6);
    v32 = (uint128_t)as_u32(as_f32((uint32_t)v30) * v17);
    v33 = v_fneg32x4(v_fmul32x4(v31, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)));
    *(uint128_t *)local_c8 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v9);
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v7);
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v8);
    sub_1452a7a60(local_c8, v3);
    v34 = (uint128_t)as_u32(1.0f / a4);
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    *(uint128_t *)v2 = v_fmul32x4(v30, v35);
    *(uint128_t *)v1 = v_fmul32x4(v31, v35);
    return;
}
