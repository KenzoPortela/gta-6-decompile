#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d3ea0.h"
#include "unsorted/14153df70.h"

float sub_1447d3ea0(int32_t a1, void *a2, void *a3, struct s_1447d3ea0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v10, *v11, *v13, *v14, *v18, *v93, *v104;
    uint32_t v4, v8;
    float v5, v6, v46, v51, v72, v74, v113, v114, v150, v154, v185, v186;
    int32_t v7, v201;
    uint64_t v9, v12;
    uint128_t v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 < 1) {
        v4 = 0;
    } else {
        v5 = a4->f0xc_f32;
        v6 = a4->f0x18_f32;
        v7 = a4->f0x0_32;
        v8 = 0;
        do {
            v9 = 0;
            v10 = a2 + 76;
            v4 = 0;
            do {
                v11 = v2 + v9;
                if (!(0.0f >= *(float_u *)(v11 + 12))) {
                    v12 = (int64_t)*(int32_u *)(v10 - 64) << 5;
                    v13 = v1 + v12;
                    v14 = v13 + 16;
                    v15 = *(uint128_t *)v14;
                    v16 = *(uint32_u *)(v13 + 28);
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = a3 + v12;
                    v19 = *(uint32_u *)(v18 + 24);
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = *(uint32_u *)(v18 + 20);
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = *(uint32_u *)(v18 + 4);
                    v24 = *(uint32_u *)(v18 + 16);
                    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                    v26 = v_fadd32x4(v15, v15);
                    v27 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
                    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                    v31 = v_fmuladd32x4(v_fneg32x4(v17), v30, v_fmul32x4(v27, v26));
                    v32 = v_fmuladd32x4(v28, v26, v_fmul32x4(v17, v29));
                    v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v34 = v_shuffle32x4(v33, v_shuffle32x4(v32, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                    v35 = v_shuffle32x4(v31, v_shuffle32x4(v33, v32, 0, 5, 2, 3), 4, 5, 2, 3);
                    v36 = *(uint32_u *)v18;
                    v37 = v_shuffle32x4(v32, v_shuffle32x4(v31, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                    v38 = v_fmuladd32x4(v25, v34, v_fmuladd32x4(v37, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v20, v35)));
                    v39 = *(uint32_u *)(v18 + 8);
                    v40 = (uint32_t)v33;
                    v41 = v_fmuladd32x4(v22, v34, v_fmuladd32x4(v20, v37, v_fmul32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
                    v42 = (uint32_t)v32;
                    v43 = v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v25, v37, v_fmul32x4(v22, v35)));
                    v44 = (uint32_t)v31;
                    v45 = v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
                    v46 = v6 * *(float_u *)v10;
                    v47 = v_fmuladd32x4(v43, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v32, v32, 1, 1, 5, 5))));
                    v48 = *(uint32_u *)(v13 + 24);
                    v49 = *(uint32_u *)v14;
                    v50 = v_fmuladd32x4(v43, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmul32x4(v41, v_shuffle32x4(v31, v31, 2, 2, 6, 6))));
                    v51 = v6 * *(float_u *)(v10 - 8);
                    v52 = *(uint128_t *)(v10 - 60);
                    v53 = *(uint32_u *)(v13 + 20);
                    v54 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v55 = v_shuffle32x4(v54, v52, 0, 5, 2, 7);
                    v56 = v_shuffle32x4(v54, v52, 4, 1, 2, 7);
                    v57 = *(uint128_t *)(v11 + 16);
                    v58 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle64x2(v52, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v17, v52))));
                    v59 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
                    v60 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v61 = v_shuffle32x4(v60, v59, 0, 5, 2, 7);
                    v62 = (uint32_t)v58;
                    v63 = v_shuffle32x4(v60, v59, 4, 1, 2, 7);
                    v64 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v59, v60, 1, 2), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v59))));
                    v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v66 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
                    v68 = rsqrtps(v67);
                    v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
                    v70 = v_fmul32x4(v65, v65);
                    v71 = v_fmuladd32x4(v_fmul32x4(v70, v70), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v72 = as_f32((uint32_t)v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v71), v69, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v71, v69)));
                    v73 = (uint128_t)as_u32(v72 + v72);
                    v74 = f32_max_x86(v46, 1.0000009e-18f);
                    v75 = insert128(v45, as_u32(as_f32((uint32_t)v45) + f32_max_x86(v51, 1.0000009e-18f)), 0, 32);
                    v76 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
                    v77 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                    v78 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
                    v79 = v_shuffle32x4(v47, insert128(v76, as_u32(as_f32((uint32_t)v76) + v74), 0, 32), 0, 4, 2, 3);
                    v80 = v_shuffle64x2(v50, v50, 1, 2);
                    v81 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                    v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                    v83 = v_shuffle32x4(v50, insert128(v80, as_u32(as_f32((uint32_t)v80) + v74), 0, 32), 0, 1, 4, 3);
                    v84 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
                    v85 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
                    v86 = v_fmuladd32x4(v_fneg32x4(v82), v78, v_fmul32x4(v77, v81));
                    v87 = v_fmuladd32x4(v_fneg32x4(v85), v81, v_fmul32x4(v82, v84));
                    v88 = v_fmuladd32x4(v_fneg32x4(v77), v84, v_fmul32x4(v85, v78));
                    v89 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rsqrtps(v91);
                    v93 = v3 + v9;
                    v94 = *(uint128_t *)v93;
                    v95 = *(uint32_u *)(v18 + 12);
                    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                    v97 = v_shuffle32x4(v_fmul32x4(v86, v83), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = rcpps(v99);
                    v101 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100);
                    v102 = v_shuffle32x4(v87, v86, 0, 4, 1, 5);
                    v103 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                    v104 = v93 + 16;
                    v105 = *(uint128_t *)v104;
                    v106 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v91) & v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92)), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v105, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v46), 0, 4, 2, 3), (uint128_t)as_u32(v46), 0, 1, 4, 3), (uint128_t)as_u32(v51), 0, 1, 2, 4)));
                    v107 = (uint32_t)v106;
                    v108 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5), v101)), v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v102, v103, 2, 6, 3, 7), v101), v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v102, v103, 0, 4, 1, 5), v_shuffle32x4(v107, v107, 0, 0, 0, 0)), v101))));
                    v109 = (uint32_t)v108;
                    v110 = v_fmuladd32x4(v50, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
                    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) * 0.0625f;
                    v114 = 1.0f + v113;
                    v115 = (uint128_t)as_u32(v114 + v114);
                    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                    v117 = rcpps(v116);
                    v118 = (uint128_t)as_u32((1.0f - v113) / v114);
                    v119 = v_fmul32x4(v110, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117));
                    v120 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v121 = v_shuffle32x4(v120, v15, 0, 5, 2, 7);
                    v122 = (uint32_t)v119;
                    v123 = v_shuffle32x4(v120, v15, 4, 1, 2, 7);
                    v124 = v_fmuladd32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle64x2(v15, v120, 1, 2), v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v121, v121, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v15))));
                    *(uint128_t *)v104 = v_fadd32x4(v108, v105);
                    v125 = *(uint128_t *)(v10 - 76);
                    v126 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
                    v127 = v_fneg32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7));
                    v128 = v_fmuladd32x4(v127, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v126, v_shuffle32x4(v125, v125, 2, 0, 5, 7)));
                    v129 = v_fadd32x4(v128, v128);
                    v130 = v_fadd32x4(v_fmuladd32x4(v129, v_shuffle32x4(v124, v124, 3, 3, 7, 7), v125), v_fmuladd32x4(v127, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7), v126)));
                    v131 = v_shuffle32x4(v130, v130, 1, 1, 3, 3);
                    v132 = v_shuffle64x2(v130, v130, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v133 = v131 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v134 = v_shuffle32x4(v_shuffle32x4(v131, v130, -1, 6, -1, -1), v133, 0, 1, 4, 3);
                    v135 = v_shuffle32x4(insert128(v_shuffle32x4(0, v132, 4, 1, 2, 3), (uint64_t)v130, 64, 64), v132, 0, 1, 2, 4);
                    v136 = (uint32_t)v45;
                    v137 = (uint32_t)v47;
                    v138 = (uint32_t)v50;
                    v139 = v_fmuladd32x4(v135, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v138, v138, 0, 0, 0, 0)));
                    v140 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v141 = (uint32_t)v140;
                    v142 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v139, v130, 5, -1, -1, -1), v140, 0, 4, 2, 3), v130, 0, 1, 2, 5);
                    v143 = v_fmuladd32x4(v142, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
                    v144 = v_fmuladd32x4(v142, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
                    v145 = v_fmuladd32x4(v142, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v139);
                    v146 = (uint32_t)v133;
                    v147 = v_fneg32x4(v145);
                    v148 = v_fmuladd32x4(v147, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v144, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmul32x4(v143, 0))));
                    v149 = (uint32_t)v132;
                    v150 = v6 * *(float_u *)(v10 - 12);
                    v151 = (uint32_t)v130;
                    v152 = v_fmuladd32x4(v147, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v144, 0, v_fmul32x4(v143, v_shuffle32x4(v149, v149, 0, 0, 0, 0)))));
                    v153 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v145, v_fneg32x4(v_fmuladd32x4(v144, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v143))));
                    v154 = f32_max_x86(v150, 1.0000009e-18f) + as_f32((uint32_t)v96);
                    v155 = v_shuffle32x4(v152, v152, 1, 1, 3, 3);
                    v156 = insert128(v148, as_u32(as_f32((uint32_t)v148) + v154), 0, 32);
                    v157 = v_shuffle32x4(v152, insert128(v155, as_u32(as_f32((uint32_t)v155) + v154), 0, 32), 0, 4, 2, 3);
                    v158 = v_shuffle64x2(v153, v153, 1, 2);
                    v159 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                    v160 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
                    v161 = v_shuffle32x4(v157, v157, 2, 0, 5, 7);
                    v162 = v_shuffle32x4(v153, insert128(v158, as_u32(as_f32((uint32_t)v158) + v154), 0, 32), 0, 1, 4, 3);
                    v163 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
                    v164 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
                    v165 = v_fmuladd32x4(v_fneg32x4(v163), v160, v_fmul32x4(v161, v159));
                    v166 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
                    v167 = v_fmuladd32x4(v_fneg32x4(v166), v161, v_fmul32x4(v163, v164));
                    v168 = *(uint128_t *)v13;
                    v169 = v_fmuladd32x4(v_fneg32x4(v159), v164, v_fmul32x4(v166, v160));
                    v170 = v_shuffle32x4(v_fmul32x4(v165, v162), 0, 0, 1, 2, 7);
                    v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                    v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                    v173 = rcpps(v172);
                    v174 = v_shuffle32x4(v169, 0, 0, 4, 1, 5);
                    v175 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))), v173, v173);
                    v176 = v_shuffle32x4(v167, v165, 0, 4, 1, 5);
                    v177 = v_fadd32x4(v_fmuladd32x4(v94, v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0), v_fsub32x4(v168, *(uint128_t *)v11)), v130);
                    v178 = (uint32_t)v177;
                    v179 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v167, v165, 2, 6, 3, 7), v_shuffle32x4(v169, 0, 2, 6, 3, 7), 0, 4, 1, 5), v175)), v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v176, v174, 2, 6, 3, 7), v175), v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v176, v174, 0, 4, 1, 5)), v175))));
                    v180 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7)), v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7), v_shuffle32x4(v130, v130, 1, 2, 4, 7)));
                    v181 = (uint32_t)v180;
                    v182 = v_fmuladd32x4(v50, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v45)));
                    v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    v185 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) * 0.0625f;
                    v186 = v185 + 1.0f;
                    v187 = (uint128_t)as_u32(v186 + v186);
                    v188 = v_shuffle32x4(v187, v187, 0, 0, 0, 0);
                    v189 = rcpps(v188);
                    v190 = (uint128_t)as_u32((1.0f - v185) / v186);
                    v191 = v_fmul32x4(v182, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v189, v188, u128(0xbf800000bf800000, 0xbf800000bf800000))), v189, v189));
                    v192 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v193 = (uint32_t)v191;
                    v194 = v_shuffle32x4(v192, v124, 0, 5, 2, 7);
                    v195 = v_shuffle32x4(v192, v124, 4, 1, 2, 7);
                    v196 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                    *(uint128_t *)v13 = v_fmuladd32x4(v179, v96, v168);
                    *(uint128_t *)v14 = v_fmuladd32x4(v_shuffle32x4(v191, v191, 2, 2, 6, 6), v_shuffle32x4(v195, v195, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v191, v191, 1, 1, 5, 5), v_shuffle64x2(v124, v192, 1, 2), v_fmuladd32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v194, v194, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v124))));
                    *(uint128_t *)v93 = v_fadd32x4(v179, v94);
                    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                    v199 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    v4 = as_u32(as_f32((uint32_t)v198) + as_f32(v4) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))));
                }
                v9 = v9 + 32;
                v10 = v10 + 176;
            } while ((uint64_t)(uint32_t)a1 << 5 != v9);
            v201 = v8 + 1;
            if (v201 >= v7) {
                return as_f32(v4);
            }
            v8 = v201;
        } while (as_f32(v4) > v5);
    }
    return as_f32(v4);
}
