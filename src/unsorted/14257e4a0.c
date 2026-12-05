#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257e4a0.h"

void sub_14257e4a0(struct s_14257e4a0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v26, v27, v29, v40, v41, v42, v43, v45, v46, v47, v48, v49;
    float v24, v25, v28, v30, v32;
    uint32_t v31, v38;
    uint8_t v33, v34, v35, v36, v37, v39;
    void *v44;

    if ((a2 & 0xf) != 3) {
        return;
    }
    v1 = v_shuffle32x4((uint128_t)a1->f0x0_64, (uint128_t)a1->f0x0_32, 0, 1, 5, 4);
    v2 = v_shuffle32x4((uint128_t)a1->f0x10_64, (uint128_t)a1->f0x10_32, 0, 1, 5, 4);
    v3 = v_shuffle32x4((uint128_t)a1->f0x20_64, (uint128_t)a1->f0x20_32, 0, 1, 5, 4);
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fsub32x4(v3, v1);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_fmul32x4(v5, v5);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v11 = v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5, v4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v1), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v2, v16), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v3, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v23) - as_f32((uint32_t)v23);
    v25 = f32_max_x86(v24, -3.4028235e38f);
    v26 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v23);
    v27 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v23);
    v28 = f32_min_x86(v24, 3.4028235e38f);
    v29 = insert128(v23, as_u32(v28), 0, 32);
    v30 = f32_min_x86(as_f32((uint32_t)v26), v28);
    v31 = v_fcmp_uge32x4(v27, insert128(v26, as_u32(v30), 0, 32));
    v32 = f32_max_x86(as_f32((uint32_t)v26), v25);
    v33 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v26, v29) & v31) & (3.4028235e38f > v24);
    v34 = !(as_f32((uint32_t)v27) > v32) & (as_f32((uint32_t)v26) > v25);
    if (v33 != 1 || v34 == 0) {
        v35 = (uint8_t)((uint32_t)v_fcmp_uge32x4(insert128(v23, as_u32(v25), 0, 32), v26) & (uint32_t)v_fcmp_uge32x4(insert128(v26, as_u32(v32), 0, 32), v27)) & (v24 > -3.4028235e38f);
        v36 = (uint32_t)v_fcmp_olt32x4(v26, v29) & v31;
        if ((v36 & 1) == 0 || v35 == 0) {
            v37 = as_f32((uint32_t)v27) > v32;
            if ((v33 & v37) != 0) {
                v38 = 1;
            } else {
                v39 = v30 > as_f32((uint32_t)v27);
                if ((v39 & v35) != 0) {
                    v38 = 1;
                } else {
                    if ((v36 & v37) == 0 && (v39 & v34) == 0) {
                        return;
                    }
                    v38 = 0;
                }
            }
        } else {
            v38 = 2;
        }
    } else {
        v38 = 2;
    }
    v40 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v16, 1, 1, 3, 3), v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v16, 0, 1, -1, 5);
    *(uint128_t *)((void *)a1 + 0x60190) = v40;
    v41 = v_shuffle32x4(v_fmul32x4(v40, v1), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    a1->f0x6019c_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) ^ 0x80000000;
    v43 = v_fmul32x4(v40, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v44 = (void *)a1 + (v38 << 4);
    v45 = *(uint128_t *)v44;
    *(uint128_t *)v44 = v_fadd32x4(v45, v43);
    v46 = *(uint128_t *)&a1->f0x20_32;
    v47 = v_fsub32x4(v46, *(uint128_u *)&a1->f0x10_32);
    v48 = v_fsub32x4(v46, *(uint128_u *)a1);
    v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7)), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_shuffle32x4(v47, v47, 2, 0, 5, 7)));
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2))) {
        *(uint128_t *)v44 = v_fsub32x4(v45, v43);
    }
    return;
}
