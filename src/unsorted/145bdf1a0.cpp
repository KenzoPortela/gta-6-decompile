#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bdf1a0.h"
#include "unsorted/140344ca0.h"
#include "unsorted/1404e24f0.h"
#include "unsorted/141c3aed0.h"
#include "unsorted/141ddd7e0.h"
#include "unsorted/14383a9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1450f85a0.h"

void sub_145bdf1a0(struct s_145bdf1a0_0 *a1, void *a2)
{
    struct s_145bdf1a0_32 *v1, *v7, *v12, *v24, *v31, *v119, *v120, *v121;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v100, v107, v108, v109,
        v114, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234,
        v235, v236;
    uint64_t v8, v103, v104, v105, v106, v110, v113, v116, v118;
    uint32_t v97, v98, v136;
    uint16_t v99, v102, v111, v115;
    void *v101, *v112, *v117, *v137;
    uint8_t local_1a8[64];
    uint8_t local_168[112];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (*(uint64_u *)a2 == 0) {
        return;
    }
    sub_1450fcbe0(((void *)(a1->f0x48_64)), local_168);
    v1 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
    v2 = *(uint128_t *)local_168;
    v3 = *(uint128_t *)&local_168[16];
    v4 = *(uint128_t *)&local_168[32];
    v5 = *(uint32_u *)&local_168[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if ((uint8_t)VCALL(v1, 0)(v1, 0x1180f0b8)   != 0) {
        return;
    }
    v7 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
    if ((uint8_t)VCALL(v7, 0)(v7, 0x5b7e886d)   != 0) {
        if (v7->f0x10_16 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)local_168 = *(uint64_u *)(v7->f0x8_64 + (v8 << 3));
                sub_145bdf1a0(a1, local_168);
                v8 = v8 + 1;
            } while (v8 < v7->f0x10_16);
        }
    } else {
        v9 = v_fadd32x4(v2, v2);
        v10 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v12 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
        v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v6, v13));
        v16 = v_fmuladd32x4(v_fneg32x4(v6), v14, v_fmul32x4(v10, v9));
        v17 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v18 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v21 = v_fmul32x4(v18, v4);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v3);
        if ((uint8_t)VCALL(v12, 0)(v12, 0xc31e8875, v18, v17)   == 0) {
            v24 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
            if ((uint8_t)VCALL(v24, 0)(v24, 0x55c9b570)   != 0) {
                v25 = v24->f0x20_32;
                v26 = v24->f0x24_32;
                v27 = v24->f0x10_32;
                v28 = v24->f0x28_32;
                v29 = v24->f0x14_32;
                v30 = v24->f0x18_32;
                *(uint128_t *)&v24->f0x10_16 = v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23)));
                *(uint128_t *)&v24->f0x20_32 = v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23)));
            } else {
                v31 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                if ((uint8_t)VCALL(v31, 0)(v31, 0xd4084271)   != 0) {
                    sub_1450fcbe0(((void *)(a1->f0x48_64)), local_1a8);
                    v32 = *(uint128_t *)local_1a8;
                    v33 = *(uint32_u *)&local_1a8[12];
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = *(uint128_t *)&local_1a8[16];
                    v36 = *(uint128_t *)&local_1a8[32];
                    v37 = v_fadd32x4(v32, v32);
                    v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                    v39 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                    v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v34));
                    v43 = v_fmuladd32x4(v_fneg32x4(v34), v41, v_fmul32x4(v38, v37));
                    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v45 = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v36);
                    v46 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v36);
                    v47 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v36);
                    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v35);
                    sub_144f7ac60(&local_d8);
                    v49 = local_d8;
                    v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = rsqrtps(v58);
                    v60 = rsqrtps(v52);
                    v61 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                    v62 = rsqrtps(v55);
                    v63 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
                    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v45);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
                    v66 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
                    v67 = v_shuffle32x4(v_fmul32x4(v63, v61), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xb4000000b4000000, 0xb4000000b4000000)), v49) & v_fcmp_ole32x4(v49, v_fadd32x4(v45, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0 || ~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v52, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v55, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
                        sub_1450fcbe0(((void *)(a1->f0x48_64)), local_1a8);
                        v71 = *(uint128_t *)local_1a8;
                        v72 = *(uint32_u *)&local_1a8[12];
                        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                        v74 = *(uint128_t *)&local_1a8[16];
                        v75 = v_fadd32x4(v71, v71);
                        v76 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                        v77 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                        v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                        v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
                        v80 = v_fmuladd32x4(v77, v75, v_fmul32x4(v78, v73));
                        v81 = v_fmuladd32x4(v_fneg32x4(v73), v79, v_fmul32x4(v76, v75));
                        v82 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_168 = v_shuffle32x4(v81, v_shuffle32x4(v82, v80, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_168[16] = v_shuffle32x4(v80, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_168[32] = v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3);
                        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v74);
                        sub_14383a9d0(((struct s_1400847e0_1 *)(local_168)));
                        v84 = *(uint128_t *)&local_168[32];
                        v85 = *(uint128_t *)&local_168[16];
                        v86 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = rsqrtps(v88);
                        v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v84);
                        v90 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                        v91 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                        v92 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v90, v_shuffle32x4(v85, v85, 1, 2, 4, 7)));
                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = rsqrtps(v95);
                        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
                        v47 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v91));
                    }
                    v97 = v31->f0x28_32;
                    v98 = v31->f0x2c_32;
                    *(uint64_u *)local_1a8 = 0;
                    *(uint32_u *)&local_1a8[8] = 0;
                    v99 = v31->f0x10_16;
                    if (v99 != 0) {
                        sub_141c3c0c0(((struct s_140abace0_1 *)(local_1a8)), v99, 0);
                        if (v31->f0x10_16 != 0) {
                            v100 = *(uint128_t *)&local_168[48];
                            v101 = *(ptr_u *)local_1a8;
                            v102 = *(uint16_u *)&local_1a8[8];
                            v103 = 0;
                            v104 = 4;
                            do {
                                v105 = v103 + 1;
                                v106 = v31->f0x8_64 + v104;
                                v107 = *(uint32_u *)(v106 - 4);
                                v108 = *(uint32_u *)v106;
                                v109 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0), v45, v_fmuladd32x4(v47, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v100)));
                                *(uint128_t *)(((char *)(v101)) + ((uint32_t)(uint16_t)(v102 + v103) << 4)) = v_shuffle32x4(v109, v109, 0, 1, 4, 4);
                                v103 = v105;
                                v104 = v104 + 16;
                            } while (v103 < v31->f0x10_16);
                            *(uint16_u *)&local_1a8[8] = v102 + (uint32_t)v105;
                            v97 = v_shuffle64x2(v109, v109, 1, 2);
                        }
                    }
                    v110 = v31->f0x8_64;
                    if (v110 != 0) {
                        sub_144d9c130(v110);
                    }
                    v31->f0x8_64 = 0;
                    v31->f0x10_32 = 0;
                    v111 = *(uint16_u *)&local_1a8[8];
                    if (v111 != 0) {
                        sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)v31)) + 8)), v111, 0);
                        v112 = *(ptr_u *)local_1a8;
                        v113 = 0;
                        do {
                            v114 = *(uint128_t *)(((char *)(v112)) + v113);
                            v115 = v31->f0x10_16;
                            if (v115 != v31->f0x12_16) {
                                v116 = v115;
                            } else {
                                sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)v31)) + 8)), (uint64_t)v115 + 16, v115);
                                v116 = v31->f0x10_16;
                            }
                            v117 = (void *)v31->f0x8_64;
                            v113 = v113 + 16;
                            v31->f0x10_16 = v116 + 1;
                            *(uint128_t *)(((char *)(v117)) + ((uint32_t)(uint16_t)v116 << 4)) = v114;
                        } while ((uint32_t)v111 << 4 != v113);
                    }
                    v31->f0x2c_32 = v98;
                    v31->f0x28_32 = v97;
                    sub_141c3aed0(((struct class_146324a90 *)(v31)));
                    if (*(uint16_u *)&local_1a8[10] != 0) {
                        v118 = *(uint64_u *)local_1a8;
                        if (v118 != 0) {
                            sub_144d9c130(v118);
                        }
                    }
                } else {
                    v119 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                    if ((uint8_t)VCALL(v119, 0)(v119, 0x34a2a028)   == 0) {
                        v120 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                        if ((uint8_t)VCALL(v120, 0)(v120, 0x38da06a2)   == 0) {
                            v121 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                            if ((uint8_t)VCALL(v121, 0)(v121, 0x20dae4b4)   != 0) {
                                VCALL(v121, 4)(v121, local_1a8);
                                v122 = *(uint32_u *)local_1a8;
                                v123 = *(uint32_u *)&local_1a8[4];
                                v124 = *(uint32_u *)&local_1a8[8];
                                *(uint128_t *)local_168 = v19;
                                *(uint128_t *)&local_168[16] = v20;
                                *(uint128_t *)&local_168[32] = v21;
                                v125 = v_fmuladd32x4(v21, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v23)));
                                local_f8 = v125;
                                VCALL(v121, 5)(v121, &local_f8, v125);
                                local_e8 = local_f8;
                                VCALL(v121, 6)(v121, 0, &local_e8, local_168);
                            }
                        } else {
                            VCALL(v120, 4)(v120, local_168);
                            v126 = *(uint32_u *)local_168;
                            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                            v128 = *(uint32_u *)&local_168[4];
                            v129 = *(uint32_u *)&local_168[8];
                            *(uint128_t *)local_1a8 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v20, v_fmuladd32x4(v127, v19, v23)));
                            VCALL(v120, 5)(v120, local_1a8, v127);
                        }
                    } else {
                        v130 = v119->f0x20_32;
                        v131 = v119->f0x10_32;
                        v132 = v119->f0x24_32;
                        v133 = v119->f0x14_32;
                        v134 = v119->f0x28_32;
                        v135 = v119->f0x18_32;
                        v136 = v119->f0x30_32;
                        *(uint128_t *)local_1a8 = v_fmuladd32x4(v21, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v23)));
                        local_f8 = v_fmuladd32x4(v21, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v23)));
                        ((struct class_1463249b0 *)((struct class_1463249b0 *)local_168))->ctor_2(local_1a8, &local_f8, v136);
                        *(v256_u *)&v119->f0x10_16 = *(v256_u *)&local_168[16];
                        v119->f0x30_32 = *(uint32_u *)&local_168[48];
                    }
                }
            }
        } else {
            v137 = (void *)v12->f0x0_64;
            *(uint128_t *)&local_1a8[48] = v23;
            *(uint128_t *)&local_168[64] = v19;
            *(uint128_t *)&local_168[80] = v20;
            *(uint128_t *)&local_168[96] = v21;
            VTCALL(v137, 4)(v12, local_168);
            v138 = v_shuffle32x4(0, *(uint128_u *)&v12->f0x20_32, 4, 5, 6, 3);
            v139 = *(uint128_t *)local_168;
            v140 = v_fmul32x4(v138, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v141 = (v140 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v142 = v_eq32x4(v141, v141);
            v143 = v_ftosi_rtz32x4(v_fadd32x4(v140, v141));
            v144 = v_sitof32x4(v143);
            v145 = v143 & u128(0x100000001, 0x100000001);
            v146 = v_fmuladd32x4(v144, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v144, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v138));
            v147 = v_fmul32x4(v146, v146);
            v148 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v149 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
            v150 = v_select32x4(v_eq32x4(v145, 0), v149, v148);
            v151 = v_select32x4(v_sub32x4(0, v145), v149, v148);
            v152 = v_select32x4(v_eq32x4(v143 & u128(0x200000002, 0x200000002), 0), v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000));
            v153 = v_select32x4(v_eq32x4(v_sub32x4(v143, v142) & u128(0x200000002, 0x200000002), 0), v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000));
            v154 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
            v155 = v_shuffle32x4(v153, v152, 2, 6, 3, 7);
            v156 = (uint32_t)v153;
            v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
            v158 = v_shuffle32x4(v_shuffle32x4(v154, v153, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v159 = (uint32_t)v152;
            v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
            v161 = v_fmul32x4(v155, v_shuffle32x4(v153, v154, 1, 1, 5, 4));
            v162 = v_fmul32x4(v155, v_shuffle32x4(v152, v153, 1, 1, 5, 4));
            v163 = v_fmuladd32x4(v158, v157, v_fmul32x4(v162, v160));
            v164 = v_fmuladd32x4(v_fneg32x4(v160), v158, v_fmul32x4(v162, v157));
            v165 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v170 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v171 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = rsqrtps(v173);
            v175 = rsqrtps(v169);
            v176 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v173, v_fmul32x4(v174, v174)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v161);
            v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v175, v175), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175), v163);
            v178 = rsqrtps(v170);
            v179 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v164);
            v180 = v_shuffle32x4(v_fmul32x4(v179, v177), 0, 0, 1, 2, 7);
            v181 = v_shuffle32x4(v_fmul32x4(v179, v176), 0, 0, 1, 2, 7);
            v182 = v_shuffle32x4(v_fmul32x4(v177, v176), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v185 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v173, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v169, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v170, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v142) != 0) {
                v186 = v_shuffle32x4(v179, v179, 2, 0, 5, 7);
                v187 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
                v188 = v_fmuladd32x4(v_fneg32x4(v187), v_shuffle32x4(v163, v163, 2, 0, 5, 7), v_fmul32x4(v186, v_shuffle32x4(v163, v163, 1, 2, 4, 7)));
                v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v192 = rsqrtps(v191);
                v193 = v_fmul32x4(v188, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192));
                v163 = v_fmuladd32x4(v_fneg32x4(v186), v_shuffle32x4(v193, v193, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 7), v187));
                v164 = v179;
            }
            v194 = *(uint128_t *)&local_168[64];
            v195 = *(uint128_t *)&local_168[80];
            v196 = (uint32_t)v139;
            v197 = *(uint128_t *)&local_168[96];
            v198 = (uint32_t)v163;
            v199 = (uint32_t)v164;
            v200 = v_fmuladd32x4(v197, v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v194)));
            v201 = v_fmuladd32x4(v197, v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v194)));
            *(uint128_t *)&v12->f0x10_16 = v_fmuladd32x4(v197, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v195, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmuladd32x4(v194, v_shuffle32x4(v196, v196, 0, 0, 0, 0), *(uint128_t *)&local_1a8[48])));
            v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
            v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = rsqrtps(v204);
            v206 = v_fmul32x4(v200, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205));
            v207 = v_shuffle32x4(v206, v206, 2, 0, 5, 7);
            v208 = v_shuffle32x4(v206, v206, 1, 2, 4, 7);
            v209 = v_fmuladd32x4(v_fneg32x4(v208), v_shuffle32x4(v201, v201, 2, 0, 5, 7), v_fmul32x4(v207, v_shuffle32x4(v201, v201, 1, 2, 4, 7)));
            v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
            v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
            v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
            v213 = rsqrtps(v212);
            v214 = (uint32_t)v206;
            v215 = v_fmul32x4(v209, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213));
            v216 = v_shuffle32x4(v215, v215, 2, 2, 6, 6);
            v217 = v_fmuladd32x4(v_fneg32x4(v207), v_shuffle32x4(v215, v215, 1, 2, 4, 7), v_fmul32x4(v208, v_shuffle32x4(v215, v215, 2, 0, 5, 7)));
            v218 = rcpps(v216);
            v219 = v_fmuladd32x4(v_fmuladd32x4(v216, v218, u128(0xbf800000bf800000, 0xbf800000bf800000)), v218, v_fneg32x4(v218));
            v220 = (uint32_t)v217;
            v221 = v_fmuladd32x4(v_fneg32x4(v215), v215, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v222 = rsqrtps(v221);
            v223 = v216 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v224 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v223), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v223));
            v225 = v_select32x4(v224, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v221) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v222, v222), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v222, v222), v221), v206, 1, 3), v_shuffle64x2(v206, v215, 1, 2), 2, 0, 6, 4), v_fmul32x4(v219, v_shuffle32x4(v214, v214, 0, 0, 0, 0)));
            v226 = v_select32x4(v224, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v217, v215, 1, 3), v215, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v219));
            v227 = rcpps(v225);
            v228 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v225, v227, u128(0xbf800000bf800000, 0xbf800000bf800000))), v227, v227), v226);
            v229 = rcpps(v228);
            v230 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v228 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v231 = v225 ^ u128(0x8000000080000000, 0x8000000080000000);
            v232 = v_select32x4(v230, v_fmuladd32x4(v_fmuladd32x4(v228, v229, u128(0xbf800000bf800000, 0xbf800000bf800000)), v229, v_fneg32x4(v229)), v228);
            v233 = v_fmul32x4(v232, v232);
            v234 = v_fmul32x4(v233, v233);
            v235 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v234, v234), v232), v_fmuladd32x4(v233, v_fmuladd32x4(v233, v_fmuladd32x4(v233, v_fmuladd32x4(v233, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v233, v232), v_fmuladd32x4(v233, v_fmuladd32x4(v233, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v230 & ((v228 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v232)));
            v236 = v_select32x4(v_fcmp_oeq32x4(v225, v231), v_select32x4(v_fcmp_olt32x4(0, v226), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v225, v231), v_fadd32x4(v235, v_select32x4(v_fcmp_olt32x4(v226, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v235));
            *(uint128_t *)&v12->f0x20_32 = v_shuffle32x4(v_select32x4(v224, v236, (uint128_t)(uint64_t)v_fmul32x4(v216, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v236, 4, 1, 2, 3);
        }
    }
    return;
}
