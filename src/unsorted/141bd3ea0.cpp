#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd3ea0.h"
#include "unsorted/140003730.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/141497570.h"
#include "unsorted/14191f860.h"
#include "unsorted/141bd4e80.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144daa460.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/145233fd0.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/145744820.h"

void class_146726d30::vf12(struct class_146696f80 *a2, uint16_t a3)
{
    if (a3 == 0) {
        sub_141bd3eb0(this, a2); return;
    }
    return;
}

void sub_141bd3eb0(struct class_146726d30 *a1, struct s_144da0e70_0 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v74, v75,
        v76, v77, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v104, v105, v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v144, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v195, v196, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268,
        v269;
    struct s_1453d8fb0_0 *v2;
    uint64_t v9, v13, v32, v49, v50, v51, v53, v54, v84, v102, v103, v108, v145, v228, v249, v270, v271;
    void *v10, *v15, *v33, *v52, *v72, *v101;
    uint8_t v11, v14, v71, v78, v143;
    int8_t v12;
    uint32_t v106, v197;
    struct s_141bd3eb0_32 *v194;
    struct s_141bd3eb0_35 *v272;
    uint8_t local_298[48];
    uint8_t local_268[96];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[224];

    if ((uint8_t)sub_141bd4e80(a1, 3) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14191f860(a1, 3);
    v2 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = v_fround_rdn32x4(v3);
    v5 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v3, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_268[48] = 0x100000001;
    *(uint64_u *)&local_268[56] = 0x100000001;
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v4) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v5), v7, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v7, v5)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = ((uint64_t)(sub_1453d8fb0(v2, 2)));
    v10 = (void *)a1->f0x18_64;
    *(uint64_u *)&local_298[40] = ((uint64_u)(sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), v10, 0)));
    v11 = a1->f0xc31_8;
    if (v11 == 0) {
        v12 = a1->f0xc32_8;
        if (v12 < 0) {
            v13 = 0;
        } else {
            v14 = v12;
            v15 = ((char *)((void *)a1)) + 3122;
            v13 = 0;
            *(uint8_t *)v15 = v14 | 0x80;
        }
    } else {
        v16 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 1776);
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 2160);
        v19 = v_fmuladd32x4(v8, v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2176), v16), v16);
        v20 = v_fmul32x4(v17, v18);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fmuladd32x4(v8, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18), v17), v17);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
        v30 = (uint32_t)v27;
        v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = 0;
        do {
            v33 = ((char *)((void *)a1)) + v32;
            v34 = *(uint128_t *)(((char *)(v33)) + 1952);
            v35 = *(uint128_t *)(((char *)(v33)) + 1936);
            v36 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v28));
            v37 = v_fadd32x4(v36, v36);
            v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = v_shuffle32x4(v38, v35, 0, 5, 2, 7);
            v40 = v_shuffle32x4(v38, v35, 4, 1, 2, 7);
            v41 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle64x2(v35, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v35, v29))));
            v42 = v_fmul32x4(v41, v35);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fmuladd32x4(v8, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0), v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41), v35), v35);
            v45 = v_fmul32x4(v44, v44);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = (uint64_t)local_298 + v32;
            *(uint128_t *)(v49 + 208) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
            *(uint128_t *)(v49 + 224) = v_fmuladd32x4(v8, v_fsub32x4(v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmuladd32x4(v29, v37, v_fadd32x4(v34, v19)))), v34), v34);
            v32 = v32 + 32;
        } while ((uint32_t)v11 << 5 != v32);
        if ((int8_t)a1->f0xc32_8 < 0) {
            v13 = v11;
        } else {
            v50 = 0;
            v51 = 0;
            do {
                v52 = ((char *)((void *)a1)) + v50;
                v53 = (uint64_t)local_298 + v50;
                v54 = v53 + 208;
                v55 = *(uint128_t *)v54;
                v56 = *(uint32_u *)v54;
                v51 = v51 + 1;
                v57 = v_fsub32x4(*(uint128_t *)(((char *)(v52)) + 1568), *(uint128_u *)(v53 + 224));
                v58 = v_shuffle32x4(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55, 0, 1, 2, 7);
                v59 = *(uint128_t *)(((char *)(v52)) + 1552);
                v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                v61 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
                v62 = v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v60));
                v63 = v_fadd32x4(v62, v62);
                v64 = *(uint32_u *)(v53 + 212);
                v65 = *(uint32_u *)(v53 + 220);
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = *(uint32_u *)(v53 + 216);
                v68 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                v69 = v_shuffle32x4(v68, v59, 0, 5, 2, 7);
                v70 = v_shuffle32x4(v68, v59, 4, 1, 2, 7);
                *(uint128_t *)(((char *)(v52)) + 2448) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle64x2(v59, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v59, v66))))));
                *(uint128_t *)(((char *)(v52)) + 2464) = v_fadd32x4(v_fmuladd32x4(v66, v63, v57), v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)));
                v50 = v50 + 32;
                v13 = a1->f0xc31_8;
            } while (v51 < v13);
            v71 = a1->f0xc32_8;
            v72 = ((char *)((void *)a1)) + 3122;
            *(uint8_t *)v72 = v71 | 0x80;
        }
    }
    v73 = *(uint128_t *)(((char *)((void *)a1)) + 2224);
    v74 = *(uint128_t *)(((char *)((void *)a1)) + 2240);
    v75 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
    v76 = *(uint128_t *)(((char *)((void *)a1)) + 2272);
    sub_144db6f30(a2, local_1d8, *(uint32_u *)(v9 + ((uint64_t)((uint32_t)(uint8_t)v13 - 1) << 2) + 24));
    v77 = *(uint128_t *)local_1d8;
    v78 = a1->f0xc31_8;
    v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v80 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v81 = v_fmuladd32x4(v80, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v79, u128(0x3f800000, 0x0)));
    v82 = v_fadd32x4(v81, v81);
    v83 = *(uint32_u *)&local_1d8[12];
    *(uint128_t *)&local_268[32] = v_fadd32x4(v_fmuladd32x4(v82, v_shuffle32x4(v83, v83, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v79)));
    if (v78 == 0) {
        v84 = 0xffffffff;
    } else {
        v85 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
        v86 = (uint32_t)v73;
        *(uint64_u *)&local_298[40] = *(uint64_u *)&local_298[40] + 64;
        v87 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
        v88 = v_shuffle32x4(v87, v75, 4, 1, 2, 7);
        v89 = v_shuffle32x4(v87, v75, 0, 5, 2, 7);
        v90 = v_shuffle32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73, 0, 1, 2, 7);
        v91 = v_fsub32x4(v76, v74);
        v92 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 1, 0, 7, 6)), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v75, v87, 1, 2), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v75, v85))))));
        v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v94 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
        v95 = v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v93));
        v96 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
        v98 = v_fadd32x4(v95, v95);
        v99 = v_shuffle32x4(v92, v92, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v100 = (uint32_t)v92;
        *(uint128_t *)&local_268[64] = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        *(uint128_t *)&local_268[80] = v_fadd32x4(v_fmuladd32x4(v98, v85, v91), v_fmuladd32x4(v94, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v93)));
        v101 = ((char *)((void *)a1)) + 2464;
        v102 = 0;
        v103 = (uint64_t)local_1c8;
        do {
            v104 = *(uint128_t *)(((char *)(v101)) - 16);
            v105 = v_fmul32x4(v8, *(uint128_u *)v101);
            v106 = *(uint32_u *)(v9 + (v102 << 2) + 24);
            v107 = v_fmul32x4(v104, u128(0x3f80000000000000, 0x0));
            v108 = v103 + 16;
            v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v110 = v_fmuladd32x4(v8, v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), 0), v104 ^ u128(0x8000000080000000, 0x8000000080000000), v104), u128(0xbf80000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x0));
            v111 = v_fmul32x4(v110, v110);
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = rsqrtps(v113);
            v115 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114);
            v116 = *(uint128_t *)v103;
            v117 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v118 = v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7));
            v119 = v_fmuladd32x4(v118, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v117, v_shuffle32x4(v105, v105, 2, 0, 5, 7)));
            v120 = v_fadd32x4(v119, v119);
            v121 = *(uint32_u *)(v103 + 12);
            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v123 = v_fmul32x4(v115, v110);
            v124 = v_fmuladd32x4(v_fneg32x4(v110), v115, u128(0x8000000080000000, 0x8000000080000000));
            v125 = *(uint32_u *)v103;
            v126 = v_shuffle32x4(v124, v123, 0, 5, 2, 7);
            v127 = *(uint32_u *)(v103 + 4);
            v128 = v_shuffle32x4(v124, v123, 4, 1, 2, 7);
            v129 = v_fadd32x4(v_fmuladd32x4(v122, v120, v_fadd32x4(v105, *(uint128_u *)v108)), v_fmuladd32x4(v118, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v117)));
            v130 = *(uint32_u *)(v103 + 8);
            v131 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle64x2(v123, v124, 1, 2), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v122, v123))));
            v132 = v_fmuladd32x4(v99, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v96, v_shuffle32x4(v129, v129, 2, 0, 5, 7)));
            v133 = v_fadd32x4(v132, v132);
            v134 = v131 ^ u128(0x8000000080000000, 0x8000000080000000);
            v135 = v_fmuladd32x4(v99, v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmuladd32x4(v96, v_shuffle32x4(v133, v133, 2, 0, 5, 7), v_fmuladd32x4(v97, v133, v_fadd32x4(v129, *(uint128_u *)&local_268[80]))));
            v136 = v_shuffle32x4(v134, v131, 0, 5, 2, 7);
            v137 = v_shuffle32x4(v134, v131, 4, 1, 2, 7);
            *(uint128_t *)v103 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v137, v137, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle64x2(v131, v134, 1, 2), v_fmuladd32x4(v_shuffle32x4(v136, v136, 3, 2, 5, 4), *(uint128_u *)&local_268[64], v_fmul32x4(v97, v131))));
            *(uint128_t *)v108 = v_fadd32x4(v135, *(uint128_u *)(((char *)((void *)a1)) + 2736));
            sub_144f64580(a2, v106, local_268);
            sub_145744820(((struct s_140b70680_0 *)(*(uint64_u *)&local_298[40])), ((void *)(v103)), local_268, ((void *)(v103)));
            v138 = *(uint128_t *)v103;
            v102 = v102 + 1;
            v139 = v_fmul32x4(v138, v138);
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = rsqrtps(v141);
            *(uint128_t *)v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
            v143 = a1->f0xc31_8;
            v101 = ((char *)(v101)) + 32;
            v103 = v103 + 32;
        } while (v102 < v143);
        v84 = (uint32_t)v143 - 1;
    }
    v144 = *(uint128_t *)&local_268[32];
    v145 = (uint64_t)local_298 + (v84 << 5);
    v146 = *(uint128_t *)(v145 + 208);
    v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
    v148 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
    v149 = v_fmuladd32x4(v148, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v147, u128(0x3f800000, 0x0)));
    v150 = v_fadd32x4(v149, v149);
    v151 = *(uint32_u *)(v145 + 220);
    v152 = v_fadd32x4(v_fmuladd32x4(v150, v_shuffle32x4(v151, v151, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v147)));
    v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = rsqrtps(v155);
    v157 = v_fmul32x4(v152, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156));
    v158 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = rsqrtps(v160);
    v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v144);
    v163 = v_shuffle32x4(v_fmul32x4(v162, v157), 0, 0, 1, 2, 7);
    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v165, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v166 = u128(0x3f80000000000000, 0x0);
    } else {
        v167 = v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v168 = (uint32_t)v167;
        v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
        v170 = v_shuffle32x4(v167, v167, 1, 1, 5, 5);
        v171 = v_shuffle32x4(v167, v167, 2, 2, 6, 6);
        v172 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v169, v170), v_select32x4(v_fcmp_olt32x4(v169, v171), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v170, v171), 0x3f80000000000000, u128(0x3f800000, 0x0))), v162);
        v173 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 7)), v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7), v_shuffle32x4(v157, v157, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v165), 0, 1, 2, 4);
        v174 = v_fmul32x4(v173, v173);
        v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = rsqrtps(v176);
        v166 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v173);
    }
    v178 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    v181 = rsqrtps(v180);
    v182 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v166, v166, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v183 = v182 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v184 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v183);
    v185 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v180) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v166);
    v186 = rsqrtps(v184);
    v187 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
    v188 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v184) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v184);
    v189 = v_fmul32x4(v182, v182);
    v190 = v_fmuladd32x4(v_fmul32x4(v189, v189), v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v191 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
    v192 = v_fmul32x4(v_select32x4(v182, v_fmuladd32x4(v_fneg32x4(v190), v188, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v188, v190)), v_fadd32x4(v8, v8));
    v193 = v_fmul32x4(v192, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v194 = (struct s_141bd3eb0_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 16);
    sub_144db6f30(a2, local_268, v194->f0x18_32);
    v195 = *(uint128_t *)local_268;
    v196 = *(uint32_u *)&local_268[12];
    v197 = v194->f0x18_32;
    *(ptr_u *)&local_298[40] = v194;
    v198 = v_shuffle32x4(v195 ^ u128(0x8000000080000000, 0x8000000080000000), v195, 0, 1, 2, 7);
    v199 = v_shuffle32x4(v198, v198, 1, 2, 4, 7);
    v200 = v_fneg32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7));
    v201 = v_fmuladd32x4(v200, v191, v_fmul32x4(v187, v199));
    v202 = v_fadd32x4(v201, v201);
    v203 = v_fmuladd32x4(v200, v_shuffle32x4(v202, v202, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7), v199));
    v204 = v_ftosi_rtz32x4(v_fadd32x4(v193, (v193 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v205 = v_sitof32x4(v204);
    v206 = v_fmuladd32x4(v205, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v205, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v192)));
    v207 = v_fmul32x4(v206, v206);
    v208 = v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v209 = v204 & *(uint128_u *)&local_268[48];
    v210 = v_fmuladd32x4(v_fmul32x4(v207, v206), v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v206);
    v211 = v_select32x4(v_eq32x4(v209, 0), v210, v208);
    v212 = v_select32x4(v_sub32x4(0, v209), v210, v208);
    v213 = v_select32x4(v_eq32x4(v204 & u128(0x200000002, 0x200000002), 0), v211, v211 ^ u128(0x8000000080000000, 0x8000000080000000));
    v214 = v_select32x4(v_eq32x4(v_sub32x4(v204, v_eq32x4(v203, v203)) & u128(0x200000002, 0x200000002), 0), v212, v212 ^ u128(0x8000000080000000, 0x8000000080000000));
    v215 = v_shuffle32x4(v_fmul32x4(v213, v_fadd32x4(v_fmuladd32x4(v202, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v185), v203)), v214, 0, 1, 2, 7);
    sub_144daa460(a2, local_268, v197);
    v216 = *(uint32_u *)&local_268[12];
    v217 = *(uint32_u *)local_268;
    v218 = v215 ^ u128(0x8000000080000000, 0x8000000080000000);
    v219 = *(uint32_u *)&local_268[4];
    v220 = *(uint32_u *)&local_268[8];
    v221 = v_shuffle32x4(v218, v215, 0, 5, 2, 7);
    v222 = v_shuffle32x4(v218, v215, 4, 1, 2, 7);
    v223 = v_fmuladd32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_shuffle32x4(v222, v222, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle64x2(v215, v218, 1, 2), v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle32x4(v221, v221, 3, 2, 5, 4), v_fmul32x4(v215, v_shuffle32x4(v216, v216, 0, 0, 0, 0)))));
    v224 = v_fmul32x4(v223, v223);
    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
    v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
    v227 = rsqrtps(v226);
    v228 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 17))) + 24));
    sub_144db6f30(a2, local_268, *(uint32_u *)v228);
    v229 = *(uint128_t *)local_268;
    v230 = *(uint32_u *)&local_268[12];
    v231 = v_shuffle32x4(v229 ^ u128(0x8000000080000000, 0x8000000080000000), v229, 0, 1, 2, 7);
    v232 = v_shuffle32x4(v231, v231, 1, 2, 4, 7);
    v233 = v_fneg32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 7));
    v234 = v_fmuladd32x4(v233, v191, v_fmul32x4(v187, v232));
    v235 = v_fadd32x4(v234, v234);
    v236 = v_shuffle32x4(v_fmul32x4(v213, v_fadd32x4(v_fmuladd32x4(v235, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v185), v_fmuladd32x4(v233, v_shuffle32x4(v235, v235, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7), v232)))), v214, 0, 1, 2, 7);
    sub_144daa460(a2, local_268, *(uint32_u *)v228);
    v237 = *(uint32_u *)&local_268[12];
    v238 = *(uint32_u *)local_268;
    v239 = v236 ^ u128(0x8000000080000000, 0x8000000080000000);
    v240 = *(uint32_u *)&local_268[4];
    v241 = *(uint32_u *)&local_268[8];
    v242 = v_shuffle32x4(v239, v236, 0, 5, 2, 7);
    v243 = v_shuffle32x4(v239, v236, 4, 1, 2, 7);
    v244 = v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_shuffle32x4(v243, v243, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_shuffle64x2(v236, v239, 1, 2), v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle32x4(v242, v242, 3, 2, 5, 4), v_fmul32x4(v236, v_shuffle32x4(v237, v237, 0, 0, 0, 0)))));
    v245 = v_fmul32x4(v244, v244);
    v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
    v248 = rsqrtps(v247);
    v249 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), 18))) + 24));
    sub_144db6f30(a2, local_268, *(uint32_u *)v249);
    v250 = *(uint128_t *)local_268;
    v251 = *(uint32_u *)&local_268[12];
    v252 = v_shuffle32x4(v250 ^ u128(0x8000000080000000, 0x8000000080000000), v250, 0, 1, 2, 7);
    v253 = v_shuffle32x4(v252, v252, 1, 2, 4, 7);
    v254 = v_fneg32x4(v_shuffle32x4(v252, v252, 2, 0, 5, 7));
    v255 = v_fmuladd32x4(v254, v191, v_fmul32x4(v187, v253));
    v256 = v_fadd32x4(v255, v255);
    v257 = v_shuffle32x4(v_fmul32x4(v213, v_fadd32x4(v_fmuladd32x4(v256, v_shuffle32x4(v251, v251, 0, 0, 0, 0), v185), v_fmuladd32x4(v254, v_shuffle32x4(v256, v256, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v256, v256, 2, 0, 5, 7), v253)))), v214, 0, 1, 2, 7);
    sub_144daa460(a2, local_268, *(uint32_u *)v249);
    v258 = *(uint32_u *)&local_268[12];
    v259 = *(uint32_u *)local_268;
    v260 = v257 ^ u128(0x8000000080000000, 0x8000000080000000);
    v261 = *(uint32_u *)&local_268[4];
    v262 = *(uint32_u *)&local_268[8];
    v263 = v_shuffle32x4(v260, v257, 0, 5, 2, 7);
    v264 = v_shuffle32x4(v260, v257, 4, 1, 2, 7);
    v265 = v_fmuladd32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v264, v264, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v_shuffle64x2(v257, v260, 1, 2), v_fmuladd32x4(v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_shuffle32x4(v263, v263, 3, 2, 5, 4), v_fmul32x4(v257, v_shuffle32x4(v258, v258, 0, 0, 0, 0)))));
    v266 = v_fmul32x4(v265, v265);
    v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
    v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
    v269 = rsqrtps(v268);
    if (a1->f0xc31_8 != 0) {
        v270 = (uint64_t)local_1c8;
        v271 = 0;
        do {
            local_208 = *(uint128_t *)v270;
            sub_145233fd0(a2, *(uint32_u *)(v9 + (v271 << 2) + 24), &local_208);
            v271 = v271 + 1;
            v270 = v270 + 32;
        } while (v271 < a1->f0xc31_8);
    }
    v272 = ((struct s_140003730_35 *)(*(ptr_u *)&local_298[40]));
    local_1e8 = v_fmul32x4(v223, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227));
    sub_144da0e70(a2, v272->f0x18_32, &local_1e8);
    local_1e8 = v_fmul32x4(v244, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v248, v248), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v248, v248));
    sub_144da0e70(a2, *(uint32_u *)v228, &local_1e8);
    local_1f8 = v_fmul32x4(v265, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v269, v269), v268), u128(0x3f0000003f000000, 0x3f0000003f000000)), v269, v269));
    sub_144da0e70(a2, *(uint32_u *)v249, &local_1f8);
    return;
}
