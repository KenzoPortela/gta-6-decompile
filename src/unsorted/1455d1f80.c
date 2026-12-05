#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d1f80.h"
#include "unsorted/1403032c0.h"

void sub_1455d1f80(void *a1, void *a2, void *a3, struct s_1455d1f80_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v8, v11, v12, v13, v14, v15, v16;
    uint32_t v9;

    v1 = a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(a1 + 16);
    v5 = *(uint128_t *)(a1 + 32);
    v6 = *(uint128_t *)(a1 + 48);
    v7 = *(uint128_t *)a3;
    v8 = 3.4028235e38f;
    v9 = v1 > 1 ? v1 : 1;
    for (;;) {
        v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
        v11 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        v12 = v11 * as_f32((uint32_t)v7);
        v13 = as_f32((uint32_t)v10) * v11;
        v14 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        v15 = as_f32((uint32_t)v10) * v14;
        v16 = v14 * as_f32((uint32_t)v7);
        a4->f0x0_f32 = v15;
        a4->f0x4_f32 = v13;
        a4->f0x8_f32 = v16;
        a4->f0xc_f32 = v12;
        v17 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v5))))), v2);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v20) >= v8) {
            *(uint128_t *)a3 = v7;
            return;
        }
        if (as_f32((uint32_t)v20) > 1e-6f) {
            v21 = (uint32_t)v10;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = (uint32_t)v7;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v3)))));
            v26 = v_fmuladd32x4(v6, v24, v_fneg32x4(v_fmuladd32x4(v5, v24, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v3), v22, v_fmul32x4(v22, v4))))));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_shuffle32x4(v26, v25, 0, 5, 2, 3);
            v29 = v_fmul32x4(v28, v25);
            v30 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
            v31 = v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v26, 0, 6, -1, -1);
            v32 = v_fmuladd32x4(v31, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v25, v30, v_shuffle32x4(v29, v29, 1, 0, 6, 7)));
            v33 = v_shuffle32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle64x2(v27, v27, 1, 2)), v32, 0, 0, 5, 4);
            v34 = v_shuffle32x4(v32, v33, 0, 1, 6, 4);
            v35 = v_fmul32x4(v_shuffle32x4(v33, v32, 0, 2, 5, 4), v34);
            v36 = v_fsub32x4(v35, v_shuffle32x4(v35, v35, 1, 0, 7, 6));
            v37 = rcpps(v36);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_shuffle32x4(v34, v34, 3, 1, 6, 4));
            if ((~v_fcmp_olt32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_1455d21b0;
            break;
        }
        *(uint128_t *)a3 = v7;
        return;
    continue_1455d21b0:
        v39 = v_fmul32x4(v28, v17);
        v40 = (uint64_t)v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v17, v30, v_shuffle32x4(v39, v39, 1, 0, 6, 7)));
        v41 = v_fmul32x4(v38, v_shuffle64x2(v40, v40, 0, 0));
        v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v9 == 1) {
            *(uint128_t *)a3 = v7;
            return;
        }
        v8 = as_f32((uint32_t)v20);
        v9 = v9 - 1;
    }
    return;
}
