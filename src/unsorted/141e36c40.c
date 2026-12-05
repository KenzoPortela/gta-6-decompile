#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e36c40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140073530.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a88b20.h"
#include "unsorted/140e28840.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/141583ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1453587f0.h"

uint64_t sub_141e36c40(struct s_141e36c40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140240750_0 *v1;
    struct s_141e36c40_32 *v2;
    uint32_t v3, v6, v7, v8, v9, v13, v15, v17, v20, v22;
    uint64_t v4, v10, v11, v12, v16, v19;
    struct s_141e36c40_33 *v5;
    void *v14, *v18;
    struct s_141e36c40_34 *v21;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207;
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint64_t local_1e0;
    uint8_t local_1d8[160];
    uint64_t local_130;
    uint8_t local_128[64];

    sub_1453588a0(a1->f0x48_64, &local_1e0);
    sub_140073530(local_1f0, (uint32_t)a3, (uint32_t)(a3 >> 32));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_1f0[8]) == 0) {
        return 0;
    }
    v1 = (struct s_140240750_0 *)local_1e0;
    if (v1 == NULL) {
        return 0;
    }
    sub_140240750(v1, local_128, a2, 1, 0);
    v2 = *(ptr_u *)local_128;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 18)(v2)   == 0) {
        return 0;
    }
    v3 = v2->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    v7 = (v6 >> 17) & 0x3ff;
    if (v7 != v3 >> 22) {
        return 0;
    }
    v8 = v5->f0x30_32;
    v9 = v6 & v8;
    if (v9 != v8) {
        return 0;
    }
    v10 = v5->f0x0_64;
    if (v10 == 0) {
        return 0;
    }
    v11 = (uint32_t)v4 * v5->f0x8_32;
    local_1f8 = a4;
    *(uint128_t *)local_1d8 = 0;
    v12 = VCALL(v2, 6)(v2, v9, v7);
    sub_141583ec0(local_1f0, (uint32_t)v12, local_1d8);
    v13 = *(uint32_u *)&local_1d8[4];
    v14 = *(ptr_u *)&local_1d8[8];
    if (v13 != 1) {
        if (v13 == 0) {
            v15 = 0;
        } else {
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(v14 + v16);
                if (sub_140a88b20(local_1f0, v17) == v10 + v11) {
                    v15 = v17;
                    break;
                }
                v16 = v16 + 4;
                if ((uint64_t)v13 << 2 == v16) {
                    v15 = 0;
                    break;
                }
            }
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    } else {
        v15 = *(uint32_u *)v14;
        sub_144d9c130(v14);
    }
    v18 = (void *)local_1f8;
    if (v15 == 0) {
        return 0;
    }
    sub_140e2db90(local_1d8);
    v19 = sub_140e2dbe0(local_1f0, v15, 0, local_1d8, 1, 1);
    if ((uint32_t)v19 != 1) {
        return v19;
    }
    v20 = a6;
    if (((v20 != 0) & a5) == 1) {
        sub_140240750(v1, local_128, v20, 1, 0);
        v21 = *(ptr_u *)local_128;
        if (v21 != NULL) {
            if ((uint32_t)VCALL(v21, 6)(v21)   == 24) {
                v22 = a7;
                sub_145100c20(a1->f0x48_64, &local_130);
                sub_140659390(v21, local_128, local_130);
                v23 = *(uint128_t *)local_128;
                v24 = *(uint128_t *)&local_128[16];
                v25 = *(uint128_t *)&local_128[32];
                v26 = *(uint128_t *)&local_128[48];
                if (v22 == 0) {
                    v27 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                    v18 = (void *)local_1f8;
                    *(uint128_t *)&local_1d8[144] = v26;
                    v28 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
                    v29 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
                    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
                    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
                    *(uint128_t *)(v18 + 16) = v26;
                    v32 = v_fadd32x4(v31, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
                    v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v34 = rsqrtps(v33);
                    v35 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
                    v36 = v_fadd32x4(v35, v30);
                    v37 = v_fsub32x4(v35, v30);
                    v38 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
                    v39 = v_shuffle32x4(v36, v37, 4, 1, 2, 3);
                    v40 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
                    v41 = (uint32_t)v38;
                    v42 = (uint32_t)v23;
                    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                    v44 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
                    v45 = (uint32_t)v_fcmp_olt32x4(0, v32);
                    *(uint128_t *)(v18 + 48) = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v37, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v27) & v_fcmp_olt32x4(v44, v27), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v36, v37, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v44), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v40, v40, 1, 2), v33, 0, 5, 2, 3), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 2, 5, 4), v33, 4, 1, 2, 3)))));
                    v46 = *(uint128_t *)&local_1d8[32];
                    v47 = *(uint32_u *)&local_1d8[44];
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = *(uint128_t *)&local_1d8[48];
                    v50 = v_fadd32x4(v46, v46);
                    v51 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
                    v52 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
                    v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                    v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                    v55 = v_fmuladd32x4(v_fneg32x4(v48), v54, v_fmul32x4(v51, v50));
                    v56 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v48));
                    v57 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v58 = v_shuffle32x4(v56, v_shuffle32x4(v55, v57, 0, 5, 2, 3), 4, 5, 2, 3);
                    v59 = *(uint32_u *)&local_1d8[60];
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v_shuffle32x4(v55, v_shuffle32x4(v57, v56, 0, 5, 2, 3), 4, 5, 2, 3);
                    v62 = v_fadd32x4(v49, v49);
                    v63 = v_shuffle32x4(v57, v_shuffle32x4(v56, v55, 0, 5, 2, 3), 4, 5, 2, 3);
                    v64 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                    v65 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                    v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                    v67 = v_fmuladd32x4(v65, v62, v_fmul32x4(v66, v60));
                    v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                    v69 = v_fmuladd32x4(v_fneg32x4(v60), v68, v_fmul32x4(v64, v62));
                    v70 = v_fmuladd32x4(v_fneg32x4(v68), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v71 = v_fsub32x4(*(uint128_t *)&local_1d8[16], *(uint128_u *)local_1d8);
                    v72 = v_shuffle32x4(v69, v_shuffle32x4(v70, v67, 0, 5, 2, 3), 4, 5, 2, 3);
                    v73 = v_shuffle32x4(v67, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
                    v74 = v_shuffle32x4(v70, v_shuffle32x4(v67, v69, 0, 5, 2, 3), 4, 5, 2, 3);
                    v75 = v_shuffle32x4(v_fmul32x4(v72, v58), 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_1d8[96] = v_fmul32x4(v61, v74);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    *(uint128_t *)&local_1d8[128] = v_fmul32x4(v74, v63);
                    *(uint128_t *)&local_1d8[112] = v_fmul32x4(v58, v71);
                    v77 = v_shuffle32x4(v_fmul32x4(v72, v61), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_shuffle32x4(v_fmul32x4(v72, v63), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_shuffle32x4(v_fmul32x4(v73, v58), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_fmuladd32x4(v25, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), v_fmuladd32x4(v24, v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v23)));
                    v84 = v_shuffle32x4(v_fmul32x4(v73, v61), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = v_shuffle32x4(v_fmul32x4(v73, v63), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_shuffle32x4(v_fmul32x4(v58, v74), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fmuladd32x4(v25, v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v_fmuladd32x4(v24, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v23)));
                    v91 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[96], 4, 5, 6, 3);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[128], 4, 5, 6, 3);
                    v94 = v_shuffle32x4(v_fmul32x4(v71, v63), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v97 = v_fmuladd32x4(v25, v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v_fmuladd32x4(v24, v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), v23)));
                    v98 = v_shuffle32x4(v_fmul32x4(v61, v71), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_shuffle32x4(v_shuffle32x4(v83, v90, 4, 5, 2, 3), v97, 0, 5, 2, 3);
                    v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 4);
                    v102 = v_shuffle32x4(0, *(uint128_u *)&local_1d8[112], 4, 5, 6, 3);
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = v_shuffle32x4(v97, v_shuffle32x4(v83, v90, 0, 5, 2, 3), 4, 5, 2, 3);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 6), v_shuffle32x4(v104, v104, 1, 2, 4, 5));
                    v106 = v_fadd32x4(v105, v_shuffle32x4(v104, v104, 0, 1, 6, 4));
                    *(uint128_t *)(v18 + 32) = v_fmuladd32x4(v25, v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v_fmuladd32x4(v24, v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), v_fmuladd32x4(v23, v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), *(uint128_u *)&local_1d8[144])));
                    v107 = (uint32_t)v_fcmp_olt32x4(0, v106);
                    v108 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v104, v105), v106, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v109 = rsqrtps(v108);
                    v110 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
                    v111 = v_shuffle32x4(v97, v97, 2, 2, 6, 6);
                    v112 = v_shuffle32x4(v_shuffle32x4(v90, v97, 4, 5, 2, 3), v83, 2, 0, 5, 4);
                    v113 = (uint32_t)v83;
                    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                    v115 = v_fadd32x4(v112, v101);
                    v116 = v_fsub32x4(v112, v101);
                    v117 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109));
                    v118 = v_shuffle32x4(v115, v116, 4, 1, 2, 3);
                    v119 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
                    v120 = (uint32_t)v117;
                    v121 = v_select32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_shuffle32x4(v116, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v110, v111) & v_fcmp_olt32x4(v114, v111), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v115, v116, 1, 0, 6, 6), v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v110), v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v119, v119, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v118, v118, 0, 2, 5, 4), v108, 4, 1, 2, 3)))));
                } else {
                    v122 = *(uint128_t *)&local_1d8[32];
                    v18 = (void *)local_1f8;
                    v123 = v_fmul32x4(v122, v122);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = rsqrtps(v125);
                    v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
                    v128 = v_fadd32x4(v127, v127);
                    v129 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
                    v130 = v_shuffle32x4(v127, v127, 3, 3, 7, 7);
                    v131 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
                    v132 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
                    v133 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
                    v134 = v_fmuladd32x4(v_fneg32x4(v130), v133, v_fmul32x4(v129, v128));
                    v135 = v_fmuladd32x4(v131, v128, v_fmul32x4(v132, v130));
                    v136 = v_fmuladd32x4(v_fneg32x4(v133), v131, v_fneg32x4(v_fmuladd32x4(v129, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v137 = (uint32_t)v136;
                    v138 = (uint32_t)v134;
                    v139 = v_fmuladd32x4(v25, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v23)));
                    v140 = (uint32_t)v135;
                    v141 = v_fmuladd32x4(v25, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v23)));
                    v142 = *(uint32_u *)local_1d8;
                    v143 = *(uint32_u *)&local_1d8[4];
                    v144 = v_fmuladd32x4(v25, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v23)));
                    v145 = *(uint32_u *)&local_1d8[8];
                    v146 = v_shuffle32x4(v_shuffle32x4(v139, v141, 4, 5, 2, 3), v144, 0, 5, 2, 3);
                    v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 4);
                    *(uint128_t *)(v18 + 16) = v_fmuladd32x4(v25, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v26)));
                    v148 = v_shuffle32x4(v144, v_shuffle32x4(v139, v141, 0, 5, 2, 3), 4, 5, 2, 3);
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 6), v_shuffle32x4(v148, v148, 1, 2, 4, 5));
                    v150 = v_fadd32x4(v149, v_shuffle32x4(v148, v148, 0, 1, 6, 4));
                    v151 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v148, v149), v150, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v152 = rsqrtps(v151);
                    v153 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
                    v154 = v_shuffle32x4(v144, v144, 2, 2, 6, 6);
                    v155 = v_shuffle32x4(v_shuffle32x4(v141, v144, 4, 5, 2, 3), v139, 2, 0, 5, 4);
                    v156 = (uint32_t)v139;
                    v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                    v158 = v_fadd32x4(v155, v147);
                    v159 = v_fsub32x4(v155, v147);
                    v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v161 = v_shuffle32x4(v158, v159, 4, 1, 2, 3);
                    v162 = v_shuffle32x4(v158, v159, 0, 5, 2, 3);
                    v163 = (uint32_t)v160;
                    v164 = (uint32_t)v_fcmp_olt32x4(0, v150);
                    *(uint128_t *)(v18 + 48) = v_select32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v160, 3, 3, 7, 7), v_shuffle32x4(v159, v151, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v157, v154) & v_fcmp_olt32x4(v153, v154), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v158, v159, 1, 0, 6, 6), v151, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v157, v153), v_fmul32x4(v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v162, v162, 1, 2), v151, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v161, v161, 0, 2, 5, 4), v151, 4, 1, 2, 3)))));
                    v165 = *(uint128_t *)&local_1d8[48];
                    v166 = v_fmul32x4(v165, v165);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = rsqrtps(v168);
                    v170 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165);
                    v171 = v_fadd32x4(v170, v170);
                    v172 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
                    v173 = v_shuffle32x4(v170, v170, 3, 3, 7, 7);
                    v174 = v_shuffle32x4(v170, v170, 2, 0, 5, 7);
                    v175 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
                    v176 = v_shuffle32x4(v171, v171, 2, 0, 5, 7);
                    v177 = v_fmuladd32x4(v_fneg32x4(v173), v176, v_fmul32x4(v172, v171));
                    v178 = v_fmuladd32x4(v174, v171, v_fmul32x4(v175, v173));
                    v179 = v_fmuladd32x4(v_fneg32x4(v176), v174, v_fneg32x4(v_fmuladd32x4(v172, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v180 = (uint32_t)v179;
                    v181 = (uint32_t)v177;
                    v182 = v_fmuladd32x4(v25, v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v178, v178, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v23)));
                    v183 = (uint32_t)v178;
                    v184 = v_fmuladd32x4(v25, v_shuffle32x4(v178, v178, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v23)));
                    v185 = *(uint32_u *)&local_1d8[16];
                    v186 = *(uint32_u *)&local_1d8[20];
                    v187 = v_fmuladd32x4(v25, v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v23)));
                    v188 = *(uint32_u *)&local_1d8[24];
                    *(uint128_t *)(v18 + 32) = v_fmuladd32x4(v25, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v185, v185, 0, 0, 0, 0), v26)));
                    v189 = v_shuffle32x4(v187, v_shuffle32x4(v182, v184, 0, 5, 2, 3), 4, 5, 2, 3);
                    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 6), v_shuffle32x4(v189, v189, 1, 2, 4, 5));
                    v191 = v_fadd32x4(v190, v_shuffle32x4(v189, v189, 0, 1, 6, 4));
                    v192 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v189, v190), v191, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v193 = (uint32_t)v_fcmp_olt32x4(0, v191);
                    v194 = v_shuffle32x4(v_shuffle32x4(v182, v184, 4, 5, 2, 3), v187, 0, 5, 2, 3);
                    v195 = v_shuffle32x4(v194, v194, 1, 2, 4, 4);
                    v196 = rsqrtps(v192);
                    v197 = v_shuffle32x4(v_shuffle32x4(v184, v187, 4, 5, 2, 3), v182, 2, 0, 5, 4);
                    v198 = v_fadd32x4(v197, v195);
                    v199 = v_fsub32x4(v197, v195);
                    v200 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v201 = v_shuffle32x4(v198, v199, 4, 1, 2, 3);
                    v202 = v_shuffle32x4(v198, v199, 0, 5, 2, 3);
                    v203 = (uint32_t)v200;
                    v204 = (uint32_t)v182;
                    v205 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
                    v206 = v_shuffle32x4(v184, v184, 1, 1, 5, 5);
                    v207 = v_shuffle32x4(v187, v187, 2, 2, 6, 6);
                    v121 = v_select32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v200, v200, 3, 3, 7, 7), v_shuffle32x4(v199, v192, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v205, v207) & v_fcmp_olt32x4(v206, v207), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v198, v199, 1, 0, 6, 6), v192, 0, 1, 6, 3), v_shuffle32x4(v200, v200, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v205, v206), v_fmul32x4(v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v202, v202, 1, 2), v192, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v201, v201, 0, 2, 5, 4), v192, 4, 1, 2, 3)))));
                }
                v19 = (uint32_t)v19;
                *(uint128_t *)(v18 + 64) = v121;
                return v19;
            }
        }
        v19 = (uint32_t)v19;
    }
    *(uint128_t *)(v18 + 16) = *(uint128_t *)local_1d8;
    *(uint128_t *)(v18 + 48) = *(uint128_t *)&local_1d8[32];
    *(uint128_t *)(v18 + 32) = *(uint128_t *)&local_1d8[16];
    v121 = *(uint128_t *)&local_1d8[48];
    *(uint128_t *)(v18 + 64) = v121;
    return v19;
}
