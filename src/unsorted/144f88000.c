#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f88000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14097db10.h"

int8_t sub_144f88000(struct s_144f88000_0 *a1, struct s_144f88000_1 *a2, struct s_144f88000_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint32_t v26, v74;
    uint8_t v27, v28, v29;

    v1 = *(uint128_t *)((void *)a1 + 208);
    v2 = a2->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a3->f0x0_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)a1 + 224);
    v7 = a2->f0x4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)((void *)a1 + 240);
    v12 = a2->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a3->f0x8_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)((void *)a1 + 272);
    v17 = *(uint128_t *)((void *)a1 + 288);
    v18 = *(uint128_t *)((void *)a1 + 304);
    v19 = *(uint128_t *)((void *)a1 + 336);
    v20 = *(uint128_t *)((void *)a1 + 352);
    v21 = *(uint128_t *)((void *)a1 + 368);
    v22 = *(uint128_t *)((void *)a1 + 400);
    v23 = *(uint128_t *)((void *)a1 + 416);
    v24 = *(uint128_t *)((void *)a1 + 432);
    v25 = v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, v_select32x4(v_fcmp_ole32x4(v11, 0), v15, v13), v_fmuladd32x4(v6, v_select32x4(v_fcmp_ole32x4(v6, 0), v10, v8), v_fmuladd32x4(v1, v_select32x4(v_fcmp_ole32x4(v1, 0), v5, v3), *(uint128_u *)((void *)a1 + 256)))), v_fmuladd32x4(v18, v_select32x4(v_fcmp_ole32x4(v18, 0), v15, v13), v_fmuladd32x4(v17, v_select32x4(v_fcmp_ole32x4(v17, 0), v10, v8), v_fmuladd32x4(v16, v_select32x4(v_fcmp_ole32x4(v16, 0), v5, v3), *(uint128_u *)((void *)a1 + 320))))), v_fmuladd32x4(v21, v_select32x4(v_fcmp_ole32x4(v21, 0), v15, v13), v_fmuladd32x4(v20, v_select32x4(v_fcmp_ole32x4(v20, 0), v10, v8), v_fmuladd32x4(v19, v_select32x4(v_fcmp_ole32x4(v19, 0), v5, v3), *(uint128_u *)((void *)a1 + 384))))), v_fmuladd32x4(v24, v_select32x4(v_fcmp_ole32x4(v24, 0), v15, v13), v_fmuladd32x4(v23, v_select32x4(v_fcmp_ole32x4(v23, 0), v10, v8), v_fmuladd32x4(v22, v_select32x4(v_fcmp_ole32x4(v22, 0), v5, v3), *(uint128_u *)((void *)a1 + 448))))), 0);
    v26 = movemask32x4(v25);
    if (a4 == NULL) {
        return (v26 == 0) & 1;
    }
    v27 = ((uint8_t)v26 == 0) | a1->f0x5dc_8;
    if ((v27 & 1) == 0) {
        v28 = 0;
    } else {
        if (v_eq32x4(v25, v25) == 0) {
            v29 = 0;
        } else {
            v30 = *(uint128_t *)a3;
            v31 = *(uint128_t *)a2;
            v32 = *(uint128_t *)((void *)a1 + 96);
            v33 = *(uint128_t *)((void *)a1 + 112);
            v34 = a1->f0x2b8_32;
            v35 = *(uint128_t *)((void *)a1 + 128);
            v36 = v_fmul32x4(v_fadd32x4(v30, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v37 = v_fmul32x4(v_fsub32x4(v30, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v38 = *(uint128_t *)((void *)a1 + 656);
            v39 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v40 = v_shuffle32x4(v32, v35, 0, 4, 1, 5);
            v41 = (uint32_t)v36;
            v42 = a1->f0x2a0_32;
            v43 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle32x4(v40, v39, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v39, 0, 4, 1, 5))));
            v44 = a1->f0x2b0_32;
            v45 = v_fsub32x4(*(uint128_t *)((void *)a1 + 624), v_shuffle32x4(v43, v43, 1, 1, 5, 5));
            v46 = a1->f0x2b4_32;
            v47 = (uint32_t)v43;
            v48 = v_fsub32x4(*(uint128_t *)((void *)a1 + 608), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
            v49 = a1->f0x2a4_32;
            v50 = a1->f0x2c0_32;
            v51 = v_fneg32x4(v38);
            v52 = v_shuffle32x4(v_fmul32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37), 0, 0, 1, 2, 7);
            v53 = v_shuffle32x4(v_fmul32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v56 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v57 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)a1 + 736)), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v61 = a1->f0x2a8_32;
            v62 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)a1 + 720)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = a1->f0x2c4_32;
            v65 = a1->f0x2c8_32;
            v66 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v67 = v_shuffle32x4(v_fmul32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v37), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_shuffle32x4(v_fmul32x4(v37, *(uint128_u *)((void *)a1 + 752)), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fmul32x4(v38, *(uint128_u *)((void *)a1 + 1472));
            v72 = v_fcmp_ole32x4(v_fsub32x4(v56, v71), v60 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_ole32x4(v_fsub32x4(v66, v71), v59 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_ole32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 848), v_shuffle32x4(v43, v43, 2, 2, 6, 6)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)a1 + 832)), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000));
            if (a1->f0x5db_8 != 0) {
                v72 = v_shuffle32x4(v72, 0, 4, 1, 2, 3);
            }
            v73 = v_shuffle32x4(0, v72, 0, 0, 5, 5);
            v74 = movemask32x4(v_shl32x4(~v_lshr32x4((pshufb(v72, u128(0x302010003020100, 0x302010080808080)) | (v73 | v_shuffle32x4(v73, v72, -1, -1, -1, 6))) & *(uint128_u *)((void *)a1 + 864), 31) & (v_fcmp_une32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38) & (v_fcmp_ole32x4(v_fmuladd32x4(v51, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) & v_fcmp_ole32x4(v_fmuladd32x4(v51, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) & (v_fcmp_ole32x4(v_fmuladd32x4(v51, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) & (v_fcmp_ole32x4(v_fsub32x4(v66, v38), v59) & v_fcmp_ole32x4(v_fsub32x4(v56, v38), v60))))), 31));
            v29 = (uint8_t)v74 | a1->f0x5d5_8;
        }
        *(uint8_t *)a4 = v29;
        if ((uint8_t)v26 == 0) {
            return 1 & 1;
        }
        v28 = v29 & 0xf8;
    }
    *(uint8_t *)a4 = v28;
    return v27 & 1;
}
