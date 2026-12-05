#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145254e50.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140303030.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/1452557a0.h"
#include "unsorted/1452558b0.h"

int8_t sub_145254e50(struct s_145254e50_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145254e50_32 *v1;
    uint32_t v2, v13, v84, v88, v89, v90, v95, v97;
    uint16_t v3, v4, v92, v94;
    uint128_t v5, v7, v9, v10, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    void *v6, *v12, *v86, *v93;
    uint64_t v8, v11, v87, v91, v99, v100, v101;
    uint8_t v16;
    bool v85, v96;
    struct s_145254e50_33 *v98;
    uint32_t local_b8;
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint8_t local_a8[32];

    v1 = (struct s_145254e50_32 *)a5;
    a1->f0x158_32 = 0x3fffff;
    local_b0 = (uint64_t)a1;
    *(uint32_u *)local_b4 = a3;
    if (v1->f0x8_64 == 0) {
        v1->f0x0_64 = (uint64_t)&local_b0;
        v1->f0x8_64 = (uint64_t)sub_1423d5140;
        v1->f0x10_64 = (uint64_t)sub_1401167b0;
        v1->f0x18_64 = (uint64_t)sub_140004380;
    }
    v2 = *(uint32_u *)local_b4;
    v3 = (uint16_t)v2 & a1->f0x108_16;
    *(uint32_u *)local_b4 = ((uint64_t)v2 & 0xffffffffffff0000) | v3;
    if (v3 == 0) {
        local_b8 = 0;
        return (uint8_t)local_b8 & 1;
    }
    v4 = a1->f0x100_16;
    if (v4 == 0) {
        local_b8 = 0;
        return (uint8_t)local_b8 & 1;
    }
    v5 = *(uint128_t *)a2;
    v6 = a2 + 16;
    v7 = *(uint128_t *)v6;
    v8 = a1->f0xf8_64;
    v9 = v_fmul32x4(v_fadd32x4(v7, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmul32x4(v_fsub32x4(v7, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = 0;
    for (;;) {
        v12 = (void *)(v8 + v11);
        if (*(uint32_u *)(v12 + 80) != 0) goto continue_145254fc7;
        v13 = *(uint32_u *)(v12 + 88);
        if ((*(uint16_u *)local_b4 & (uint16_t)v13) == 0) goto continue_145254fc7;
        v14 = *(uint128_t *)v12;
        v15 = *(uint128_t *)(v12 + 16);
        v16 = v13 & *(uint32_u *)local_b4;
        v17 = v_fmul32x4(v_fadd32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v7, v15) & v_fcmp_ole32x4(v14, v5), 31)) & 7) == 0) {
            if (((v16 & 1) != 0 && (*(uint8_t *)(v12 + 90) != 1 || (v18 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x138_f32 * a1->f0x11c_f32), 0, 1, 2, 4), v19 = v_fmul32x4(v18, v18), v20 = v_fadd32x4(v_fsub32x4(v18, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7), v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v16 & 2) != 0 && (*(uint8_t *)(v12 + 90) != 1 || (v23 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x13c_f32 * a1->f0x120_f32), 0, 1, 2, 4), v24 = v_fmul32x4(v23, v23), v25 = v_fadd32x4(v_fsub32x4(v23, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v16 & 4) != 0 && (*(uint8_t *)(v12 + 90) != 1 || (v28 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x140_f32 * a1->f0x124_f32), 0, 1, 2, 4), v29 = v_fmul32x4(v28, v28), v30 = v_fadd32x4(v_fsub32x4(v28, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v29, v29, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v16 & 8) != 0 && (*(uint8_t *)(v12 + 90) != 1 || (v33 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x144_f32 * a1->f0x128_f32), 0, 1, 2, 4), v34 = v_fmul32x4(v33, v33), v35 = v_fadd32x4(v_fsub32x4(v33, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7), v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_shuffle32x4(v34, v34, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v16 & 0x10) != 0 && (*(uint8_t *)(v12 + 90) != 1 || (v38 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x148_f32 * a1->f0x12c_f32), 0, 1, 2, 4), v39 = v_fmul32x4(v38, v38), v40 = v_fadd32x4(v_fsub32x4(v38, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_shuffle32x4(v39, v39, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v16 & 0x20) != 0 && (*(uint8_t *)(v12 + 90) != 1 || (v43 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x14c_f32 * a1->f0x130_f32), 0, 1, 2, 4), v44 = v_fmul32x4(v43, v43), v45 = v_fadd32x4(v_fsub32x4(v43, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7), v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)))) break;
            if ((v16 & 0x40) == 0) goto continue_145254fc7;
            if (*(uint8_t *)(v12 + 90) != 1) break;
            v48 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x150_f32 * a1->f0x134_f32), 0, 1, 2, 4);
            v49 = v_fadd32x4(v_fsub32x4(v48, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10);
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        } else {
            if (((v16 & 1) != 0 && *(uint8_t *)(v12 + 90) == 1 && (v51 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x138_f32 * a1->f0x11c_f32), 0, 1, 2, 4), v52 = v_fmul32x4(v51, v51), v53 = v_fadd32x4(v_fsub32x4(v51, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7), v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_shuffle32x4(v52, v52, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v16 & 2) != 0 && *(uint8_t *)(v12 + 90) == 1 && (v56 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x13c_f32 * a1->f0x120_f32), 0, 1, 2, 4), v57 = v_fmul32x4(v56, v56), v58 = v_fadd32x4(v_fsub32x4(v56, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7), v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), v_shuffle32x4(v57, v57, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v16 & 4) != 0 && *(uint8_t *)(v12 + 90) == 1 && (v61 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x140_f32 * a1->f0x124_f32), 0, 1, 2, 4), v62 = v_fmul32x4(v61, v61), v63 = v_fadd32x4(v_fsub32x4(v61, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7), v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_shuffle32x4(v62, v62, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v16 & 8) != 0 && *(uint8_t *)(v12 + 90) == 1 && (v66 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x144_f32 * a1->f0x128_f32), 0, 1, 2, 4), v67 = v_fmul32x4(v66, v66), v68 = v_fadd32x4(v_fsub32x4(v66, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7), v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v_shuffle32x4(v67, v67, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v16 & 0x10) != 0 && *(uint8_t *)(v12 + 90) == 1 && (v71 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x148_f32 * a1->f0x12c_f32), 0, 1, 2, 4), v72 = v_fmul32x4(v71, v71), v73 = v_fadd32x4(v_fsub32x4(v71, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7), v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v_shuffle32x4(v72, v72, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v16 & 0x20) != 0 && *(uint8_t *)(v12 + 90) == 1 && (v76 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x14c_f32 * a1->f0x130_f32), 0, 1, 2, 4), v77 = v_fmul32x4(v76, v76), v78 = v_fadd32x4(v_fsub32x4(v76, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10), v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7), v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v_shuffle32x4(v77, v77, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) break;
            if ((v16 & 0x40) == 0 || *(uint8_t *)(v12 + 90) != 1) goto continue_145254fc7;
            v48 = v_shuffle32x4(v17, (uint128_t)as_u32(a1->f0x150_f32 * a1->f0x134_f32), 0, 1, 2, 4);
            v81 = v_fadd32x4(v_fsub32x4(v48, v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10);
            v50 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        }
        v82 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v83 = v_fmul32x4(v48, v48);
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v_shuffle32x4(v83, v83, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
    continue_145254fc7:
        v11 = v11 + 96;
        if ((uint64_t)((uint32_t)v4 << 5) * 3 == v11) {
            local_b8 = 0;
            return (uint8_t)local_b8 & 1;
        }
    }
    v84 = a1->f0x8c_32;
    v85 = (*(uint8_t *)local_b4 & 0x78) != 0;
    if (v84 == 0) {
        local_b8 = (v8 & 0xffffffffffffff00) | 1;
        return (uint8_t)local_b8 & 1;
    }
    v86 = (void *)a1->f0x90_64;
    local_b8 = (v8 & 0xffffffffffffff00) | 1;
    v87 = 0;
    for (;;) {
        v88 = *(uint32_u *)(v86 + v87);
        if (((a4 != 1) & v85) != 0) {
            sub_1452558b0(a1, local_a8, v88, v9);
        } else {
            sub_1452557a0(a1, local_a8, v88, v9);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)&local_a8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_a8, *(uint128_u *)v6)) & 7) != 0) goto continue_b58;
        v89 = v88 & 0x3fffff;
        if (v89 == 0x3fffff) {
            v90 = 0xffffffff;
        } else {
            v90 = v89;
        }
        v91 = (uint64_t)v90 << 1;
        v92 = *(uint16_u *)(a1->f0x18_64 + v91);
        if ((v92 & 0x180) == 128 || (*(uint16_u *)local_b4 & (uint16_t)((uint32_t)1 << ((uint8_t)((uint32_t)v92 >> 9) & 0x1f))) == 0) goto continue_b58;
        v93 = (void *)a1->f0x8_64;
        if (VCALL(v93, 13)(v93, v88)   != 0) goto continue_b58;
        v94 = *(uint16_u *)(a1->f0x18_64 + v91);
        v95 = (uint32_t)v94 & 0x7c;
        v96 = v95 != 4;
        v97 = (int8_t)v94 > -1 ? (uint32_t)v96 : (uint32_t)((v94 & 0x1ff) > 255);
        if ((uint8_t)v97 != 1) goto continue_b58;
        v98 = (struct s_145254e50_33 *)a5;
        v99 = v98->f0x0_64;
        v100 = v98->f0x8_64;
        if (v99 == 0) {
            v101 = ((fn_t)v100)(v88, v97, v96, v95);
        } else {
            v101 = ((fn_t)v100)(v99, v88, v96, v95);
        }
        if ((uint8_t)v101 == 0) break;
        local_b8 = 0;
    continue_b58:
        v87 = v87 + 4;
        if ((uint64_t)v84 << 2 == v87) {
            return (uint8_t)local_b8 & 1;
        }
        v9 = __clobbered_xmm3;
    }
    local_b8 = 0;
    return (uint8_t)local_b8 & 1;
}
