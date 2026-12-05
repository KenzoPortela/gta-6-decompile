#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141264a30.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401a19d0.h"
#include "unsorted/14031ff90.h"
#include "unsorted/1403c9470.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/1407f6940.h"
#include "unsorted/1408d7e80.h"
#include "unsorted/1408d7f90.h"
#include "unsorted/1408d7fc0.h"
#include "unsorted/14093d2e0.h"
#include "unsorted/140c6f790.h"
#include "unsorted/140d47e00.h"
#include "unsorted/141259440.h"
#include "unsorted/1414d6e80.h"
#include "unsorted/142132fa0.h"
#include "unsorted/14254fd50.h"
#include "unsorted/144991780.h"
#include "unsorted/144993d90.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145097680.h"
#include "unsorted/1452b3770.h"
#include "unsorted/1453e5d50.h"

int8_t sub_141264a30(struct s_141264a30_0 *a1)
{
    struct s_14093d2e0_0 *v1;
    uint32_t v2;
    struct s_1452b3770_0 *v3;
    struct s_141264a30_32 *v4;

    if (a1->f0x110_64 != 0) {
        sub_141264ab0(a1);
    }
    v1 = (struct s_14093d2e0_0 *)a1->f0x158_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v3 = *(ptr_u *)(sub_144d9f7c0(v2) + 7856);
    if (v3 != NULL) {
        v4 = (struct s_141264a30_32 *)sub_1452b3770(v3, 1, 1, 1);
        if (v4 != NULL && v4->f0x7c_8 == 1) {
            sub_14093d2e0(v1);
        }
    }
    return 1;
}

uint64_t sub_141264ab0(struct s_141264ab0_0 *a1)
{
    struct s_141264ab0_33 *v1;
    struct s_141264ab0_34 *v2;
    struct s_1400746e0_0 *v3;
    struct s_141264ab0_32 *v4, *v9;
    struct s_141264ab0_35 *v5;
    uint32_t v6, v8, v10, v13, v128, v133, v135;
    struct s_141264ab0_37 *v7;
    struct s_141264ab0_40 *v11;
    struct s_141264ab0_41 *v12;
    void *v14, *v156, *v189;
    uint64_t v15, v79, v80;
    struct s_141264ab0_42 *v16;
    struct s_144e2ab30_2 *v17;
    uint8_t v18, v134, v136, v139;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130,
        v131, v137, v138, v140, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152, v153,
        v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210;
    struct s_141264ab0_44 *v78;
    float v132;
    bool v147;
    uint8_t local_314[4];
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint8_t local_304[4];
    uint64_t local_300;
    uint128_t local_2f8;
    uint32_t local_2e0;
    uint8_t local_2dc[4];
    uint8_t local_2d8[64];
    uint8_t local_298[64];
    uint8_t local_258[64];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (struct s_141264ab0_33 *)sub_144db7a60(a1->f0x10_64);
    v2 = (struct s_141264ab0_34 *)sub_144993d90(v1);
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_141264ab0_32 *)a1->f0x10_64;
    v5 = (struct s_141264ab0_35 *)sub_1453e5d50(v4, a1->f0x1a4_32, local_2dc);
    if (v5 == NULL) {
        *(uint32_u *)local_304 = 0;
    } else {
        *(uint32_u *)local_304 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0x297_8;
    }
    v6 = *(uint32_u *)(sub_144db7a60(v4) + 156);
    v7 = (struct s_141264ab0_37 *)sub_144eda820(v6);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if (((uint8_t)v8 & 0x40) != 0) {
            local_308 = 0x3363e579;
            local_310 = 0x83c1537c;
            local_30c = 0xb35aba83;
            *(uint32_u *)local_314 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            goto L_141264bd5;
        }
    }
    local_310 = 0x7d177861;
    local_30c = 0xa49bbd43;
    local_308 = 0x295d8f8;
    *(uint32_u *)local_314 = 0;
