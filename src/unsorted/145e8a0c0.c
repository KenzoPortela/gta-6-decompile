#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8a0c0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140676520.h"
#include "unsorted/140b69900.h"
#include "unsorted/140b6a600.h"
#include "unsorted/145454f10.h"

int32_t sub_145e8a0c0(struct s_145e8a0c0_0 *a1, struct s_145e8a0c0_1 *a2, uint8_t a3)
{
    void *v1, *v6;
    uint128_t v2, v3, v7, v8, v11, v12, v16, v22, v25, v28, v29, v33, v35, v36, v39, v41, v42, v43, v47,
        v48, v51, v52, v53, v55, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    float v4, v9, v14, v15, v17, v19, v21, v23, v24, v30, v31, v32, v34, v37, v38, v40, v44, v54, v56,
        v93;
    uint64_t v5, v59;
    uint32_t v10, v20, v27, v46, v50;
    uint8_t v13;
    struct s_145e8a0c0_32 *v18, *v26, *v45, *v49;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (void *)a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    v4 = a2->f0x18_f32;
    v5 = *(uint64_u *)atan2f;
    v6 = (void *)a2 + 16;
    v7 = ((fn_t)v5)(*(uint128_u *)v6 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x14_32);
    v8 = ((fn_t)v5)(v2, v3);
    v9 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f;
    v10 = -(int32_t)(0.0f <= v9);
    local_ec = as_u32(v9);
    v11 = v_select32x4((uint128_t)v10, v8, v7);
    if (!(v4 > -1.0f)) {
        v12 = 0xbfc90fdb;
    } else if (!(1.0f > v4)) {
        v12 = 0x3fc90fdb;
    } else {
        v12 = asinf(v4);
    }
    v13 = a1->f0x98_8;
    if (((v13 ^ 1) | a3) == 0) {
        v14 = a1->f0x90_f32;
    } else {
        a1->f0x90_32 = v11;
        a1->f0x94_32 = v12;
        v14 = as_f32((uint32_t)v11);
    }
    v15 = as_f32((uint32_t)v11) - v14;
    if (v15 > 3.1415927f) {
        v16 = insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32);
    } else if (-3.1415927f > v15) {
        v16 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32);
    } else {
        v16 = v11;
    }
    v17 = *(float_u *)&g_14abbef4c;
    v18 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v19 = as_f32((uint32_t)v12) - a1->f0x94_f32;
    v20 = v18->f0x2c_32;
    v21 = 1.0f / v17;
    if (v13 != 0) {
        v22 = v18->f0x28_32;
    } else {
        v22 = 0;
    }
    local_f0 = v12;
    v23 = a1->f0x20_f32;
    v24 = a1->f0x3c_f32;
    local_f4 = as_u32(v23);
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 88, insert128(v16, as_u32((as_f32((uint32_t)v16) - v14) * v21), 0, 32), v22, v20, 1,   &v25);
    v26 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v27 = v26->f0x34_32;
    if (a1->f0x98_8 == 1) {
        v28 = v26->f0x30_32;
    } else {
        v28 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 116, insert128(v12, as_u32(v19 * v21), 0, 32), v28, v27, 1,   &v29);
    v30 = -v17;
    v31 = as_f32((uint32_t)v16) + f32_fma(v30, as_f32((uint32_t)v25), -v24);
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32));
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(as_f32((uint32_t)v12) + f32_fma(v30, as_f32((uint32_t)v29), -v23),   &v36);
    v37 = as_f32((uint32_t)v16) - as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v31 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31 + 3.1415927f), insert128(v16, as_u32(v31), 0, 32), v35), v35));
    v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, 0xc0490fdb));
    v39 = fmodf(v38 + v37, 6.2831855f);
    v40 = as_f32((uint32_t)v39) - v38;
    v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
    v42 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v37 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v37), insert128(v16, as_u32(v37), 0, 32), v41), v41);
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(as_f32((uint32_t)v12) - as_f32((uint32_t)v36),   &v43);
    v44 = as_f32((uint32_t)v11) - as_f32((uint32_t)v42);
    a1->f0x90_32 = v11;
    a1->f0x94_32 = v12;
    if (v44 > 3.1415927f) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32);
    } else if (-3.1415927f > v44) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32);
    }
    sub_140b6a600((void *)a1 + 60, v42);
    sub_140b6a600((void *)a1 + 32, v43);
    v45 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v46 = v45->f0x1c_32;
    if (a1->f0x98_8 == 1) {
        v47 = v45->f0x18_32;
    } else {
        v47 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 60, v11, v47, v46, 1,   &v48);
    v49 = (struct s_145e8a0c0_32 *)a1->f0x18_64;
    v50 = v49->f0x24_32;
    if (a1->f0x98_8 == 1) {
        v51 = v49->f0x20_32;
    } else {
        v51 = 0;
    }
    v52 = atan2f(v_shuffle64x2(v3, v3, 1, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v2, v2, 1, 0));
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 32, (uint32_t)v12, v51, v50, 1,   &v53);
    v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v55 = fmodf(v54 + as_f32((uint32_t)v48), 6.2831855f);
    v56 = as_f32((uint32_t)v55) - v54;
    v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
    v58 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48) + 3.1415927f), v48, v57), v57);
    v59 = ((int32_t (*)(FD_ANYARGS))sub_145454f10)(v53,   &v60);
    sub_140b6a600((void *)a1 + 60, v58);
    sub_140b6a600((void *)a1 + 32, v60);
    v61 = (uint32_t)v58;
    v62 = (uint128_t)as_u32(as_f32((uint32_t)v58) * 0.63661975f);
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_ftosi_rtz32x4(v_fadd32x4(v63, (v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v65 = v_sitof32x4(v64);
    v66 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v65, v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
    v69 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = v64 & u128(0x100000001, 0x100000001);
    v71 = v_select32x4(v_eq32x4(v70, 0), v68, v69);
    v72 = v_select32x4(v_sub32x4(0, v70), v68, v69);
    v73 = v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
    v74 = v_select32x4(v_eq32x4(v_sub32x4(v64, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
    v75 = v_fmuladd32x4(v73, 0x3f80000000000000, v_fmul32x4(v74, 0x3f800000));
    v76 = v_fmuladd32x4(v_fneg32x4(v73), 0x3f800000, v_fmul32x4(v74, 0x3f80000000000000));
    v77 = (uint128_t)as_u32(as_f32((uint32_t)v60) * 0.63661975f);
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = (uint32_t)v60;
    v80 = v_ftosi_rtz32x4(v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v81 = v_sitof32x4(v80);
    v82 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v81, v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v79, v79, 0, 0, 0, 0)));
    v83 = v_fmul32x4(v82, v82);
    v84 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
    v85 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v86 = v80 & u128(0x100000001, 0x100000001);
    v87 = v_select32x4(v_eq32x4(v86, 0), v84, v85);
    v88 = v_select32x4(v_sub32x4(0, v86), v84, v85);
    v89 = v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
    v90 = v_eq32x4(v87, v87);
    v91 = v_select32x4(v_eq32x4(v_sub32x4(v80, v90) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
    v92 = v_fmuladd32x4(v_fneg32x4(v89), v76, v_fmul32x4(v91, u128(0x3f800000, 0x0)));
    v93 = as_f32(~v10 & (uint32_t)v52);
    *(uint128_t *)v6 = v_fmuladd32x4(v89, u128(0x3f800000, 0x0), v_fmul32x4(v76, v91));
    v94 = (uint128_t)as_u32(v93 * 0.63661975f);
    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
    v96 = v_ftosi_rtz32x4(v_fadd32x4(v95, (v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v97 = v_sitof32x4(v96);
    v98 = v_fmuladd32x4(v97, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v97, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0)));
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v98);
    v102 = v96 & u128(0x100000001, 0x100000001);
    v103 = v_select32x4(v_eq32x4(v102, 0), v101, v100);
    v104 = v_select32x4(v_sub32x4(0, v102), v101, v100);
    v105 = v_select32x4(v_eq32x4(v96 & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
    v106 = v_select32x4(v_eq32x4(v_sub32x4(v96, v90) & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v92), v105, v_fmul32x4(v75, v106));
    *(uint128_t *)v1 = v_fmuladd32x4(v105, v75, v_fmul32x4(v92, v106));
    a1->f0x98_8 = 1;
    return v59;
}
