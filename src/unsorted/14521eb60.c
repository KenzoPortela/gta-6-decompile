#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14521eb60.h"

int8_t sub_14521eb60(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_14521eb60_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2, v32;
    float v3, v11, v12, v24, v27, v29, v33, v34, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint128_t v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25, v26, v28,
        v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    void *v7, *v16;

    v1 = a5;
    v2 = a6;
    v3 = a4->f0x0_f32;
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a4;
    v7 = (void *)a4 + 16;
    v8 = *(uint128_t *)v7;
    v9 = a4->f0x14_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a4->f0x24_f32;
    v12 = a4->f0x4_f32;
    v13 = v_fsub32x4(v5, v4);
    v14 = v_shuffle32x4(v10, (uint128_t)as_u32(v11), 0, 4, 2, 3);
    v15 = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = (void *)a4 + 48;
    v17 = *(uint128_t *)v16;
    v18 = insert128(v13, as_u32(as_f32((uint32_t)v13) * f32_fma(v12, v12, v3 * v3)), 0, 32);
    v19 = (uint32_t)v15;
    v20 = *(uint128_t *)&a4->f0x20_32;
    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17)));
    v22 = v_shuffle32x4(v8, (uint128_t)a4->f0x20_32, 0, 4, 2, 3);
    v23 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 6, 7), v_fmuladd32x4(v14, v14, v_fmul32x4(v22, v22)));
    v24 = as_f32((uint32_t)v13) * 0.5f;
    v25 = insert128(v13, as_u32(v24), 0, 32);
    v26 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    v27 = as_f32((uint32_t)v26) * 0.5f;
    v28 = insert128(v26, as_u32(v27), 0, 32);
    v29 = 0.5f * as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
    v30 = insert128(0x3f000000, as_u32(v29), 0, 32);
    v31 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
    v32 = (uint32_t)v_fcmp_olt32x4(v23, v18) & (uint32_t)v_fcmp_olt32x4(v31, v18);
    if (!(as_f32((uint32_t)v23) > as_f32((uint32_t)v31))) {
        if ((v32 & 1) != 0) {
            v33 = as_f32((uint32_t)v8);
            v34 = as_f32((uint32_t)v20);
            v25 = v28;
            v27 = v24;
            v8 = v6;
            v35 = (uint128_t)as_u32(v12);
            v12 = as_f32((uint32_t)v10);
            v10 = v35;
        } else {
            if (as_f32((uint32_t)v23) > as_f32((uint32_t)v31)) {
                v29 = v27;
                v34 = as_f32((uint32_t)v20);
                v28 = v30;
                v20 = v8;
            } else {
                v34 = as_f32((uint32_t)v8);
                v8 = v20;
                v36 = (uint128_t)as_u32(v11);
                v11 = as_f32((uint32_t)v10);
                v10 = v36;
            }
            v33 = as_f32((uint32_t)v6);
            v30 = v28;
            v27 = v29;
            v6 = v8;
            v8 = v20;
        }
    } else if ((v32 & 1) != 0) {
        v33 = as_f32((uint32_t)v8);
        v34 = as_f32((uint32_t)v20);
        v25 = v28;
        v27 = v24;
        v8 = v6;
        v37 = (uint128_t)as_u32(v12);
        v12 = as_f32((uint32_t)v10);
        v10 = v37;
    } else {
        v33 = as_f32((uint32_t)v6);
        v34 = as_f32((uint32_t)v20);
        v6 = v8;
    }
    v38 = v_shuffle32x4(v8, v10, 0, 4, -1, -1);
    v39 = v_shuffle32x4(v38, v6, 0, 1, 2, 4);
    v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39) & v_fcmp_olt32x4(0, v42);
    v45 = v_shuffle32x4(v44, v44, 1, 1, 7, 7);
    v46 = f32_fma(as_f32((uint32_t)v45), v12, as_f32((uint32_t)v44) * v33);
    v47 = f32_fma(as_f32((uint32_t)v45), v11, as_f32((uint32_t)v44) * v34);
    v48 = f32_fma(as_f32((uint32_t)v44), v12, -(as_f32((uint32_t)v45) * v33));
    v49 = f32_fma(as_f32((uint32_t)v44), v11, -(as_f32((uint32_t)v45) * v34));
    v50 = as_f32((uint32_t)v25) * v46;
    v51 = -as_f32((uint32_t)v25);
    v52 = v48 * as_f32((uint32_t)v25);
    v53 = as_f32((uint32_t)v30) * v49;
    v54 = -as_f32((uint32_t)v30);
    v55 = v47 * as_f32((uint32_t)v30);
    v56 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32), insert128(v44, as_u32(f32_fma(v51, v46, -0.0f)), 0, 32), insert128(v25, as_u32(v50), 0, 32))) + as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), insert128(v44, as_u32(f32_fma(v54, v47, -0.0f)), 0, 32), insert128(v44, as_u32(v55), 0, 32))));
    v57 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32), insert128(v45, as_u32(f32_fma(v54, v49, -0.0f)), 0, 32), insert128(v30, as_u32(v53), 0, 32));
    v58 = v_fmuladd32x4(v44, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v39));
    v59 = (uint128_t)as_u32(as_f32((uint32_t)v57) + as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32), insert128(v45, as_u32(f32_fma(v51, v48, -0.0f)), 0, 32), insert128(v45, as_u32(v52), 0, 32))));
    v60 = v_fadd32x4(v58, v21);
    v61 = v_fsub32x4(v21, v58);
    v62 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v57, v44, 5, -1, -1, -1), v44 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v44, 0, 1, 2, 5));
    *(uint128_t *)((void *)a1 + 16) = v_fsub32x4(v60, v62);
    *(uint128_t *)((void *)a1 + 32) = v_fsub32x4(v61, v62);
    *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v61, v62);
    *(uint128_t *)((void *)a1 + 64) = v_fadd32x4(v62, v60);
    a1->f0x48_32 = v1;
    a1->f0x38_32 = v1;
    a1->f0x28_32 = v1;
    a1->f0x18_32 = v1;
    if (v2 != 0) {
        v63 = *(uint128_t *)a4;
        v64 = *(uint128_t *)v7;
        v65 = *(uint128_t *)&a4->f0x20_32;
        v66 = v_fsub32x4(v4, v15);
        v67 = v_fsub32x4(v5, v15);
        v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v67, v66));
        v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v67, v66));
        v70 = (uint32_t)v68;
        v71 = (uint32_t)v69;
        v72 = v_fadd32x4(v_fmuladd32x4(v65, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)v16))), v_fsub32x4(v21, v17));
        v73 = v_fmuladd32x4(v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
        a1->f0x60_64 = v_shuffle32x4(v_fadd32x4(v72, v73), v_fsub32x4(v72, v73), 2, 6, 3, 7);
    }
    return v2;
}
