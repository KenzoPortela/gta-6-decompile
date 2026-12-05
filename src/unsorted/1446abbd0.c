#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446abbd0.h"
#include "unsorted/141c86e50.h"

float sub_1446abbd0(struct s_1446abbd0_0 *a1, struct s_1446abbd0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v31, v33, v43, v44, v49, v51;
    uint64_t v3;
    float v13, v14, v16, v17, v27, v28, v29, v30, v32, v34, v35, v36, v37, v41, v45, v46, v47, v48, v50,
        v52, v53, v54, v55, v57, v58;
    uint32_t v38, v40, v42, v56;
    uint8_t v39;

    v1 = *(uint128_t *)((void *)a2 + 32);
    v2 = *(uint128_t *)a2;
    v3 = *(uint64_u *)atan2f;
    v4 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v_fsub32x4(v2, v1)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9);
    v12 = ((fn_t)v3)(*(uint128_u *)((void *)a2 + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32, v11, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc));
    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)((fn_t)v3)(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = a2->f0x44_f32 + a2->f0x40_f32;
    v18 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    v19 = v_fsub32x4(v_fmuladd32x4(v4, v11 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1), v2);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = (uint128_t)as_u32(v17 * 0.5f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (a1->f0x34_8 == 0) {
        v25 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)a1->f0x8_64, v22), 0);
        v26 = v_fmul32x4(v25, v25);
        v27 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        if (v27 != 0.0f) {
            v28 = as_f32((uint32_t)v24) - as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3));
            if (v28 != 0.0f) {
                v29 = v28 / v27;
                v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
            } else {
                v30 = 0.0f;
            }
        } else {
            v30 = 0.0f;
        }
        v31 = v_fmul32x4((uint128_t)a1->f0x18_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v32 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        if (v32 != 0.0f) {
            v33 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = f32_max_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v18)) - as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
            if (v34 != 0.0f) {
                v35 = v34 / v32;
                v36 = as_f32((uint32_t)(~insert128(v33, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32)));
            } else {
                v36 = 0.0f;
            }
        } else {
            v36 = 0.0f;
        }
        v37 = v36 * v30;
        if (a1->f0x28_f32 >= v37) {
            v38 = 0;
            v39 = 0;
            v40 = as_u32(v37);
            a1->f0x30_32 = v38;
            a1->f0x34_8 = v39;
            return as_f32(v40);
        }
        v41 = f32_fma(a2->f0x48_f32, v37, a1->f0x30_f32);
        v40 = as_u32(v41);
        a1->f0x30_f32 = v41;
        if (a1->f0x0_f32 > v41) {
            v39 = 0;
            a1->f0x34_8 = v39;
            return as_f32(v40);
        }
        v42 = a1->f0x4_32;
        v39 = 1;
    } else {
        v43 = v_fadd32x4((uint128_t)a1->f0x10_64, v22);
        v44 = v_fmul32x4(v43, v43);
        v45 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) - as_f32((uint32_t)v44);
        if (v45 != 0.0f) {
            v46 = as_f32((uint32_t)v24) - as_f32((uint32_t)v44);
            if (v46 != 0.0f) {
                v47 = v46 / v45;
                v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47)));
            } else {
                v48 = 0.0f;
            }
        } else {
            v48 = 0.0f;
        }
        v49 = v_fmul32x4((uint128_t)a1->f0x20_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v50 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)) - as_f32((uint32_t)v49);
        if (v50 != 0.0f) {
            v51 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v52 = f32_max_x86(as_f32((uint32_t)v51), as_f32((uint32_t)v18)) - as_f32((uint32_t)v49);
            if (v52 != 0.0f) {
                v53 = v52 / v50;
                v54 = as_f32((uint32_t)(~insert128(v51, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32)));
            } else {
                v54 = 0.0f;
            }
        } else {
            v54 = 0.0f;
        }
        v55 = v17 * v17;
        if (v55 > as_f32((uint32_t)v24)) {
            v40 = as_u32(v55);
            v56 = a1->f0x4_32;
            v39 = 1;
            a1->f0x30_32 = v56;
            a1->f0x34_8 = v39;
            return as_f32(v40);
        }
        v57 = (v54 + v48) * 0.5f;
        if (a1->f0x2c_f32 >= v57) {
            v40 = as_u32(v57);
            v42 = a1->f0x4_32;
            v39 = 1;
        } else {
            v58 = f32_fma(-a2->f0x48_f32, v57, a1->f0x30_f32);
            v40 = as_u32(v58);
            a1->f0x30_f32 = v58;
            if (!(0.0f >= v58)) {
                v39 = 1;
                a1->f0x34_8 = v39;
                return as_f32(v40);
            }
            v42 = 0;
            v39 = 0;
        }
    }
    a1->f0x30_32 = v42;
    a1->f0x34_8 = v39;
    return as_f32(v40);
}
