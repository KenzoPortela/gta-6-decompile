#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144ddb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bd40.h"
#include "unsorted/14010a790.h"
#include "unsorted/14019c160.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46be0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1455db8cc.h"

void sub_14144ddb0(struct s_14144ddb0_0 *a1, struct s_14144ddb0_1 *a2, struct s_14144dff0_3 *a3)
{
    struct class_1463d19d0 *v1;
    uint8_t v2;
    v256_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    uint8_t local_90[32];
    uint8_t local_70[8];
    uint8_t local_68[40];

    if (*(int32_u *)&g_149fee3a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fee3a8);
        if (*(uint32_u *)&g_149fee3a8 == -1) {
            *(v256_u *)&g_149fee380 = *(v256_t *)&g_146181d00;
            *(uint64_u *)&g_149fee3a0 = 0x5234c7cbb7787ff;
            sub_1455db934(&g_149fee3a8);
        }
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v2 = *(uint8_t *)(*(uint64_u *)a2->f0x3b30_64 + 124);
    v1->vt->vf215(v1, local_90);
    v1->vt->vf216(v1, &local_90[4]);
    v1->vt->vf42(v1, &local_90[8]);
    v1->vt->vf70(v1, &local_90[12]);
    v1->vt->vf180(v1, &local_90[16]);
    v1->vt->vf215(v1, &local_90[20]);
    v1->vt->vf216(v1, &local_90[24]);
    v1->vt->vf42(v1, &local_90[28]);
    v1->vt->vf70(v1, local_70);
    v1->vt->vf180(v1, &local_70[4]);
    v3 = *(v256_u *)local_90;
    *(uint64_u *)&local_68[32] = *(uint64_u *)local_70;
    *(v256_u *)local_68 = v3;
    if (v2 != 255) {
        v1->vt->vf112(v1, local_68);
        v1->vt->vf115(v1, local_90);
        *(uint32_u *)&local_68[4] = *(uint32_u *)local_90;
        v1->vt->vf112(v1, local_90);
        *(uint32_u *)&local_68[20] = *(uint32_u *)local_90;
        v1->vt->vf115(v1, local_90);
        *(uint32_u *)&local_68[24] = *(uint32_u *)local_90;
    }
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = 0;
        do {
            sub_14144dff0(*(uint64_u *)(v5 + v6), local_68, a2, a3, a1->f0x2a0_64);
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    return;
}

void sub_14144dff0(struct s_14144dff0_0 *a1, void *a2, struct s_14144dff0_2 *a3, struct s_14144dff0_3 *a4, uint64_t a5)
{
    void *v1, *v49, *v144;
    uint32_t v2, v4;
    uint64_t v3, v43, v46;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v44, v45, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (void *)a1->f0x28_64;
    if ((uint8_t)VCALL(v1, 5)(v1)   != 0) {
        return;
    }
    if (a1->f0x8_64 != a5) {
        return;
    }
    v2 = a1->f0x18_32;
    if (v2 != *(uint32_u *)&g_149fee380) {
        if (v2 == *(uint32_u *)&g_149fee384) {
            v3 = 1;
        } else if (v2 == *(uint32_u *)&g_149fee388) {
            v3 = 2;
        } else if (v2 == *(uint32_u *)&g_149fee38c) {
            v3 = 3;
        } else if (v2 == *(uint32_u *)&g_149fee390) {
            v3 = 4;
        } else if (v2 == *(uint32_u *)&g_149fee394) {
            v3 = 5;
        } else if (v2 == *(uint32_u *)&g_149fee398) {
            v3 = 6;
        } else if (v2 == *(uint32_u *)&g_149fee39c) {
            v3 = 7;
        } else if (v2 == *(uint32_u *)&g_149fee3a0) {
            v3 = 8;
        } else {
            if (v2 != *(uint32_u *)&g_149fee3a4) {
                return;
            }
            v3 = 9;
        }
    } else {
        v3 = 0;
    }
    v4 = (uint32_t)sub_14001bd40(*(uint64_u *)(*(uint64_u *)(a3->f0x3b30_64 + 16) + 128), *(uint32_u *)(a2 + (v3 << 2)));
    if (v4 == -1) {
        return;
    }
    v5 = *(uint128_t *)a4;
    v6 = a4->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)((void *)a4 + 16);
    v9 = v_fadd32x4(v5, v5);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
    v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_shuffle32x4(v16, v15, 0, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v19 = v_shuffle32x4(v15, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v16, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = v_shuffle32x4(v14, v17, 4, 5, 2, 3);
    v22 = v_shuffle32x4(v15, v17, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v24 = v_fadd32x4(v22, v23);
    v25 = v_fsub32x4(v22, v23);
    v26 = v_fadd32x4(v18, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v18), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fmuladd32x4(v20, v20, v_fmuladd32x4(v21, v21, v_fmul32x4(v19, v19)));
    v29 = rsqrtps(v27);
    v30 = rsqrtps(v28);
    v31 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v34 = (uint32_t)v32;
    v35 = (uint32_t)v16;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v38 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    v39 = (uint32_t)v_fcmp_olt32x4(0, v26);
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40);
    v42 = v_fround_rtz32x4(v_fmul32x4(v41, v8));
    v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    if (v4 == (uint32_t)sub_144e05fa0(a3->f0x8_64)) {
        v44 = u128(0x3f80000000000000, 0x0);
        v45 = 0;
    } else {
        v46 = VCALL(a3, 30)(a3, v4, v30, v19);
        VCALL(a3, 33)(a3, (uint32_t)v46, local_108);
        v44 = *(uint128_t *)local_108;
        v45 = *(uint128_t *)&local_108[16];
    }
    v47 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
    v48 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v49 = (void *)a3->f0x0_64;
    local_178 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v28, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    local_188 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
    local_168 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v25, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v38) & v_fcmp_olt32x4(v37, v38), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
    local_198 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
    v50 = v_fadd32x4(v44, v44);
    v51 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v53 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v54 = v_fmuladd32x4(v51, v50, v_fmul32x4(v52, v47));
    v55 = v_fmuladd32x4(v_fneg32x4(v47), v53, v_fmul32x4(v48, v50));
    v56 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v48, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v57 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
    v58 = v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    VTCALL(v49, 17)(a3, local_108, v57, v55);
    v59 = *(uint128_t *)local_108;
    v60 = *(uint128_t *)&local_108[16];
    v61 = *(uint128_t *)&local_108[32];
    v62 = *(uint128_t *)&local_108[48];
    v63 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fmul32x4(v45, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v60, v_shuffle32x4(v61, v60, 3, 0, 7, 4), 3, 3, 4, 6)));
    v67 = rsqrtps(v65);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v65) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65);
    v69 = rcpps(v68);
    local_148 = u128(0x8000000080000000, 0x8000000080000000);
    v70 = v_select32x4(v_fcmp_oeq32x4(v68 ^ u128(0x8000000080000000, 0x8000000080000000), v68), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
    v71 = v_fmul32x4(v70, v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3));
    v72 = v_fmul32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v70);
    v73 = (uint32_t)v71;
    v74 = (uint32_t)v72;
    v75 = v_fmuladd32x4(v61, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v59)));
    v76 = (uint32_t)v66;
    v77 = v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v62)));
    v78 = v_shuffle32x4(v77, v62, 0, 1, 2, 7);
    v79 = v_fadd32x4(v68, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v80 = v_shuffle32x4(v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v59))), v79, 0, 1, 2, 4);
    v81 = v_shuffle32x4(v75, v79, 0, 1, 2, 6);
    v82 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
    v83 = v_fround_rtz32x4(v_fmul32x4(v41, v78));
    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
    v85 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v83, u128(0xc2000000c2000000, 0xc2000000c2000000), v78), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    v86 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v88), v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)), u128(0x3f800000, 0x0));
    v91 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
    v92 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
    v93 = v_fmuladd32x4(v_fneg32x4(v92), v82, v_fmul32x4(v91, v85));
    v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v96) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v97 = rsqrtps(v96);
        v98 = v_fmul32x4(v_fmul32x4(v97, v97), v96);
        v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v98, u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
    } else {
        v100 = v_fmuladd32x4(u128(0x3f800000, 0x0), v92 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v91));
        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v103) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v104 = rsqrtps(v103);
            v105 = v_fmul32x4(v_fmul32x4(v104, v104), v103);
            v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v105, u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v100);
        } else {
            v106 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v82, v_fmul32x4(0x3f800000, v85));
            v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = rsqrtps(v109);
            v99 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v109), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106), 0x3f800000);
        }
    }
    v111 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 1, 2, 4, 7)), v91, v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v92));
    v112 = v_shuffle32x4(v90, v_shuffle32x4(v99, v111, 0, 5, 2, 3), 4, 5, 2, 3);
    v113 = v_shuffle32x4(v_shuffle32x4(v99, v111, 4, 5, 2, 3), v90, 0, 5, 2, 3);
    v114 = v_shuffle32x4(v113, v113, 1, 2, 4, 4);
    v115 = v_fadd32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 6), v_shuffle32x4(v112, v112, 1, 2, 4, 5));
    v116 = v_fadd32x4(v115, v_shuffle32x4(v112, v112, 0, 1, 6, 4));
    v117 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v112, v115), v116, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = rsqrtps(v117);
    v119 = v_shuffle32x4(v111, v111, 1, 1, 5, 5);
    v120 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
    v121 = v_shuffle32x4(v_shuffle32x4(v111, v90, 4, 5, 2, 3), v99, 2, 0, 5, 4);
    v122 = (uint32_t)v99;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = v_fadd32x4(v121, v114);
    v125 = v_fsub32x4(v121, v114);
    v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v127 = v_shuffle32x4(v124, v125, 4, 1, 2, 3);
    v128 = (uint32_t)v126;
    v129 = v_shuffle32x4(v124, v125, 0, 5, 2, 3);
    v130 = (uint32_t)v_fcmp_olt32x4(0, v116);
    v131 = v_select32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v126, v126, 3, 3, 7, 7), v_shuffle32x4(v125, v117, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v119, v120) & v_fcmp_olt32x4(v123, v120), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v124, v125, 1, 0, 6, 6), v117, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v123, v119), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v129, v129, 1, 2), v117, 0, 5, 2, 3), v_shuffle32x4(v126, v126, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 2, 5, 4), v117, 4, 1, 2, 3)))));
    v132 = local_198;
    v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v134 = v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v132);
    v135 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
    v136 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v80, v_shuffle32x4(v81, v80, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v134);
    v137 = v_fneg32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7));
    v138 = v_fmuladd32x4(v137, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v135, v_shuffle32x4(v136, v136, 2, 0, 5, 7)));
    v139 = v_fadd32x4(v138, v138);
    v140 = local_1a8;
    local_158 = local_188 & local_178;
    local_118 = v140;
    v141 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v139, v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_fadd32x4(v136, v140)), v_fmuladd32x4(v137, v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v135))), local_118, 0, 1, 2, 7);
    v142 = local_168;
    v143 = local_148;
    v144 = (void *)a1->f0x28_64;
    v145 = v_fround_rtz32x4(v_fmul32x4(v41, v141));
    v146 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
    local_178 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v145, u128(0xc2000000c2000000, 0xc2000000c2000000), v141), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v141), 0, 1, 2, 7);
    v147 = v143 ^ v142;
    v148 = v_shuffle32x4(v147, v142, 0, 5, 2, 7);
    v149 = v_shuffle32x4(v147, v142, 4, 1, 2, 7);
    local_188 = v_shuffle64x2(v142, v147, 1, 2);
    local_1a8 = v_shuffle32x4(v148, v148, 3, 2, 5, 4);
    local_198 = v_shuffle32x4(v149, v149, 1, 0, 7, 6);
    sub_144e46be0(v144, local_108);
    v150 = *(uint128_t *)&local_108[32];
    v151 = *(uint128_t *)&local_108[16];
    v152 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
    v153 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = rsqrtps(v155);
    v157 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
    v158 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v155), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v150), u128(0x3f800000, 0x0));
    v159 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
    v160 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
    v161 = v_fmuladd32x4(v_fneg32x4(v160), v157, v_fmul32x4(v152, v159));
    v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v164) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v165 = rsqrtps(v164);
        v166 = v_fmul32x4(v164, v_fmul32x4(v165, v165));
        v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v166, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v161);
    } else {
        v168 = v_fmuladd32x4(u128(0x3f800000, 0x0), v143 ^ v160, v_fmul32x4(0x3f800000, v159));
        v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v171) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v172 = rsqrtps(v171);
            v173 = v_fmul32x4(v_fmul32x4(v172, v172), v171);
            v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v173, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v168);
        } else {
            v174 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v157, v_fmul32x4(v152, 0x3f800000));
            v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = rsqrtps(v177);
            v167 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v177), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v174), 0x3f800000);
        }
    }
    v179 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v167, v167, 1, 2, 4, 7)), v159, v_fmul32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7), v160));
    v180 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v151, v_shuffle32x4(v150, v151, 3, 0, 7, 4), 3, 3, 4, 6));
    v181 = v_shuffle32x4(v158, v_shuffle32x4(v167, v179, 0, 5, 2, 3), 4, 5, 2, 3);
    v182 = v_shuffle32x4(v_shuffle32x4(v167, v179, 4, 5, 2, 3), v158, 0, 5, 2, 3);
    v183 = v_shuffle32x4(v182, v182, 1, 2, 4, 4);
    v184 = v_fadd32x4(v_shuffle32x4(v181, v181, 2, 0, 5, 6), v_shuffle32x4(v181, v181, 1, 2, 4, 5));
    v185 = v_fadd32x4(v184, v_shuffle32x4(v181, v181, 0, 1, 6, 4));
    v186 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v181, v184), v185, 0, 1, 2, 7));
    v187 = rsqrtps(v186);
    v188 = v_shuffle32x4(v179, v179, 1, 1, 5, 5);
    v189 = v_shuffle32x4(v158, v158, 2, 2, 6, 6);
    v190 = v_shuffle32x4(v_shuffle32x4(v179, v158, 4, 5, 2, 3), v167, 2, 0, 5, 4);
    v191 = (uint32_t)v167;
    v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
    v193 = v_fadd32x4(v190, v183);
    v194 = v_fsub32x4(v190, v183);
    v195 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v196 = v_shuffle32x4(v193, v194, 4, 1, 2, 3);
    v197 = (uint32_t)v195;
    v198 = v_shuffle32x4(v193, v194, 0, 5, 2, 3);
    v199 = (uint32_t)v_fcmp_olt32x4(0, v185);
    v200 = v_select32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v195, v195, 3, 3, 7, 7), v_shuffle32x4(v194, v186, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v188, v189) & v_fcmp_olt32x4(v192, v189), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v193, v194, 1, 0, 6, 6), v186, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v192, v188), v_fmul32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v198, v198, 1, 2), v186, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v196, v196, 0, 2, 5, 4), v186, 4, 1, 2, 3)))));
    v201 = v_fmul32x4(v180, v134);
    v202 = v_shuffle32x4(v200, v200, 1, 2, 4, 7);
    v203 = v_fneg32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7));
    v204 = v_fmuladd32x4(v203, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v202, v_shuffle32x4(v201, v201, 2, 0, 5, 7)));
    v205 = v_fadd32x4(v204, v204);
    v206 = *(uint128_t *)&local_108[48];
    v207 = v_shuffle32x4(v200, v200, 3, 3, 7, 7);
    v208 = (uint32_t)v200;
    v209 = v_fmuladd32x4(v_shuffle32x4(v200, v200, 2, 2, 6, 6), local_198, v_fmuladd32x4(v_shuffle32x4(v200, v200, 1, 1, 5, 5), local_188, v_fmuladd32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), local_1a8, v_fmul32x4(v207, local_168))));
    local_128 = v206;
    v210 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v207, v205, v_fadd32x4(v206, v201)), v_fmuladd32x4(v203, v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7), v202))), local_128, 0, 1, 2, 7);
    local_138 = v_shuffle32x4(v210, v210, 2, 2, 6, 6);
    v211 = v_fadd32x4(v209, v209);
    v212 = v_shuffle32x4(v209, v209, 3, 3, 7, 7);
    v213 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
    v214 = v_shuffle32x4(v209, v209, 2, 0, 5, 7);
    v215 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
    v216 = v_fmuladd32x4(v214, v211, v_fmul32x4(v215, v212));
    v217 = v_shuffle32x4(v211, v211, 2, 0, 5, 7);
    v218 = v_fmuladd32x4(v_fneg32x4(v212), v217, v_fmul32x4(v213, v211));
    v219 = v_fmuladd32x4(v_fneg32x4(v217), v214, v_fneg32x4(v_fmuladd32x4(v213, v215, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v220 = v_shuffle32x4(local_178, local_138, 0, 1, 6, 3);
    v221 = v_fmuladd32x4(v180, local_158, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)local_108 = v_shuffle32x4(v218, v_shuffle32x4(v219, v216, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v216, v_shuffle32x4(v218, v219, 0, 5, 2, 3), 4, 5, 2, 3), v221, 0, 1, 2, 4);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v219, v_shuffle32x4(v216, v218, 0, 5, 2, 3), 4, 5, 2, 3), v221, 0, 1, 2, 6);
    *(uint128_t *)&local_108[48] = v220;
    sub_14505e260(v144, local_108);
    return;
}