L_141264bd5:
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1d8 = 0x3f800000;
    *(uint32_u *)&local_1d8[20] = 0x3f800000;
    *(uint32_u *)local_218 = 0x3f800000;
    *(uint32_u *)&local_218[20] = 0x3f800000;
    *(uint32_u *)&local_1d8[40] = 0x3f800000;
    *(uint32_u *)&local_218[40] = 0x3f800000;
    local_2f8 = 0;
    sub_1407f8bd0(v4, v3, local_218, &local_2f8);
    v9 = (struct s_141264ab0_32 *)a1->f0x10_64;
    v10 = *(uint32_u *)(sub_144db7a60(v9) + 156);
    v3 = (struct s_1400746e0_0 *)sub_144d9f7c0(v10);
    v11 = *(ptr_u *)((void *)v3 + 7856);
    if (v9 != NULL) {
        v12 = (struct s_141264ab0_41 *)v9->f0x20_64;
        local_300 = (uint64_t)v11;
        do {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b15;
            v14 = (void *)v12->f0x10_64;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v14 + v15);
                if (v16 == NULL) goto continue_b14;
                v3 = (struct s_1400746e0_0 *)VCALL(v16, 0)(v16, 0x9a60256d);
                if ((uint8_t)(uint64_t)v3 == 0) goto continue_b14;
                v3 = (struct s_1400746e0_0 *)v16->f0xb8_64;
                v11 = (struct s_141264ab0_40 *)local_300;
                v17 = *(ptr_u *)((void *)v3 + 216);
                if (v17 == NULL) goto L_b46;
                v18 = *(uint8_t *)local_304;
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                *(v256_u *)local_298 = v256(0, 0, 0, 0);
                *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_258 = 0x3f800000;
                *(uint32_u *)&local_258[20] = 0x3f800000;
                *(uint32_u *)&local_258[40] = 0x3f800000;
                *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_298 = 0x3f800000;
                *(uint32_u *)&local_298[20] = 0x3f800000;
                *(uint32_u *)&local_298[40] = 0x3f800000;
                if (v18 == 0) {
                    sub_144991780(v1, v17, local_310, local_258);
                    sub_144991780(v1, v17, local_30c, local_298);
                    sub_144991780(v1, v17, local_308, local_1d8);
                    v19 = *(uint128_t *)local_218;
                    v20 = *(uint128_t *)&local_218[16];
                    v21 = *(uint128_t *)&local_218[32];
                    v22 = v_fsub32x4(*(uint128_t *)&local_258[48], *(uint128_u *)&local_218[48]);
                    v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                    v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                    v29 = v_fmuladd32x4(v_fneg32x4(v26), v25, v_fmul32x4(v23, v24));
                    v30 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v27, v25));
                    v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v26, v28));
                    v32 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rcpps(v34);
                    v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
                    v37 = v_shuffle32x4(v31, v29, 0, 4, 1, 5);
                    v38 = *(uint32_u *)&local_258[8];
                    v39 = *(uint32_u *)&local_258[4];
                    v40 = *(uint32_u *)&local_258[24];
                    v41 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35) & v_fcmp_une32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v42 = *(uint32_u *)&local_258[40];
                    v43 = v_fmul32x4(v41, v_shuffle32x4(v37, v36, 0, 4, 1, 5));
                    v44 = v_fmul32x4(v41, v_shuffle32x4(v37, v36, 2, 6, 3, 7));
                    v45 = v_fmul32x4(v41, v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v46 = *(uint32_u *)local_258;
                    v47 = *(uint32_u *)&local_258[16];
                    v48 = *(uint32_u *)&local_258[20];
                    v49 = *(uint32_u *)&local_258[32];
                    v50 = *(uint32_u *)&local_258[36];
                    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                    *(uint128_t *)((void *)a1 + 64) = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                    v51 = (uint32_t)v22;
                    *(uint128_t *)((void *)a1 + 80) = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                    *(uint128_t *)((void *)a1 + 96) = v_fmuladd32x4(v45, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                    v11 = (struct s_141264ab0_40 *)local_300;
                    local_2f8 = *(uint128_t *)&local_1d8[48];
                }
                *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_2d8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_2d8 = 0x3f800000;
                *(uint32_u *)&local_2d8[20] = 0x3f800000;
                *(uint32_u *)&local_2d8[40] = 0x3f800000;
                sub_1408d7e80(a1, v1, local_218, local_2d8);
                if (v11 != NULL) {
                    if (a1->f0x1bf_8 != 0) {
                        sub_140c6fe80(v11);
                        a1->f0x1bf_8 = 0;
                    }
                    sub_1414d6e80(v11, local_2d8, local_2d8);
                }
                if (v2 != NULL) {
                    v52 = *(uint128_t *)local_2d8;
                    v53 = *(uint128_t *)((void *)v1 + 80);
                    v54 = *(uint128_t *)((void *)v1 + 96);
                    v55 = *(uint128_t *)((void *)v1 + 64);
                    v56 = *(uint128_t *)((void *)v1 + 112);
                    v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = rsqrtps(v59);
                    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59);
                    v62 = rcpps(v61);
                    v63 = v_select32x4(v_fcmp_oeq32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62));
                    v64 = v_fmul32x4(v63, *(uint128_u *)&local_2d8[16]);
                    v65 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v53, v_shuffle32x4(v54, v53, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_2d8[48]);
                    v66 = v_fmul32x4(v63, v52);
                    v67 = v_fmul32x4(v63, *(uint128_u *)&local_2d8[32]);
                    v68 = (uint32_t)v66;
                    v69 = (uint32_t)v65;
                    v70 = (uint32_t)v64;
                    *(uint128_t *)local_158 = v_fmuladd32x4(v54, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v55)));
                    v71 = (uint32_t)v67;
                    v72 = v_fmuladd32x4(v54, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v55, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v56)));
                    v73 = v_shuffle32x4(v72, v56, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v55))), v74, 0, 1, 2, 4);
                    *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v55))), v74, 0, 1, 2, 6);
                    v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v76 = v_fround_rtz32x4(v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
                    v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v56), 0, 1, 2, 7);
                    sub_142132fa0(v2->f0x8_64, local_158);
                }
                v3 = (struct s_1400746e0_0 *)sub_144f3a1d0(v1->f0x9c_32);
                if (v3 == NULL) goto L_b46;
                v3 = (struct s_1400746e0_0 *)sub_145097680((void *)v3 + 5136, 0);
                if (v3 == NULL) goto L_b46;
                v78 = (struct s_141264ab0_44 *)sub_1406c11e0(v3);
                if (v78 == NULL) {
                    v3 = (struct s_1400746e0_0 *)v78;
                    goto L_b46;
                }
                v79 = sub_14125b720(v78, 0xffffffff);
                sub_14254fd50(&local_2e0);
                v80 = sub_1405fb4b0(v78->f0x340_64, local_2e0);
                if ((int32_t)v79 < 0) {
                    v3 = (struct s_1400746e0_0 *)v80;
                    goto L_b46;
                }
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_158 = 0x3f800000;
                *(uint32_u *)&local_158[20] = 0x3f800000;
                *(uint32_u *)&local_158[40] = 0x3f800000;
                *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_198 = v256(0, 0, 0, 0);
                *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_118 = 0x3f800000;
                sub_1405fb340(v3, (uint32_t)v79, local_158, local_118);
                sub_1405fb340(v3, (uint32_t)v80, local_158, local_198);
                v81 = *(uint128_t *)local_158;
                v82 = *(uint128_t *)&local_158[16];
                v83 = *(uint128_t *)&local_158[32];
                v84 = *(uint128_t *)&local_2d8[16];
                v85 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v86 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
                v87 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                v88 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
                v89 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
                v90 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
                v91 = v_fmuladd32x4(v_fneg32x4(v88), v87, v_fmul32x4(v85, v86));
                v92 = v_fmuladd32x4(v_fneg32x4(v85), v89, v_fmul32x4(v87, v90));
                v93 = v_fmuladd32x4(v_fneg32x4(v90), v86, v_fmul32x4(v88, v89));
                v94 = *(uint32_u *)&local_158[56];
                v95 = v_shuffle32x4(v_fmul32x4(v91, v83), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v92, 0, 0, 4, 1, 5);
                v97 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rcpps(v98);
                v100 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99);
                v101 = v_shuffle32x4(v93, v91, 0, 4, 1, 5);
                v102 = *(uint32_u *)&local_158[52];
                v103 = v_shuffle32x4(v_shuffle32x4(v93, v91, 2, 6, 3, 7), v_shuffle32x4(v92, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v104 = v_shuffle32x4(v101, v96, 0, 4, 1, 5);
                v105 = v_shuffle32x4(v101, v96, 2, 6, 3, 7);
                v106 = *(uint32_u *)&local_158[48];
                v107 = v_fmul32x4(v104, v100);
                v108 = v_fmul32x4(v103, v100);
                v109 = v_fmul32x4(v105, v100);
                v110 = *(uint128_t *)local_2d8;
                v111 = (uint32_t)v107;
                v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v105, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v106, v106, 0, 0, 0, 0))))), v100);
                v113 = *(uint128_t *)&local_2d8[32];
                v114 = (uint32_t)v112;
                v115 = v_fmuladd32x4(v113, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v110)));
                v116 = (uint32_t)v109;
                v117 = v_fmuladd32x4(v113, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v110)));
                v118 = (uint32_t)v108;
                v119 = *(uint32_u *)&local_118[8];
                v120 = v_fmuladd32x4(v113, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v110)));
                v121 = *(uint32_u *)local_118;
                v122 = *(uint32_u *)&local_118[4];
                v11 = (struct s_141264ab0_40 *)local_300;
                v123 = *(uint32_u *)&local_198[52];
                v124 = *(uint32_u *)&local_198[56];
                v125 = v_fmuladd32x4(v120, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v115)));
                v126 = *(uint32_u *)&local_198[48];
                v127 = v_fmuladd32x4(v120, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v115, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)&local_2d8[48]))))));
                *(uint128_t *)&local_198[48] = v127;
                if (v11 != NULL && (((int32_t)v80 > -1) & ((uint8_t)*(uint32_u *)local_304 ^ 1)) != 0) {
                    sub_1408d7fc0(v1, local_298);
                    v128 = v1->f0x9c_32;
                    sub_1408d7f90(v128, local_298);
                    v129 = v_fsub32x4(*(uint128_t *)&local_298[48], v127);
                    v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    if ((uint8_t)sub_144e238f0(v128) != 0) {
                        v132 = 0.2f;
                    } else {
                        v132 = 0.15f;
                    }
                    v11->f0x4a9_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))) > v132;
                }
                v133 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v125, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v125, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
                v134 = ~(uint8_t)v133;
                if ((v134 & 7) == 0) {
                    v3 = (struct s_1400746e0_0 *)(((uint64_t)v133 & 0xffffffffffffff00) | v134);
                    v125 = u128(0x3f80000000000000, 0x3f800000);
                } else {
                    v135 = movemask32x4(v_fcmp_olt32x4(v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                    v136 = ~(uint8_t)v135;
                    v3 = (struct s_1400746e0_0 *)(((uint64_t)v135 & 0xffffffffffffff00) | v136);
                    if ((v136 & 7) != 0) {
                        v125 = u128(0x3f80000000000000, 0x3f800000);
                    }
                }
                v137 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
                v138 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
                v139 = *(uint8_t *)local_314;
                *(uint128_t *)((void *)a1 + 112) = v125;
                v140 = v_fmuladd32x4(v_fneg32x4(v138), u128(0x3f80000000000000, 0x3f80000000000000), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v137));
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = rsqrtps(v143);
                v145 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144);
                v146 = v_fmul32x4(v145, v140);
                v147 = v139 != 0;
                if (v147) {
                    v148 = v_fmuladd32x4(v_fneg32x4(v145), v140, u128(0x8000000080000000, 0x8000000080000000));
                } else {
                    v148 = v146;
                }
                *(uint128_t *)((void *)a1 + 128) = v148;
                v149 = v_fneg32x4(v137);
                v150 = v_fmuladd32x4(v149, v_shuffle32x4(v146, v146, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v146, v146, 1, 2, 4, 7), v138));
                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v154 = rsqrtps(v153);
                v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v150);
                *(uint128_t *)((void *)a1 + 144) = v155;
                v156 = (void *)a1 + 160;
                *(uint128_t *)v156 = local_2f8;
                v157 = (uint64_t)v125;
                v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v161 = rsqrtps(v160);
                v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v157);
                v163 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
                *(uint128_t *)((void *)a1 + 176) = v162;
                v164 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
                v165 = v_fmuladd32x4(v_fneg32x4(v164), u128(0x3f80000000000000, 0x3f80000000000000), v_fmul32x4(u128(0x3f80000000000000, 0x3f800000), v163));
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                v169 = rsqrtps(v168);
                v170 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169);
                v171 = v_fmul32x4(v170, v165);
                if (v147) {
                    v172 = v_fmuladd32x4(v_fneg32x4(v170), v165, u128(0x8000000080000000, 0x8000000080000000));
                } else {
                    v172 = v171;
                }
                v173 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                *(uint128_t *)((void *)a1 + 192) = v172;
                v174 = v_fneg32x4(v163);
                v175 = v_fmuladd32x4(v174, v_shuffle32x4(v171, v171, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v171, v171, 1, 2, 4, 7), v164));
                v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                v179 = rsqrtps(v178);
                v180 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
                v181 = v_shuffle32x4(v148, v148, 2, 0, 5, 7);
                v182 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                v183 = v_fmuladd32x4(v_fneg32x4(v182), v138, v_fmul32x4(v181, v137));
                v184 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v175);
                v185 = v_fmuladd32x4(v149, v180, v_fmul32x4(v173, v138));
                v186 = v_fmuladd32x4(v_fneg32x4(v173), v181, v_fmul32x4(v180, v182));
                *(uint128_t *)((void *)a1 + 208) = v184;
                v187 = v_shuffle32x4(v_fmul32x4(v183, v155), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v189 = (void *)a1 + 224;
                *(uint128_t *)v189 = local_2f8;
                v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v191 = rcpps(v190);
                v192 = v_shuffle32x4(v186, v183, 0, 4, 1, 5);
                v193 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v156, *(uint128_u *)&local_2d8[48]), v_fmuladd32x4(v_fmuladd32x4(v191, v190, u128(0xbf800000bf800000, 0xbf800000bf800000)), v191, v_fneg32x4(v191)));
                v194 = v_shuffle32x4(v185, 0, 0, 4, 1, 5);
                v195 = (uint32_t)v193;
                v196 = v_shuffle32x4(v184, v184, 2, 0, 5, 7);
                v197 = v_shuffle32x4(v172, v172, 2, 0, 5, 7);
                v198 = v_shuffle32x4(v172, v172, 1, 2, 4, 7);
                v199 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
                v200 = v_fmuladd32x4(v_fneg32x4(v198), v164, v_fmul32x4(v197, v163));
                *(uint128_t *)((void *)a1 + 240) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v186, v183, 2, 6, 3, 7), v_shuffle32x4(v185, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v193, v193, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v192, v194, 2, 6, 3, 7), v_shuffle32x4(v193, v193, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v192, v194, 0, 4, 1, 5))));
                v201 = v_fmuladd32x4(v_fneg32x4(v199), v197, v_fmul32x4(v196, v198));
                v202 = v_fmuladd32x4(v174, v196, v_fmul32x4(v199, v164));
                v203 = v_shuffle32x4(v_fmul32x4(v184, v200), 0, 0, 1, 2, 7);
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                v206 = rcpps(v205);
                v207 = v_shuffle32x4(v202, 0, 0, 4, 1, 5);
                v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v206, v205, u128(0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x4(v206)), v_fsub32x4(*(uint128_t *)v189, *(uint128_u *)&local_198[48]));
                v209 = v_shuffle32x4(v201, v200, 0, 4, 1, 5);
                v210 = (uint32_t)v208;
                *(uint128_t *)((void *)a1 + 256) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v201, v200, 2, 6, 3, 7), v_shuffle32x4(v202, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v209, v207, 2, 6, 3, 7), v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v209, v207, 0, 4, 1, 5))));
                goto L_b46;
            continue_b14:
                v15 = v15 + 8;
            } while ((uint64_t)v13 << 3 != v15);
        continue_b15:
            v12 = (struct s_141264ab0_41 *)v12->f0x28_64;
            v11 = (struct s_141264ab0_40 *)local_300;
        } while (v12 != NULL);
    }
L_b46:
    if (v11 != NULL) {
        *(uint128_t *)((void *)v11 + 608) = *(uint128_t *)((void *)a1 + 240);
        *(uint128_t *)((void *)v11 + 624) = *(uint128_t *)((void *)a1 + 256);
    }
    return (uint64_t)v3;
}
