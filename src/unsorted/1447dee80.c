#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447dee80.h"

void sub_1447dee80(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v12, *v33, *v40, *v42, *v44, *v47, *v49, *v54, *v55, *v68;
    struct s_1447dee80_32 *v4;
    uint128_t v5, v6, v7, v8, v16, v18, v20, v30, v34, v38, v45, v46, v48, v50, v51, v52, v53, v56, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v150,
        v151, v153, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198;
    float v9, v13;
    int32_t v10, v11, v199;
    uint64_t v14, v29, v31, v32, v35, v36, v37, v39, v41, v43;
    uint16_t v15, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v57, v85, v86, v87, v88, v149, v152,
        v154, v155;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (struct s_1447dee80_32 *)a5;
    v5 = v4->f0x14_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v4->f0x18_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v4->f0xc_f32;
    v10 = v4->f0x0_32;
    v11 = 0;
    do {
        v12 = a2 + 62;
        v13 = 0.0f;
        v14 = 0;
        do {
            v15 = *(uint16_u *)v12;
            if (v15 == 0) {
                v16 = 0xbf800000;
            } else if (v15 != 0xffff) {
                v16 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v15 * 1.5259255e-5f);
            } else {
                v16 = 0x7f7fffff;
            }
            v17 = *(uint16_u *)(v12 - 16);
            if (v17 == 0) {
                v18 = 0xbf800000;
            } else if (v17 != 0xffff) {
                v18 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v17 * 1.5259255e-5f);
            } else {
                v18 = 0x7f7fffff;
            }
            v19 = *(uint16_u *)(v12 - 32);
            if (v19 == 0) {
                v20 = 0xbf800000;
            } else if (v19 != 0xffff) {
                v20 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v19 * 1.5259255e-5f);
            } else {
                v20 = 0x7f7fffff;
            }
            v21 = *(uint16_u *)(v12 - 62);
            v22 = *(uint16_u *)(v12 - 46);
            v23 = *(uint16_u *)(v12 - 30);
            v24 = *(uint16_u *)(v12 - 60);
            v25 = *(uint16_u *)(v12 - 44);
            v26 = *(uint16_u *)(v12 - 28);
            v27 = *(uint16_u *)(v12 - 12);
            v28 = *(uint16_u *)(v12 - 14);
            v29 = v14 << 2;
            v30 = *(uint128_u *)(v1 + v29);
            v31 = (uint32_t)v21 << 4;
            v32 = (uint32_t)v28 << 4;
            v33 = v2 + v31;
            v34 = *(uint128_t *)v33;
            v35 = (uint32_t)v22 << 4;
            v36 = (uint32_t)v27 << 4;
            v37 = (uint32_t)v24 << 4;
            v38 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)v21 << 2)), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v22 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v23 << 2)), 0, 1, 4, 3);
            v39 = (uint32_t)v23 << 4;
            v40 = v2 + v35;
            v41 = (uint32_t)v25 << 4;
            v42 = v2 + v39;
            v43 = (uint32_t)v26 << 4;
            v44 = v2 + v41;
            v45 = v_fsub32x4(*(uint128_t *)v40, *(uint128_u *)v44);
            v46 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a3 + ((uint64_t)v24 << 2)), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v25 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v26 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v27 << 2)), 0, 1, 2, 4);
            v47 = v2 + v43;
            v48 = v_fsub32x4(*(uint128_t *)v42, *(uint128_u *)v47);
            v49 = v2 + v37;
            v50 = v_fsub32x4(v34, *(uint128_u *)v49);
            v51 = rcpps(v30);
            v52 = v_shuffle32x4(v50, v48, 0, 4, 1, 5);
            v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51);
            v54 = v2 + v32;
            v55 = v2 + v36;
            v56 = v_fsub32x4(*(uint128_t *)v54, *(uint128_u *)v55);
            v57 = *(uint16_u *)(v12 - 48);
            v58 = v_shuffle32x4(v45, v56, 0, 4, 1, 5);
            v59 = v_shuffle32x4(v_shuffle32x4(v50, v48, 2, 6, 3, 7), v_shuffle32x4(v45, v56, 2, 6, 3, 7), 0, 4, 1, 5);
            v60 = v_shuffle32x4(v52, v58, 0, 4, 1, 5);
            v61 = v_shuffle32x4(v52, v58, 2, 6, 3, 7);
            v62 = rcpps(rsqrtps(v_fmuladd32x4(v59, v59, v_fmuladd32x4(v61, v61, v_fmul32x4(v60, v60)))));
            v63 = rcpps(v62);
            if (v57 == 0) {
                v64 = 0xbf800000;
            } else if (v57 != 0xffff) {
                v64 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v57 * 1.5259255e-5f);
            } else {
                v64 = 0x7f7fffff;
            }
            v65 = v_fmul32x4(v53, v62);
            v66 = v_fcmp_une32x4(v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
            v67 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, v20, 0, 4, 2, 3), v18, 0, 1, 4, 3), v16, 0, 1, 2, 4);
            v68 = v3 + v29;
            v69 = *(uint128_u *)v68;
            v70 = v_shuffle32x4(v38, (uint128_t)*(uint32_u *)(a3 + ((uint64_t)v28 << 2)), 0, 1, 2, 4);
            v71 = v_fcmp_olt32x4(v67, 0);
            v72 = v71 & v_fcmp_olt32x4(v30, v62);
            v73 = v_fcmp_oeq32x4(v67, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v74 = ~((v73 & v_fcmp_olt32x4(v62, v30)) | v72) & u128(0x3f8000003f800000, 0x3f8000003f800000);
            v75 = rcpps(v65);
            v76 = v_fcmp_une32x4(v67, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v77 = v_select32x4(~(v_fcmp_uge32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v67) | v71) & v76, u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
            v78 = v_fcmp_oeq32x4(v77, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v79 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((v78 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v80 = v_fsub32x4(v62, v30);
                v81 = v_select32x4(v72, u128(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v67, v65)) & v76, 0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v12 - 54), (uint128_t)*(uint32_u *)(v12 - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v12 - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v12 - 6), 0, 1, 2, 4)));
                v82 = v_fmax_x86_32x4(v_fmul32x4(v81, v8), u128(0x219392f7219392f7, 0x219392f7219392f7));
                v83 = v_fmul32x4(v59, v66);
                v84 = v_fmul32x4(v61, v66);
                v85 = *(uint16_u *)(v12 - 34);
                v86 = *(uint16_u *)(v12 - 2);
                v87 = *(uint16_u *)(v12 - 18);
                v88 = *(uint16_u *)(v12 - 50);
                __unknown("unlifted vcvtph2ps",   v85,   &v89);
                __unknown("unlifted vcvtph2ps",   v88,   &v90);
                __unknown("unlifted vcvtph2ps",   v87,   &v91);
                __unknown("unlifted vcvtph2ps",   v86,   &v92);
                v93 = v_fmul32x4(v60, v66);
                v94 = insert128(insert128(insert128((uint128_t)(f32_unordered(as_f32((uint32_t)v90), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v90), 0.0f) ? (uint32_t)0xffff : 0)), (uint16_t)(f32_unordered(as_f32((uint32_t)v89), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v89), 0.0f) ? (uint32_t)0xffff : 0)), 16, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v91), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v91), 0.0f) ? (uint32_t)0xffff : 0)), 32, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v92), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v92), 0.0f) ? (uint32_t)0xffff : 0)), 48, 16);
                v95 = v_fmuladd32x4(v82, v69, v80);
                if ((v_shuffle16x8(v94, v94, 0, 8, 1, 9, 2, 10, 3, 11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v96 = v_fmuladd32x4(v53, v_fadd32x4(v_fadd32x4(v70, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v46), v82);
                    v97 = rcpps(v96);
                    v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000)), v97, v_fneg32x4(v97)), v95);
                } else {
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(insert128(v84, v88, 0, 16), insert128(v84, v85, 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v84, v87, 0, 16), insert128(v84, v86, 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, -1, -1),   &v99);
                    v100 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v6), v81), v99);
                    v101 = v_fsub32x4(*(uint128_t *)(a4 + v32), *(uint128_u *)(a4 + v36));
                    v102 = v_fsub32x4(*(uint128_t *)(a4 + v39), *(uint128_u *)(a4 + v43));
                    v103 = v_fsub32x4(*(uint128_t *)(a4 + v35), *(uint128_u *)(a4 + v41));
                    v104 = v_fsub32x4(*(uint128_t *)(a4 + v31), *(uint128_u *)(a4 + v37));
                    v105 = v_shuffle32x4(v103, v101, 0, 4, 1, 5);
                    v106 = v_shuffle32x4(v104, v102, 0, 4, 1, 5);
                    v107 = v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100), v_fmul32x4(v53, v_fadd32x4(v_fadd32x4(v70, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v46)), v82);
                    v108 = rcpps(v107);
                    v98 = v_fmul32x4(v_fmuladd32x4(v100, v_fmuladd32x4(v83, v_fsub32x4(v59, v_shuffle32x4(v_shuffle32x4(v104, v102, 2, 6, 3, 7), v_shuffle32x4(v103, v101, 2, 6, 3, 7), 0, 4, 1, 5)), v_fmuladd32x4(v84, v_fsub32x4(v61, v_shuffle32x4(v106, v105, 2, 6, 3, 7)), v_fmul32x4(v_fsub32x4(v60, v_shuffle32x4(v106, v105, 0, 4, 1, 5)), v93))), v95), v_fmuladd32x4(v_fmuladd32x4(v108, v107, u128(0xbf800000bf800000, 0xbf800000bf800000)), v108, v_fneg32x4(v108)));
                }
                v109 = v_fmul32x4(v_select32x4(v73, v_fmin_x86_32x4(v98, 0), v98), v74);
                v110 = v_fmul32x4(v53, v109);
                v111 = v_fmul32x4(v110, v83);
                v112 = v_fmul32x4(v110, v93);
                v113 = v_fmul32x4(v110, v84);
                v114 = v_fmul32x4(v70, v111);
                v115 = v_fmul32x4(v70, v112);
                v116 = v_fmul32x4(v70, v113);
                v117 = v_shuffle32x4(v115, v114, 0, 4, 1, 5);
                v118 = v_shuffle32x4(v116, 0, 0, 4, 1, 5);
                v119 = v_shuffle32x4(v115, v114, 2, 6, 3, 7);
                v120 = v_shuffle32x4(v116, 0, 2, 6, 3, 7);
                v121 = v_fmul32x4(v79, v113);
                v122 = v_fmul32x4(v79, v111);
                v123 = v_fmul32x4(v79, v112);
                v124 = v_shuffle32x4(v121, 0, 2, 6, 3, 7);
                v125 = v_shuffle32x4(v123, v122, 2, 6, 3, 7);
                v126 = v_shuffle32x4(v123, v122, 0, 4, 1, 5);
                v127 = v_shuffle32x4(v121, 0, 0, 4, 1, 5);
                v128 = v_shuffle32x4(v117, v118, 0, 4, 1, 5);
                v129 = v_shuffle32x4(v117, v118, 2, 6, 3, 7);
                v130 = v_shuffle32x4(v119, v120, 0, 4, 1, 5);
                v131 = v_shuffle32x4(v125, v124, 0, 4, 1, 5);
                v132 = v_shuffle32x4(v119, v120, 2, 6, 3, 7);
                v133 = v_shuffle32x4(v125, v124, 2, 6, 3, 7);
            } else {
                v134 = v_fmul32x4(v59, v66);
                v135 = v_fmul32x4(v61, v66);
                v136 = v_fmul32x4(v66, v60);
                v137 = rcpps(v67);
                v138 = v_fmul32x4(v30, v_select32x4(v_fcmp_oeq32x4(v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137)));
                v139 = v_fmul32x4(v53, v_fadd32x4(v_fadd32x4(v70, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v46));
                v140 = v_fadd32x4(v139, u128(0x219392f7219392f7, 0x219392f7219392f7));
                v141 = rcpps(v140);
                v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v141, v140, u128(0xbf800000bf800000, 0xbf800000bf800000)), v141, v_fneg32x4(v141)), v_fmax_x86_32x4(v_fsub32x4(v62, v138), 0));
                v143 = v_fmul32x4(v_fmul32x4(v74, v_fmul32x4(v67, v53)), v_select32x4(v73, v_fmin_x86_32x4(v142, 0), v142));
                v144 = v_fsub32x4(v_select32x4(v78, v138, v62), v30);
                v145 = v_fmul32x4(v77, v_fmul32x4(v134, v143));
                v146 = v_fmul32x4(v77, v_fmul32x4(v135, v143));
                v147 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v12 - 54), (uint128_t)*(uint32_u *)(v12 - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v12 - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v12 - 6), 0, 1, 2, 4);
                v148 = v_fmul32x4(v70, v145);
                v149 = *(uint16_u *)(v12 - 18);
                v150 = v_fmul32x4(v77, v_fmul32x4(v143, v136));
                v151 = v_fmul32x4(v70, v146);
                v152 = *(uint16_u *)(v12 - 50);
                v153 = v_select32x4(v78, v147, v_select32x4(v72, u128(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v67, v65)) & v76, 0, v147)));
                v154 = *(uint16_u *)(v12 - 34);
                v155 = *(uint16_u *)(v12 - 2);
                __unknown("unlifted vcvtph2ps",   v154,   &v156);
                __unknown("unlifted vcvtph2ps",   v152,   &v157);
                __unknown("unlifted vcvtph2ps",   v149,   &v158);
                __unknown("unlifted vcvtph2ps",   v155,   &v159);
                v160 = insert128(insert128(insert128((uint128_t)(f32_unordered(as_f32((uint32_t)v157), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v157), 0.0f) ? (uint32_t)0xffff : 0)), (uint16_t)(f32_unordered(as_f32((uint32_t)v156), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v156), 0.0f) ? (uint32_t)0xffff : 0)), 16, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v158), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v158), 0.0f) ? (uint32_t)0xffff : 0)), 32, 16), (uint16_t)(f32_unordered(as_f32((uint32_t)v159), 0.0f) ? 0xffff : (f32_lessgreater(as_f32((uint32_t)v159), 0.0f) ? (uint32_t)0xffff : 0)), 48, 16);
                v161 = v_fmul32x4(v79, v146);
                v162 = v_fmul32x4(v79, v145);
                v163 = v_fmul32x4(v79, v150);
                v164 = v_fmul32x4(v70, v150);
                v165 = v_fmax_x86_32x4(v_fmul32x4(v153, v8), u128(0x219392f7219392f7, 0x219392f7219392f7));
                v166 = v_fmuladd32x4(v165, v69, v144);
                if ((v_shuffle16x8(v160, v160, 0, 8, 1, 9, 2, 10, 3, 11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v167 = v_fadd32x4(v165, v139);
                    v168 = rcpps(v167);
                    v169 = v_fmul32x4(v166, v_fmuladd32x4(v_fmuladd32x4(v168, v167, u128(0xbf800000bf800000, 0xbf800000bf800000)), v168, v_fneg32x4(v168)));
                } else {
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(insert128(v147, v152, 0, 16), insert128(v147, v154, 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(v147, v149, 0, 16), insert128(v147, v155, 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, -1, -1),   &v170);
                    v171 = v_fmul32x4(v_fmul32x4(v144 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v153, v6)), v170);
                    v172 = v_fsub32x4(*(uint128_t *)(a4 + v32), *(uint128_u *)(a4 + v36));
                    v173 = v_fsub32x4(*(uint128_t *)(a4 + v39), *(uint128_u *)(a4 + v43));
                    v174 = v_fsub32x4(*(uint128_t *)(a4 + v35), *(uint128_u *)(a4 + v41));
                    v175 = v_fsub32x4(*(uint128_t *)(a4 + v31), *(uint128_u *)(a4 + v37));
                    v176 = v_shuffle32x4(v175, v173, 0, 4, 1, 5);
                    v177 = v_shuffle32x4(v174, v172, 0, 4, 1, 5);
                    v178 = v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v171), v139, v165);
                    v179 = rcpps(v178);
                    v169 = v_fmul32x4(v_fmuladd32x4(v171, v_fmuladd32x4(v134, v_fsub32x4(v_fadd32x4(v148, v59), v_fadd32x4(v162, v_shuffle32x4(v_shuffle32x4(v175, v173, 2, 6, 3, 7), v_shuffle32x4(v174, v172, 2, 6, 3, 7), 0, 4, 1, 5))), v_fmuladd32x4(v135, v_fsub32x4(v_fadd32x4(v151, v61), v_fadd32x4(v161, v_shuffle32x4(v176, v177, 2, 6, 3, 7))), v_fmul32x4(v_fsub32x4(v_fadd32x4(v164, v60), v_fadd32x4(v163, v_shuffle32x4(v176, v177, 0, 4, 1, 5))), v136))), v166), v_fmuladd32x4(v_fmuladd32x4(v179, v178, u128(0xbf800000bf800000, 0xbf800000bf800000)), v179, v_fneg32x4(v179)));
                }
                v109 = v_fmul32x4(v_select32x4(v73, v_fmin_x86_32x4(v169, 0), v169), v74);
                v180 = v_fmul32x4(v53, v109);
                v181 = v_fmul32x4(v180, v134);
                v182 = v_fmul32x4(v135, v180);
                v183 = v_fmul32x4(v180, v136);
                v184 = v_fmuladd32x4(v183, v70, v164);
                v185 = v_fmuladd32x4(v182, v70, v151);
                v186 = v_fmuladd32x4(v181, v70, v148);
                v187 = v_fneg32x4(v46);
                v188 = v_fmuladd32x4(v187, v183, v163);
                v189 = v_fmuladd32x4(v_fneg32x4(v181), v46, v162);
                v190 = v_fmuladd32x4(v187, v182, v161);
                v191 = v_shuffle32x4(v184, v186, 0, 4, 1, 5);
                v192 = v_shuffle32x4(v184, v186, 2, 6, 3, 7);
                v193 = v_shuffle32x4(v185, 0, 2, 6, 3, 7);
                v194 = v_shuffle32x4(v185, 0, 0, 4, 1, 5);
                v195 = v_shuffle32x4(v188, v189, 2, 6, 3, 7);
                v196 = v_shuffle32x4(v190, 0, 2, 6, 3, 7);
                v126 = v_shuffle32x4(v188, v189, 0, 4, 1, 5);
                v127 = v_shuffle32x4(v190, 0, 0, 4, 1, 5);
                v128 = v_shuffle32x4(v191, v194, 0, 4, 1, 5);
                v129 = v_shuffle32x4(v191, v194, 2, 6, 3, 7);
                v130 = v_shuffle32x4(v192, v193, 0, 4, 1, 5);
                v131 = v_shuffle32x4(v195, v196, 0, 4, 1, 5);
                v132 = v_shuffle32x4(v192, v193, 2, 6, 3, 7);
                v133 = v_shuffle32x4(v195, v196, 2, 6, 3, 7);
            }
            *(uint128_t *)v33 = v_fadd32x4(v128, v34);
            *(uint128_t *)v49 = v_fadd32x4(v_shuffle32x4(v126, v127, 0, 4, 1, 5), *(uint128_u *)v49);
            *(uint128_t *)v40 = v_fadd32x4(v129, *(uint128_u *)v40);
            *(uint128_t *)v44 = v_fadd32x4(v_shuffle32x4(v126, v127, 2, 6, 3, 7), *(uint128_u *)v44);
            *(uint128_t *)v42 = v_fadd32x4(v130, *(uint128_u *)v42);
            *(uint128_t *)v47 = v_fadd32x4(v131, *(uint128_u *)v47);
            *(uint128_t *)v54 = v_fadd32x4(v132, *(uint128_u *)v54);
            *(uint128_t *)v55 = v_fadd32x4(v133, *(uint128_u *)v55);
            *(uint128_u *)v68 = v_fadd32x4(v69, v109);
            v197 = v_fmul32x4(v109, v109);
            v14 = v14 + 4;
            v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
            v13 = v13 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)));
            v12 = v12 + 64;
        } while (v14 < (a1 & 0x7ffffffc));
        v199 = v11 + 1;
        v11 = v199;
    } while (v11 < v10 && v13 > v9);
    return;
}
