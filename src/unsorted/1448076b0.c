#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448076b0.h"
#include "unsorted/140006c10.h"

int32_t sub_1448076b0(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v4, *v5, *v6, *v45;
    struct s_1448076b0_32 *v2;
    int32_t v3;
    float v7, v8, v10, v11, v12, v25, v27, v30, v40, v44;
    uint32_t v9;
    uint64_t v13, v16, v17;
    uint128_t v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v28, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v41, v42, v43;

    v1 = (void *)a7;
    v2 = (struct s_1448076b0_32 *)a8;
    v3 = a11;
    v4 = (void *)a12;
    v5 = (void *)a5;
    v6 = (void *)a6;
    v7 = as_f32(a9);
    v8 = as_f32(a10);
    if (a1 < 1) {
        v9 = 0;
    } else {
        v10 = a4 + v8;
        v11 = a4 + v7;
        v12 = v10 + v11;
        v13 = 0;
        v14 = *(uint128_t *)v6;
        v15 = *(uint128_t *)v5;
        v16 = 0;
        v9 = 0;
        v17 = 1;
        do {
            v18 = v_shuffle32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v20 = v_fsub32x4(*(uint128_t *)(a2 + v13), v15);
            v21 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
            v22 = v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
            v23 = v_fadd32x4(v22, v22);
            v24 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v19)), v_fmuladd32x4(v23, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v20));
            v25 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            if (!(as_f32(as_u32(v25) & 0x7fffffff) > v12)) {
                v26 = v_shuffle32x4(v24, 0, 0, 5, 2, 3);
                v27 = -(1.0f / v10 * 0.5f);
                v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = f32_fma(v27, v25 + v10, 1.0f) * v11;
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v30 * v30)) {
                    v31 = *(uint128_t *)v2;
                    v32 = v_fsub32x4(*(uint128_t *)(a3 + v13), *(uint128_u *)v1);
                    v33 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
                    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
                    v37 = v_fadd32x4(v36, v36);
                    v38 = v2->f0xc_32;
                    v39 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
                    v40 = as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3));
                    if (!(as_f32(as_u32(v40) & 0x7fffffff) > v12) && (v41 = v_shuffle32x4(v39, 0, 0, 5, 2, 3), v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v44 = f32_fma(v27, v40 + v10, 1.0f) * v11, !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > v44 * v44))) goto L_b7;
                }
            }
            v45 = v4 + (int64_t)(int32_t)v9 * 24;
            *(uint64_u *)v45 = v16 | 0xffffffff00000001;
            *(uint16_u *)(v45 + 8) = 0;
            *(uint64_u *)(v45 + 12) = 0x3f8000003f800000;
            *(uint32_u *)(v45 + 20) = 0xffff;
            v9 = v9 + 1;
            v14 = *(uint128_t *)v6;
            v15 = *(uint128_t *)v5;
        L_b7:
            if (v17 >= (uint32_t)a1) {
                return v9;
            }
            v13 = v13 + 16;
            v16 = v16 + 0x10000;
            v17 = v17 + 1;
        } while ((int32_t)v9 < v3);
    }
    return v9;
}
