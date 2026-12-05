#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b3a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140079d80.h"
#include "unsorted/14011be10.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1402897c0.h"
#include "unsorted/140ca80c0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144e67a10.h"
#include "unsorted/144faf080.h"
#include "unsorted/1452b43a0.h"

void sub_1454b3a30(struct s_1454b3a30_0 *a1)
{
    struct s_1454b3a30_32 *v1;
    uint32_t v2, v43, v48, v50, v51, v52, v53, v54, v73, v78, v80, v81, v82, v83, v84, v87, v91, v92,
        v126, v129, v131, v132, v151, v155, v156, v191, v192, v195, v197, v198, v199, v200, v201;
    struct s_1402897c0_0 *v3;
    uint64_t v4, v15, v39, v46, v63, v72, v89, v100, v123, v127, v142, v153, v163, v188, v193, v211, v213,
        v224, v226;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v44, v45, v56, v57,
        v58, v60, v62, v66, v67, v68, v69, v71, v74, v75, v90, v94, v95, v96, v97, v98, v99, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v124, v125, v134, v135, v136, v138, v140, v141, v145, v146, v147, v148,
        v154, v158, v159, v160, v161, v162, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v189, v190,
        v203, v204, v205, v206, v208, v210, v215, v216, v217, v218, v220, v222, v223;
    v256_t v8, v61, v70, v93, v139, v143, v144, v157, v209, v221, v227, v228;
    struct s_1454b3a30_33 *v42;
    void *v47, *v55, *v59, *v65, *v76, *v77, *v85, *v86, *v128, *v133, *v137, *v149, *v150, *v194, *v202,
        *v207, *v214, *v219;
    struct s_1454b3a30_39 *v49;
    struct s_1454b3a30_40 *v64;
    struct s_1454b3a30_34 *v79;
    struct s_1402897c0_0 *v88;
    struct s_1454b3a30_43 *v130;
    struct s_1402897c0_0 *v152;
    struct s_1454b3a30_37 *v196;
    struct s_1454b3a30_38 *v212, *v225;
    uint8_t local_268;
    uint8_t local_248[96];
    uint8_t local_1e8[80];
    uint8_t local_198[80];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1->f0xc98_32 != 0) {
        return;
    }
    v1 = (struct s_1454b3a30_32 *)sub_1452b6800(a1->f0xc58_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1402897c0_0 *)sub_144faf160(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e67180(v2);
    if (((uint8_t)a1->f0xca0_32 & 0x10) == 0) {
        if ((uint8_t)v4 == 0) {
            sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), v3);
            a1->f0xca0_32 = a1->f0xca0_32 | 0x10;
        }
    } else if ((uint8_t)v4 != 0) {
        a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffef;
    }
    v5 = *(uint128_t *)a1->f0xc30_64;
    local_f8 = *(uint128_t *)a1->f0xc28_64;
    v6 = a1->f0xc74_32;
    v7 = *(uint128_t *)((void *)v1 + 80);
    local_118 = v5;
    local_108 = v7;
    sub_1454b4dc0(local_198, &local_108, v6, &local_f8, &local_118);
    if (((uint8_t)a1->f0xca0_32 & 0x10) == 0) {
        v8 = *(v256_u *)((void *)v1 + 96);
        v9 = *(uint128_t *)&local_198[48];
        v10 = *(uint128_t *)local_198;
        v11 = *(uint128_t *)&local_198[16];
        v12 = *(uint128_t *)&local_198[32];
        *(v256_u *)local_248 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)&local_248[32] = v8;
        *(uint128_t *)local_248 = v10;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fround_rtz32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13)));
        v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
        *(uint128_t *)&local_248[16] = v_shuffle32x4(v11, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
        *(uint128_t *)&local_248[32] = v_shuffle32x4(v12, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
        VCALL(v1, 46)(v1, local_248, 1, 1, 0);
    } else {
        v10 = *(uint128_t *)local_198;
        v11 = *(uint128_t *)&local_198[16];
        v12 = *(uint128_t *)&local_198[32];
        v16 = *(uint32_u *)&local_198[40];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v9 = *(uint128_t *)&local_198[48];
        v18 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
        v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
        v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
        v22 = v_fadd32x4(v21, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
        v23 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v21), v22, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = rsqrtps(v23);
        v25 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
        v26 = v_fadd32x4(v20, v25);
        v27 = v_fsub32x4(v25, v20);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
        v30 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
        v31 = (uint32_t)v28;
        v32 = *(uint32_u *)local_198;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint32_u *)&local_198[20];
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = (uint32_t)v_fcmp_olt32x4(0, v22);
        *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v17) & v_fcmp_olt32x4(v33, v17), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v23, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v23, 4, 1, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37)));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        *(uint128_t *)&local_248[16] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        v40 = v_fmuladd32x4(v12, v12, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
        v41 = rsqrtps(v40);
        *(uint128_t *)&local_248[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
        sub_1402897c0(v3, a1->f0xc84_32, local_248, 0, 0, 0, 0);
    }
    v42 = (struct s_1454b3a30_33 *)a1->f0xc20_64;
    if (v42 == NULL) {
        return;
    }
    v43 = v42->f0x4_32;
    if (v43 != 0) {
        v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
        v46 = 0;
        do {
            v47 = (void *)v42 + v46;
            v48 = *(uint32_u *)(v47 + 224);
            if (v48 == 0x1ffff) goto continue_b45;
            v49 = *(ptr_u *)&g_14abbe8c8;
            v50 = v48 & 0xfffe0000;
            v51 = v48 & 0x1ffff;
            v52 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v51 << 2));
            v53 = ~v52 & v49->f0x30_32;
            v54 = v52 & 0x7fe0000;
            if (v53 != 0 || v54 != v50) {
                if (((v53 == 0) & (v54 == v50)) != 1) goto continue_b45;
                v55 = (void *)v49->f0x0_64;
                if (v55 == NULL) goto continue_b45;
                v56 = *(uint32_u *)(v47 + 208);
                v57 = *(uint32_u *)(v47 + 212);
                v58 = *(uint32_u *)(v47 + 216);
                v59 = v55 + v51 * v49->f0x8_32;
                v60 = v_fmuladd32x4(v12, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v9)));
                v61 = *(v256_u *)(v59 + 96);
                *(v256_u *)local_248 = *(v256_u *)(v59 + 64);
                *(uint128_t *)local_248 = v10;
                *(v256_u *)&local_248[32] = v61;
                v62 = v_fround_rtz32x4(v_fmul32x4(v45, v60));
                v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
                *(uint128_t *)&local_248[16] = v_shuffle32x4(v11, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                *(uint128_t *)&local_248[32] = v_shuffle32x4(v12, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                v64 = *(ptr_u *)v59;
                local_268 = 0;
            } else {
                v65 = (void *)v49->f0x0_64;
                if (v65 == NULL) goto continue_b45;
                v66 = *(uint32_u *)(v47 + 208);
                v67 = *(uint32_u *)(v47 + 212);
                v68 = *(uint32_u *)(v47 + 216);
                v59 = v65 + v51 * v49->f0x8_32;
                v69 = v_fmuladd32x4(v12, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v9)));
                v70 = *(v256_u *)(v59 + 96);
                *(v256_u *)local_248 = *(v256_u *)(v59 + 64);
                *(uint128_t *)local_248 = v10;
                v71 = v_fround_rtz32x4(v_fmul32x4(v45, v69));
                *(v256_u *)&local_248[32] = v70;
                v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
                *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
                *(uint128_t *)&local_248[16] = v_shuffle32x4(v11, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                *(uint128_t *)&local_248[32] = v_shuffle32x4(v12, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                v64 = *(ptr_u *)v59;
                local_268 = 0;
            }
            ((fn_t)v64->f0x170_64)(v59, local_248, 1, 1);
        continue_b45:
            v46 = v46 + 224;
        } while ((uint64_t)v43 * 224 != v46);
        v42 = (struct s_1454b3a30_33 *)a1->f0xc20_64;
    }
    v73 = v42->f0x554_32;
    if (v73 == 0) {
        return;
    }
    v74 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v75 = v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_198[64] = v_fmuladd32x4(v75, v74, v74);
    v76 = (void *)v42 + 1376;
    v77 = (void *)v42 + 1792;
    for (;;) {
        v78 = *(uint32_u *)(v76 + 1584);
        if (v78 != 0x1ffff) {
            v79 = *(ptr_u *)&g_14abbe8c8;
            v80 = v78 & 0xfffe0000;
            v81 = v78 & 0x1ffff;
            v82 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)v81 << 2));
            v83 = ~v82 & v79->f0x30_32;
            v84 = v82 & 0x7fe0000;
            if (v83 != 0 || v84 != v80) {
                if (((v83 == 0) & (v84 == v80)) != 1) goto L_b25;
                v85 = (void *)v79->f0x0_64;
                if (v85 == NULL) goto L_b25;
                v86 = v85 + v81 * v79->f0x8_32;
                v87 = *(uint32_u *)(v86 + 156);
                v88 = (struct s_1402897c0_0 *)sub_144faf160(v87);
                if (v88 == NULL) goto L_b25;
                *(uint128_t *)&local_248[80] = v75;
                v89 = sub_144e67180(v87);
                if (((uint8_t)a1->f0xca0_32 & 0x20) == 0) {
                    if ((uint8_t)v89 == 0) {
                        sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), v88);
                        a1->f0xca0_32 = a1->f0xca0_32 | 0x20;
                    }
                } else if ((uint8_t)v89 != 0) {
                    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffdf;
                }
                v90 = *(uint128_t *)(v86 + 80);
                v91 = *(uint32_u *)(v76 + 1556);
                local_148 = *(uint128_t *)(v76 + 1568);
                v92 = a1->f0xc84_32;
                local_128 = v90;
                sub_14011be10(local_1e8, local_198, v92, &local_148, v91, &local_128);
                if (((uint8_t)a1->f0xca0_32 & 0x20) == 0) {
                    v93 = *(v256_u *)(v86 + 96);
                    v94 = *(uint128_t *)&local_1e8[48];
                    v95 = *(uint128_t *)local_1e8;
                    v96 = *(uint128_t *)&local_1e8[16];
                    v97 = *(uint128_t *)&local_1e8[32];
                    *(v256_u *)local_248 = *(v256_u *)(v86 + 64);
                    v98 = v_fmuladd32x4(v74, *(uint128_u *)&local_248[80], v74);
                    *(v256_u *)&local_248[32] = v93;
                    *(uint128_t *)local_248 = v95;
                    v99 = v_fround_rtz32x4(v_fmul32x4(v94, v98));
                    v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                    *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v96, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_248[32] = v_shuffle32x4(v97, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                    VCALL(v86, 46)(v86, local_248, 1, 1, 0);
                } else {
                    v95 = *(uint128_t *)local_1e8;
                    v96 = *(uint128_t *)&local_1e8[16];
                    v97 = *(uint128_t *)&local_1e8[32];
                    v101 = *(uint32_u *)&local_1e8[20];
                    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                    v103 = v_shuffle32x4(v97, v_shuffle32x4(v95, v96, 0, 5, 2, 3), 4, 5, 2, 3);
                    v104 = v_shuffle32x4(v_shuffle32x4(v95, v96, 4, 5, 2, 3), v97, 0, 5, 2, 3);
                    v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 4);
                    v106 = v_fadd32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 6), v_shuffle32x4(v103, v103, 1, 2, 4, 5));
                    v107 = v_fadd32x4(v106, v_shuffle32x4(v103, v103, 0, 1, 6, 4));
                    v108 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v103, v106), v107, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v109 = rsqrtps(v108);
                    v110 = v_shuffle32x4(v_shuffle32x4(v96, v97, 4, 5, 2, 3), v95, 2, 0, 5, 4);
                    v111 = v_fadd32x4(v110, v105);
                    v112 = v_fsub32x4(v110, v105);
                    v113 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109));
                    v114 = v_shuffle32x4(v111, v112, 4, 1, 2, 3);
                    v115 = v_shuffle32x4(v111, v112, 0, 5, 2, 3);
                    v116 = (uint32_t)v113;
                    v117 = *(uint32_u *)local_1e8;
                    v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                    v119 = (uint32_t)v_fcmp_olt32x4(0, v107);
                    v120 = *(uint32_u *)&local_1e8[40];
                    v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                    v94 = *(uint128_t *)&local_1e8[48];
                    *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), v_shuffle32x4(v112, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v121) & v_fcmp_olt32x4(v118, v121), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v111, v112, 1, 0, 6, 6), v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v118, v102), v_fmul32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v115, v115, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v114, v114, 0, 2, 5, 4), v108, 4, 1, 2, 3)))));
                    v122 = v_fround_rtz32x4(v_fmul32x4(v94, v_fmuladd32x4(v74, *(uint128_u *)&local_248[80], v74)));
                    v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v123 << 64) | v123, 0, 1, 2, 4);
                    v124 = v_fmuladd32x4(v97, v97, v_fmuladd32x4(v96, v96, v_fmul32x4(v95, v95)));
                    v125 = rsqrtps(v124);
                    *(uint128_t *)&local_248[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124);
                    sub_1402897c0(v88, v92, local_248, 0, 0, 0, 0);
                }
                v126 = *(uint32_u *)(v76 + 196);
                if (v126 != 0) {
                    v127 = 0;
                    for (;;) {
                        v128 = v77 + v127;
                        v129 = *(uint32_u *)v128;
                        if (v129 != 0x1ffff) {
                            v130 = *(ptr_u *)&g_14abbe8c8;
                            v131 = v129 & 0x1ffff;
                            v132 = *(uint32_u *)(v130->f0x28_64 + ((uint64_t)v131 << 2));
                            if ((~v132 & v130->f0x30_32) == 0) {
                                if ((v132 & 0x7fe0000) == (v129 & 0xfffe0000)) {
                                    v133 = (void *)v130->f0x0_64;
                                    if (v133 != NULL) {
                                        v134 = *(uint32_u *)(v128 - 16);
                                        v135 = *(uint32_u *)(v128 - 12);
                                        v136 = *(uint32_u *)(v128 - 8);
                                        v137 = v133 + v131 * v130->f0x8_32;
                                        v138 = v_fmuladd32x4(v97, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v94)));
                                        v139 = *(v256_u *)(v137 + 96);
                                        *(v256_u *)local_248 = *(v256_u *)(v137 + 64);
                                        v140 = v_fmuladd32x4(v74, *(uint128_u *)&local_248[80], v74);
                                        *(uint128_t *)local_248 = v95;
                                        *(v256_u *)&local_248[32] = v139;
                                        v141 = v_fround_rtz32x4(v_fmul32x4(v140, v138));
                                        v142 = v_truncsats32to16x4(v_ftosi_rtz32x4(v141));
                                        *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), v138), 4, 5, 2, 3), ((uint128_t)v142 << 64) | v142, 0, 1, 2, 4);
                                        *(uint128_t *)&local_248[16] = v_shuffle32x4(v96, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                                        *(uint128_t *)&local_248[32] = v_shuffle32x4(v97, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                        VCALL(v137, 46)(v137, local_248, 1, 1, 0);
                                    }
                                }
                            }
                        }
                        v127 = v127 + 224;
                        if ((uint64_t)v126 * 224 == v127) break;
                    }
                }
                v143 = *(v256_u *)local_1e8;
                v144 = *(v256_u *)&local_1e8[32];
                v145 = trunc128_256(v144);
                v146 = extract128_256(v144, 128);
                v147 = trunc128_256(v143);
                v148 = extract128_256(v143, 128);
                v75 = *(uint128_t *)&local_248[80];
            } else {
                v149 = (void *)v79->f0x0_64;
                if (v149 == NULL) goto L_b25;
                v150 = v149 + v81 * v79->f0x8_32;
                v151 = *(uint32_u *)(v150 + 156);
                v152 = (struct s_1402897c0_0 *)sub_144faf160(v151);
                if (v152 == NULL) goto L_b25;
                v153 = sub_144e67180(v151);
                if (((uint8_t)a1->f0xca0_32 & 0x20) == 0) {
                    if ((uint8_t)v153 == 0) {
                        sub_140ca80c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40), v152);
                        a1->f0xca0_32 = a1->f0xca0_32 | 0x20;
                    }
                } else if ((uint8_t)v153 != 0) {
                    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffdf;
                }
                v154 = *(uint128_t *)(v150 + 80);
                v155 = *(uint32_u *)(v76 + 1556);
                local_148 = *(uint128_t *)(v76 + 1568);
                v156 = a1->f0xc84_32;
                local_138 = v154;
                sub_14011be10(local_1e8, local_198, v156, &local_148, v155, &local_138);
                if (((uint8_t)a1->f0xca0_32 & 0x20) == 0) {
                    v157 = *(v256_u *)(v150 + 96);
                    v158 = *(uint128_t *)&local_1e8[48];
                    v159 = *(uint128_t *)&local_1e8[16];
                    v160 = *(uint128_t *)&local_1e8[32];
                    *(v256_u *)local_248 = *(v256_u *)(v150 + 64);
                    v161 = *(uint128_t *)local_1e8;
                    *(v256_u *)&local_248[32] = v157;
                    *(uint128_t *)&local_1e8[64] = v161;
                    *(uint128_t *)local_248 = v161;
                    v162 = v_fround_rtz32x4(v_fmul32x4(v158, *(uint128_u *)&local_198[64]));
                    v163 = v_truncsats32to16x4(v_ftosi_rtz32x4(v162));
                    *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), v158), 4, 5, 2, 3), ((uint128_t)v163 << 64) | v163, 0, 1, 2, 4);
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v159, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_248[32] = v_shuffle32x4(v160, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                    VCALL(v150, 46)(v150, local_248, 1, 1, 0);
                } else {
                    *(uint32_u *)&local_248[76] = v156;
                    v164 = *(uint128_t *)local_1e8;
                    v159 = *(uint128_t *)&local_1e8[16];
                    v160 = *(uint128_t *)&local_1e8[32];
                    *(uint128_t *)&local_248[80] = v74;
                    v165 = v_shuffle32x4(v160, v_shuffle32x4(v164, v159, 0, 5, 2, 3), 4, 5, 2, 3);
                    v166 = v_shuffle32x4(v_shuffle32x4(v164, v159, 4, 5, 2, 3), v160, 0, 5, 2, 3);
                    v167 = v_shuffle32x4(v166, v166, 1, 2, 4, 4);
                    v168 = v_fadd32x4(v_shuffle32x4(v165, v165, 2, 0, 5, 6), v_shuffle32x4(v165, v165, 1, 2, 4, 5));
                    v169 = v_fadd32x4(v168, v_shuffle32x4(v165, v165, 0, 1, 6, 4));
                    *(uint128_t *)&local_1e8[64] = v169;
                    v170 = *(uint32_u *)&local_1e8[20];
                    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                    v172 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v165, v168), v169, 0, 1, 2, 7));
                    v173 = rsqrtps(v172);
                    v174 = v_shuffle32x4(v_shuffle32x4(v159, v160, 4, 5, 2, 3), v164, 2, 0, 5, 4);
                    v175 = v_fadd32x4(v174, v167);
                    v176 = v_fsub32x4(v174, v167);
                    v177 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173));
                    v178 = v_shuffle32x4(v175, v176, 4, 1, 2, 3);
                    v179 = v_shuffle32x4(v175, v176, 0, 5, 2, 3);
                    v180 = (uint32_t)v177;
                    v181 = *(uint32_u *)local_1e8;
                    v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                    v74 = *(uint128_t *)&local_248[80];
                    v183 = *(uint32_u *)&local_1e8[40];
                    v184 = v_shuffle32x4(v183, v183, 0, 0, 0, 0);
                    v158 = *(uint128_t *)&local_1e8[48];
                    v185 = v_fcmp_olt32x4(0, *(uint128_u *)&local_1e8[64]);
                    *(uint128_t *)&local_1e8[64] = v164;
                    v186 = (uint32_t)v185;
                    *(uint128_t *)local_248 = v_select32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v177, v177, 3, 3, 7, 7), v_shuffle32x4(v176, v172, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v182, v184) & v_fcmp_olt32x4(v171, v184), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v175, v176, 1, 0, 6, 6), v172, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v182, v171), v_fmul32x4(v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v179, v179, 1, 2), v172, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v178, v178, 0, 2, 5, 4), v172, 4, 1, 2, 3)))));
                    v187 = v_fround_rtz32x4(v_fmul32x4(v158, v_fmuladd32x4(v75, v74, v74)));
                    v188 = v_truncsats32to16x4(v_ftosi_rtz32x4(v187));
                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v187), u128(0x4200000042000000, 0x4200000042000000), v158), 4, 5, 2, 3), ((uint128_t)v188 << 64) | v188, 0, 1, 2, 4);
                    v189 = v_fmuladd32x4(v160, v160, v_fmuladd32x4(v159, v159, v_fmul32x4(v164, v164)));
                    v190 = rsqrtps(v189);
                    v191 = *(uint32_u *)&local_248[76];
                    *(uint128_t *)&local_248[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189);
                    sub_1402897c0(v152, v191, local_248, 0, 0, 0, 0);
                }
                v192 = *(uint32_u *)(v76 + 196);
                if (v192 != 0) {
                    v193 = 0;
                    for (;;) {
                        v194 = v77 + v193;
                        v195 = *(uint32_u *)v194;
                        if (v195 != 0x1ffff) {
                            v196 = *(ptr_u *)&g_14abbe8c8;
                            v197 = v195 & 0xfffe0000;
                            v198 = v195 & 0x1ffff;
                            v199 = *(uint32_u *)(v196->f0x28_64 + ((uint64_t)v198 << 2));
                            v200 = ~v199 & v196->f0x30_32;
                            v201 = v199 & 0x7fe0000;
                            if (v200 != 0 || v201 != v197) {
                                if (((v200 == 0) & (v201 == v197)) == 1) {
                                    v202 = (void *)v196->f0x0_64;
                                    if (v202 != NULL) {
                                        v203 = *(uint32_u *)(v194 - 16);
                                        v204 = *(uint128_t *)&local_1e8[64];
                                        v205 = *(uint32_u *)(v194 - 12);
                                        v206 = *(uint32_u *)(v194 - 8);
                                        v207 = v202 + v198 * v196->f0x8_32;
                                        v208 = v_fmuladd32x4(v160, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_fmuladd32x4(v204, v_shuffle32x4(v203, v203, 0, 0, 0, 0), v158)));
                                        v209 = *(v256_u *)(v207 + 96);
                                        *(v256_u *)local_248 = *(v256_u *)(v207 + 64);
                                        *(uint128_t *)local_248 = v204;
                                        *(v256_u *)&local_248[32] = v209;
                                        v210 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v75, v74, v74), v208));
                                        v211 = v_truncsats32to16x4(v_ftosi_rtz32x4(v210));
                                        *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v_fneg32x4(v210), u128(0x4200000042000000, 0x4200000042000000), v208), 4, 5, 2, 3), ((uint128_t)v211 << 64) | v211, 0, 1, 2, 4);
                                        *(uint128_t *)&local_248[16] = v_shuffle32x4(v159, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                                        *(uint128_t *)&local_248[32] = v_shuffle32x4(v160, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                        v212 = *(ptr_u *)v207;
                                        local_268 = 0;
                                        v213 = (uint64_t)local_248;
                                        ((fn_t)v212->f0x170_64)(v207, v213, 1, 1);
                                    }
                                }
                            } else {
                                v214 = (void *)v196->f0x0_64;
                                if (v214 != NULL) {
                                    v215 = *(uint32_u *)(v194 - 16);
                                    v216 = *(uint128_t *)&local_1e8[64];
                                    v217 = *(uint32_u *)(v194 - 12);
                                    v218 = *(uint32_u *)(v194 - 8);
                                    v219 = v214 + v198 * v196->f0x8_32;
                                    v220 = v_fmuladd32x4(v160, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_fmuladd32x4(v216, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v158)));
                                    v221 = *(v256_u *)(v219 + 96);
                                    *(v256_u *)local_248 = *(v256_u *)(v219 + 64);
                                    v222 = v_fmul32x4(v220, *(uint128_u *)&local_198[64]);
                                    *(uint128_t *)local_248 = v216;
                                    *(v256_u *)&local_248[32] = v221;
                                    v223 = v_fround_rtz32x4(v222);
                                    v224 = v_truncsats32to16x4(v_ftosi_rtz32x4(v223));
                                    *(uint128_t *)&local_248[48] = v_shuffle32x4(v_shuffle32x4(v220, v_fmuladd32x4(v_fneg32x4(v223), u128(0x4200000042000000, 0x4200000042000000), v220), 4, 5, 2, 3), ((uint128_t)v224 << 64) | v224, 0, 1, 2, 4);
                                    *(uint128_t *)&local_248[16] = v_shuffle32x4(v159, *(uint128_u *)&local_248[16], 0, 1, 2, 7);
                                    *(uint128_t *)&local_248[32] = v_shuffle32x4(v160, *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                    v225 = *(ptr_u *)v219;
                                    local_268 = 0;
                                    v226 = (uint64_t)local_248;
                                    ((fn_t)v225->f0x170_64)(v219, v226, 1, 1);
                                }
                            }
                        }
                        v193 = v193 + 224;
                        if ((uint64_t)v192 * 224 == v193) break;
                    }
                }
                v227 = *(v256_u *)local_1e8;
                v228 = *(v256_u *)&local_1e8[32];
                v145 = trunc128_256(v228);
                v146 = extract128_256(v228, 128);
                v147 = trunc128_256(v227);
                v148 = extract128_256(v227, 128);
            }
            *(v256_u *)&local_198[32] = concat256_128(v146, v145);
            *(v256_u *)local_198 = concat256_128(v148, v147);
        }
    L_b25:
        v76 = v76 + 1600;
        if ((uint64_t)v76 == (uint64_t)v42 + (uint64_t)v73 * 1600 + 1376) break;
        v77 = v77 + 1600;
    }
    return;
}

void sub_1454b4dc0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a5, v1), u128(0x3e8000003e800000, 0x3e8000003e800000), v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)a1 = v14;
    *(uint128_t *)(a1 + 16) = v7;
    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    *(uint128_t *)(a1 + 32) = v15;
    *(uint128_t *)(a1 + 48) = v_fadd32x4(v_shuffle32x4(v15, a3, -1, -1, 4, -1), *(uint128_u *)a4);
    return;
}
