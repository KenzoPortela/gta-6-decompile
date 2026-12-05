#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145455250.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/1412e3d00.h"
#include "unsorted/1447dae30.h"
#include "unsorted/145f28a70.h"

void class_14667d930::vf13(uint64_t a2, struct s_1447dbe40_3 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;
    int64_t v7;

    v1 = a5;
    v2 = (void *)(uint64_t)this->vt;
    v3 = this->f0x60_64;
    v4 = *(uint64_u *)(((char *)(v2)) + 136);
    if (v4 != (uint64_t)sub_145f28a70) {
        v5 = (void *)((fn_t)v4)(this);
        v2 = (void *)(uint64_t)this->vt;
    } else {
        v5 = (void *)this->f0x8_64;
    }
    v6 = *(uint64_u *)(((char *)(v2)) + 16);
    if (v6 != (uint64_t)sub_1406b05c0) {
        v7 = (uint32_t)((fn_t)v6)();
    } else {
        v7 = this->f0x10_16;
    }
    sub_145455300(v7, v5, a3, a4, v1, a2, v3);
    return;
}

float sub_145455300(int32_t a1, void *a2, struct s_145455300_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v12, *v16, *v25, *v27, *v29;
    uint32_t v4, v11, v154;
    uint8_t v5;
    float v6, v7, v8, v14, v15, v20, v22, v37, v45, v49, v53, v70, v71, v72, v73, v74, v75, v76, v77,
        v98, v99, v100, v124, v144, v145;
    int32_t v9, v153;
    uint64_t v10, v13, v21, v23, v24;
    uint16_t v17, v18, v19;
    uint128_t v26, v28, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v46, v47,
        v48, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v146, v147, v148, v149,
        v150, v151, v152;
    uint8_t local_198[16];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    v4 = a3->f0x20_32;
    if (v4 == -1) {
        v5 = 1;
    } else {
        v5 = (v4 == 0) & a3->f0x24_8;
    }
    if (a1 <= 0) {
        return 0.0f;
    }
    v6 = a3->f0x18_f32;
    v7 = a3->f0x14_f32;
    v8 = a3->f0xc_f32;
    v9 = a3->f0x0_32;
    v10 = (uint32_t)a1;
    v11 = 0;
    for (;;) {
        v12 = ((char *)(v3)) + 8;
        v13 = 0;
        v14 = 0.0f;
        do {
            v15 = *(float_u *)v12;
            v16 = ((char *)(a2)) + v13;
            v17 = *(uint16_u *)(((char *)(v16)) + 28);
            v18 = *(uint16_u *)(((char *)(v16)) + 30);
            v19 = *(uint16_u *)(((char *)(v16)) + 32);
            v20 = *(float_u *)(((char *)(v16)) + 16);
            v21 = (uint32_t)v18 << 4;
            v22 = f32_max_x86(*(float_u *)(((char *)(v16)) + 20), 1.0000009e-18f);
            v23 = (uint32_t)v17 << 4;
            v24 = (uint32_t)v19 << 4;
            v25 = ((char *)(v2)) + v21;
            v26 = *(uint128_t *)v25;
            v27 = ((char *)(v2)) + v24;
            v28 = *(uint128_t *)v27;
            v29 = ((char *)(v2)) + v23;
            v30 = *(uint128_t *)v29;
            v31 = v_fsub32x4(v28, v26);
            v32 = v_fsub32x4(v30, v26);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35));
            v38 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            v39 = rcpps(v38);
            v40 = v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)));
            v41 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43));
            v46 = v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0);
            v47 = rcpps(v46);
            v48 = v_fmul32x4(v31, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
            v49 = *(float_u *)(((char *)(v1)) + ((uint64_t)v17 << 2));
            v50 = v_shuffle32x4(v_fmul32x4(v48, v40), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = *(float_u *)(((char *)(v1)) + ((uint64_t)v19 << 2));
            v54 = acosf(v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v52))), 0, 32)));
            v55 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (!(f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v54)) > v20)) goto continue_b7;
            v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7)));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) != 0) {
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            } else {
                v58 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
                if (f32_lessgreater(as_f32((uint32_t)v40), 0.0f) || f32_unordered(as_f32((uint32_t)v40), 0.0f)) {
                    v59 = insert128(v58, as_u32(as_f32((uint32_t)v58) + as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2))), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v60 = insert128(v59, as_u32(as_f32((uint32_t)v59) / as_f32((uint32_t)v40)), 0, 32);
                    v61 = v_shuffle32x4(v_shuffle32x4(v60, 0x3f800000, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
                    v62 = v_fmul32x4(v61, v61);
                    v56 = v_shuffle32x4(v61, v60, 0, 1, 2, 4);
                } else {
                    v63 = v_shuffle64x2(v40, v40, 1, 2);
                    if (!f32_lessgreater(as_f32((uint32_t)v58), 0.0f) && !f32_unordered(as_f32((uint32_t)v58), 0.0f)) {
                        v64 = (uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) == 0.0f), 0, 32) & 0x3f800000);
                        v65 = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                        goto L_b20;
                    }
                    v66 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v56 = v_shuffle32x4(u128(0x3f800000, 0x0), insert128(v66, as_u32(as_f32((uint32_t)v66) / as_f32((uint32_t)v58)), 0, 32), 0, 4, 2, 3);
                    v62 = v_fmul32x4(v56, v56);
                }
                v57 = v_shuffle32x4(v62, 0, 0, 1, 2, 7);
            }
            v67 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v56);
        L_b20:
            v70 = v20 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v54)), v55, v54));
            *(float_u *)local_198 = v22 * v6;
            v71 = v49 / (v37 * v37);
            v72 = *(float_u *)(((char *)(v16)) + 24);
            v73 = v53 / (v45 * v45);
            if (!(v72 > 0.0f)) {
                v74 = v71 + v73;
                v75 = f32_fma(-*(float_u *)local_198, v15, -v70);
            } else {
                if (v5 == 0) {
                    v76 = *(float_u *)(((char *)(v12)) - 8);
                    v77 = *(float_u *)(((char *)(v12)) - 4);
                } else {
                    v78 = *(uint128_t *)(((char *)(a4)) + v21);
                    v79 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v23), v78);
                    v80 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v24), v78);
                    v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = rsqrtps(v83);
                    v85 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    v87 = rcpps(v86);
                    v88 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = rsqrtps(v90);
                    v92 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
                    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                    v94 = rcpps(v93);
                    v95 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v_fmuladd32x4(v87, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v87, v_fneg32x4(v87))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94)), 0, 0, 1, 2, 7);
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v76 = as_f32((uint32_t)as_u128(acosf(v_select32x4(insert128(v97, (uint32_t)-(int32_t)(as_f32((uint32_t)v97) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v97))), 0, 32)))));
                    *(float_u *)(((char *)(v12)) - 8) = v76;
                    v77 = v72 * (v22 * v7);
                    *(float_u *)(((char *)(v12)) - 4) = v77;
                }
                v74 = (v77 + 1.0f) * (v71 + v73);
                v75 = f32_fma(v77 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v70 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v70 == 0.0f) & 0x3f800000)), v76 - as_f32((uint32_t)v54), -f32_fma(v15, *(float_u *)local_198, v70));
            }
            v98 = v74 + *(float_u *)local_198;
            *(uint64_u *)local_198 = 0x3f0000003f000000;
            *(uint64_u *)&local_198[8] = 0x3f0000003f000000;
            v99 = v75 / v98;
            v100 = v71 * v99;
            v101 = (uint128_t)as_u32(v100 * 0.63661975f);
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = v_ftosi_rtz32x4(v_fadd32x4(v102, (v102 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v104 = v_sitof32x4(v103);
            v105 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v104, v_fmuladd32x4(v104, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v100), 0, 0, 0, 0)));
            v106 = v_fmul32x4(v105, v105);
            v107 = v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v105);
            v108 = v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v109 = v103 & u128(0x100000001, 0x100000001);
            v110 = v_select32x4(v_eq32x4(v109, 0), v107, v108);
            v111 = v_select32x4(v_sub32x4(0, v109), v107, v108);
            v112 = v_eq32x4(v103 & u128(0x200000002, 0x200000002), 0);
            v113 = v_select32x4(v112, v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000));
            v114 = (uint32_t)v32;
            v115 = v_select32x4(v_eq32x4(v_sub32x4(v103, v_eq32x4(v112, v112)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
            v116 = v_fmul32x4(v113, v65);
            v117 = v_fmuladd32x4(v_fneg32x4(v65), v113, u128(0x8000000080000000, 0x8000000080000000));
            v118 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v115);
            v119 = v_shuffle32x4(v116, v117, 0, 5, 2, 3);
            v120 = (uint32_t)v65;
            v121 = v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v65);
            v122 = v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v65);
            v123 = v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v65);
            v124 = as_f32(as_u32(v73) ^ 0x80000000) * v99;
            v125 = (uint128_t)as_u32(v124 * 0.63661975f);
            v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
            v127 = v_ftosi_rtz32x4(v_fadd32x4(v126, (v126 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_198));
            v128 = v_sitof32x4(v127);
            v129 = v_fmuladd32x4(v128, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v128, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0)));
            v130 = v_fmul32x4(v129, v129);
            v131 = v_fmuladd32x4(v_fmul32x4(v130, v129), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v129);
            v132 = v127 & u128(0x100000001, 0x100000001);
            v133 = v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v134 = v_select32x4(v_eq32x4(v132, 0), v131, v133);
            v135 = v_select32x4(v_sub32x4(0, v132), v131, v133);
            *(uint128_t *)v29 = v_fmuladd32x4(v_fmuladd32x4(v123, v118, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v117, v116, 0, 0, 5, 4), v116, 2, 0, 6, 4), v115, 0, 1, 6, 3)), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v122, v118, v_shuffle32x4(v_shuffle32x4(v117, v116, 2, 2, 4, 4), v115, 0, 5, 2, 3)), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v121, v118, v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 2, 5, 4), v115, 4, 1, 2, 3)), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v26)));
            v136 = v_select32x4(v_eq32x4(v127 & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000));
            v137 = v_select32x4(v_eq32x4(v_sub32x4(v127, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v135, v135 ^ u128(0x8000000080000000, 0x8000000080000000));
            v138 = v_fmul32x4(v136, v65);
            v139 = v_fmuladd32x4(v_fneg32x4(v136), v65, u128(0x8000000080000000, 0x8000000080000000));
            v140 = v_shuffle32x4(v138, v139, 0, 5, 2, 3);
            v141 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v137);
            v142 = (uint32_t)v31;
            v143 = v_fmuladd32x4(v_fmuladd32x4(v123, v141, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v139, v138, 0, 0, 5, 4), v138, 2, 0, 6, 4), v137, 0, 1, 6, 3)), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v141, v122, v_shuffle32x4(v_shuffle32x4(v139, v138, 2, 2, 4, 4), v137, 0, 5, 2, 3)), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v141, v121, v_shuffle32x4(v_shuffle32x4(v140, v140, 0, 2, 5, 4), v137, 4, 1, 2, 3)), v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)v25)));
            *(uint128_t *)v27 = v143;
            if (v49 > 1e-5f) {
                v144 = *(float_u *)(((char *)(v1)) + ((uint64_t)v18 << 2));
                if (v144 > 1e-5f && v53 > 1e-5f) {
                    v145 = 1.0f / v49;
                    v146 = *(uint128_t *)v29;
                    v147 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v144), 0, 4, 2, 3));
                    v148 = (uint32_t)v147;
                    v149 = (uint128_t)as_u32(as_f32((uint32_t)v147) + v145 + as_f32((uint32_t)v_shuffle32x4(v147, v147, 1, 1, 3, 3)));
                    v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                    v151 = rcpps(v150);
                    v152 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v151, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v151, v_fneg32x4(v151)), v_fmuladd32x4(v_fsub32x4(v30, v146), v_shuffle32x4((uint128_t)as_u32(v145), (uint128_t)as_u32(v145), 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v28, v143), v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
                    *(uint128_t *)v29 = v_fsub32x4(v146, v152);
                    *(uint128_t *)v25 = v_fsub32x4(*(uint128_t *)v25, v152);
                    *(uint128_t *)v27 = v_fsub32x4(*(uint128_t *)v27, v152);
                }
            }
            *(float_u *)v12 = v99 + v15;
            v14 = f32_fma(v99, v99, v14);
        continue_b7:
            v13 = v13 + 36;
            v12 = ((char *)(v12)) + 12;
        } while ((v10 << 2) + (v10 << 5) != v13);
        v153 = v11 + 1;
        if (v153 >= v9) {
            v154 = as_u32(v14);
            break;
        }
        if (!(v14 > v8)) {
            v154 = as_u32(v14);
            break;
        }
        v11 = v153;
    }
    return as_f32(v154);
}
