#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145173f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140901c60.h"
#include "unsorted/141fa7940.h"
#include "unsorted/144e99c30.h"
#include "unsorted/144efde00.h"
#include "unsorted/1455db8cc.h"

void sub_145173f60(struct s_145173f60_0 *a1, void *a2, int32_t a3, struct s_145173f60_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v23, v24, v26;
    struct s_145173f60_37 *v3;
    struct s_145173f60_38 *v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25;
    uint8_t v27, v29, v31, v32;
    void *v28, *v30;
    uint8_t local_158[62];
    uint8_t local_11a;
    uint8_t local_119[17];
    uint8_t local_108[32];
    uint8_t local_e8[128];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint8_t *)a2 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint8_t *)(a2 + 1) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v3 = (struct s_145173f60_37 *)a6;
    v4 = (struct s_145173f60_38 *)a5;
    if (v2 == 0) {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    }
    sub_144efe120(a1, &g_1477d8a40, local_e8);
    *(uint128_t *)&local_119[1] = *(uint128_t *)v4;
    v5 = v4->f0x0_f32 - v3->f0x0_f32;
    v6 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)v4->f0x4_64, (uint128_t)v3->f0x4_64));
    if (0.0f > v5) {
        v7 = 0;
    } else {
        v7 = (uint128_t)as_u32(v5);
    }
    v8 = *(uint128_t *)a4;
    v9 = *(uint128_t *)((void *)a1 + 128);
    v10 = a1->f0xa8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a4->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = insert128(v_shuffle32x4(0, v7, 0, 4, 1, 5), (uint64_t)v6, 64, 64);
    v15 = v_fsub32x4(v8, v9);
    v16 = v_fcmp_ole32x4(v9, v8);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v11));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_shuffle32x4(v15, v15, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v_shuffle32x4(v16, v16, 2, 2, 6, 6) & v_fcmp_olt32x4(v13, v11)) == 0) {
        v20 = *(uint128_t *)&local_119[1];
        v21 = v_fmin_x86_32x4(v18, v19);
        *(uint128_t *)&local_119[1] = v_fcmp_ole32x4(v21, v20) & rcpps(rsqrtps(v_fmuladd32x4(v20, v20, v_fneg32x4(v_fmul32x4(v21, v21)))));
    }
    v22 = v_fmax_x86_32x4(v18, v19);
    *(uint128_t *)&local_108[16] = v_fcmp_ole32x4(v22, v14) & rcpps(rsqrtps(v_fmuladd32x4(v14, v14, v_fneg32x4(v_fmul32x4(v22, v22)))));
    if (a3 >= 1) {
        v23 = 0;
        do {
            v24 = (uint64_t)local_158 + (v23 << 2);
            v8 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)(v24 + 64), 0, 1, 2, 4);
            v25 = *(uint32_u *)(v24 + 96);
            *(uint128_t *)local_108 = v8;
            sub_145174240(a1, local_108, v25, local_119, local_e8, &local_11a);
            v26 = v23 + 1;
            v27 = 1 << ((uint8_t)v23 & 7);
            v28 = a2 + ((uint32_t)v23 >> 3);
            v29 = *(uint8_t *)v28;
            v30 = v28 + 1;
            v31 = *(uint8_t *)v30;
            v32 = ((-local_11a ^ v31) & v27) ^ v31;
            *(uint8_t *)v28 = ((-*(uint8_t *)local_119 ^ v29) & v27) ^ v29;
            *(uint8_t *)v30 = v32;
            v23 = v26;
        } while ((uint32_t)a3 != v23);
    }
    return;
}

void sub_145174240(struct s_145174240_0 *a1, struct s_145174240_1 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm10;
    uint128_t ymm10h;
    void *v1, *v2, *v356;
    uint128_t v3, v4, v13, v31, v32, v33, v50, v51, v52, v53, v54, v55, v56, v61, v62, v63, v72, v73,
        v74, v75, v76, v78, v81, v83, v97, v98, v99, v109, v110, v111, v128, v129, v130, v131, v132, v133,
        v134, v137, v138, v139, v148, v149, v152, v153, v154, v155, v156, v157, v158, v159, v175, v176,
        v177, v186, v187, v188, v205, v206, v207, v208, v209, v210, v211, v215, v216, v217, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v245, v246, v247, v248, v249, v254,
        v255, v256, v271, v272, v273, v282, v283, v286, v287, v288, v290, v291, v292, v298, v299, v300,
        v310, v311, v312, v313, v314, v316, v317, v318, v326, v327, v328, v338, v339, v340, v341, v342,
        v345, v346, v347;
    float v5, v6, v8, v9, v10, v11, v12, v19, v20, v21, v22, v23, v24, v34, v36, v43, v45, v113, v114,
        v121, v122, v189, v191, v198, v200, v275, v276, v303, v305, v331, v333;
    bool v7, v69, v94, v106, v183, v250, v264, v324, v357;
    int32_t v14, v15, v16, v17, v18, v25, v26, v27, v28, v37, v38, v39, v40, v41, v42, v46, v47, v48,
        v49, v70, v71, v95, v96, v107, v115, v116, v117, v118, v123, v124, v125, v126, v147, v171, v184,
        v192, v193, v194, v195, v196, v197, v201, v202, v203, v204, v228, v230, v251, v252, v268, v270,
        v277, v278, v279, v280, v301, v302, v306, v307, v308, v309, v329, v330, v334, v335, v336, v337,
        v361, v362, v363, v369, v370;
    uint8_t v29, v57, v229, v269, v360, v364, v367, v371, v373;
    int8_t v30, v108, v185, v297, v325;
    uint64_t v35, v44, v59, v64, v65, v67, v68, v77, v79, v82, v84, v85, v86, v88, v89, v90, v91, v92,
        v93, v100, v101, v103, v104, v105, v120, v136, v143, v144, v145, v162, v163, v168, v169, v174,
        v181, v182, v190, v199, v214, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v243,
        v244, v253, v257, v258, v259, v260, v261, v262, v263, v265, v266, v267, v274, v304, v315, v319,
        v320, v322, v323, v332, v343, v344, v348, v349, v350, v351, v352, v353, v354, v355, v358, v359,
        v366;
    uint32_t v58, v60, v66, v80, v87, v102, v112, v119, v127, v212, v213, v281, v321, v365, v368, v372,
        v374;
    v256_t v135, v140, v141, v142, v146, v150, v151, v160, v161, v164, v165, v166, v167, v170, v172, v173,
        v178, v179, v180, v284, v285, v293, v294, v295, v296;
    int64_t v289;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v2 = 0;
    if (0.0f >= a2->f0xc_f32) {
        return;
    }
    v3 = a1->f0xa4_32;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 128)), a3, 0, 1, 4, 3));
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
    v6 = v5 * v5;
    v7 = 0.0f > as_f32((uint32_t)v4);
    if (v7) {
        v8 = f32_fma(-as_f32((uint32_t)v4), as_f32((uint32_t)v4), v6);
        v9 = as_f32((uint32_t)-(int32_t)(0.0f <= v8) & as_u32(f32_sqrt(v8)));
    } else {
        v10 = (float)(int32_t)(int8_t)a1->f0xa0_8;
        if (v10 > as_f32((uint32_t)v4)) {
            v9 = v5;
        } else {
            v11 = as_f32((uint32_t)v4) - v10;
            v12 = f32_fma(-v11, v11, v6);
            v9 = as_f32((uint32_t)-(int32_t)(0.0f <= v12) & as_u32(f32_sqrt(v12)));
        }
    }
    v13 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v14 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v13) - v9));
    v15 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v13) + v9));
    v16 = ~(v14 >> 31) & v14;
    v17 = (int8_t)a1->f0xa1_8;
    v18 = v17 < v15 ? v17 : v15;
    if (v16 >= v18) {
        return;
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        v19 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
        v20 = v19 * v19;
        if (v7) {
            v21 = f32_fma(-as_f32((uint32_t)v4), as_f32((uint32_t)v4), v20);
            v19 = as_f32((uint32_t)-(int32_t)(0.0f <= v21) & as_u32(f32_sqrt(v21)));
        } else {
            v22 = (float)(int32_t)(int8_t)a1->f0xa0_8;
            if (!(v22 > as_f32((uint32_t)v4))) {
                v23 = as_f32((uint32_t)v4) - v22;
                v24 = f32_fma(-v23, v23, v20);
                v19 = as_f32((uint32_t)-(int32_t)(0.0f <= v24) & as_u32(f32_sqrt(v24)));
            }
        }
        v25 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v13) - v19));
        v26 = ~(v25 >> 31) & v25;
        v27 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v13) + v19));
        v28 = v17 < v27 ? v17 : v27;
        if (v26 < v28) {
            v29 = a1->f0xa2_8;
            if (v29 != 32) {
                if (v29 == 16) {
                    v30 = a1->f0xa0_8;
                    v31 = insert128(insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v28, 96, 32);
                    v32 = v31 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                    v33 = v_add32x4(~v_eq32x4(v32, v31) & u128(0x400000000, 0x400000000), v32);
                    if ((uint32_t)v33 == 0) {
                        v34 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                        if (!(v6 >= v34)) {
                            v35 = 0;
                        } else {
                            v36 = f32_sqrt(v6 - v34);
                            v37 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v36);
                            v38 = ~(v37 >> 31) & v37;
                            v39 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v36);
                            v40 = v39 >= v30 ? (int32_t)v30 : v39;
                            v35 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v38 > v40 ? v38 : v40) - v38) & 0x3f)) << ((uint8_t)v38 & 0x3f);
                        }
                    } else {
                        v35 = 0;
                    }
                    v41 = (int32_t)v33 >> 2;
                    v42 = (uint32_t)(v33 >> 64) >> 2;
                    if ((uint32_t)(v33 >> 64) == 0) {
                        v43 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                        if (!(v20 >= v43)) {
                            v44 = 0;
                        } else {
                            v45 = f32_sqrt(v20 - v43);
                            v46 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f - v45);
                            v47 = ~(v46 >> 31) & v46;
                            v48 = f32_to_i32_trunc(v45 + as_f32((uint32_t)v4));
                            v49 = v48 >= v30 ? (int32_t)v30 : v48;
                            v44 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v47 > v49 ? v47 : v49) - v47) & 0x3f)) << ((uint8_t)v47 & 0x3f);
                        }
                    } else {
                        v44 = 0;
                    }
                    v50 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                    v51 = (uint32_t)v4;
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = (uint128_t)as_u32((float)(int32_t)v30);
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v33);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                    if (v41 >= v42) {
                        v57 = 0;
                        v58 = v41;
                        v59 = v35;
                    } else {
                        v60 = v41;
                        for (;;) {
                            v61 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v56), v56, v50)));
                            v62 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v52, v61)));
                            v63 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v61))), v62), 0);
                            v64 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v63 & 0x3f)) << ((uint8_t)v62 & 0x3f);
                            v65 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v63 >> 32) & 0x3f)) << ((uint8_t)(v62 >> 32) & 0x3f);
                            v66 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v63 >> 64) & 0x3f)) << ((uint8_t)(v62 >> 64) & 0x3f);
                            v59 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v63 >> 96) & 0x3f)) << ((uint8_t)(v62 >> 96) & 0x3f);
                            v67 = ((uint64_t)(v66 | (uint32_t)v59) << 48) | ((v65 | v64) << 16) | (((uint64_t)((uint32_t)v65 | v66) << 32) | v35) | v64;
                            v68 = v60;
                            if (*(uint8_t *)a4 != 0) {
                                *(uint8_t *)a4 = 1;
                                v57 = (*(uint64_u *)(v1 + (v68 << 3)) & v67) != 0;
                            } else {
                                v69 = (*(uint64_u *)((void *)a1 + (v68 << 3)) & v67) != 0;
                                *(uint8_t *)a4 = v69;
                                if (v69) {
                                    v57 = (*(uint64_u *)(v1 + (v68 << 3)) & v67) != 0;
                                } else {
                                    v57 = 0;
                                }
                            }
                            v56 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v56);
                            v70 = v60 + 1;
                            *(uint8_t *)v2 = v57;
                            if (v57 != 0 || v70 >= v42) {
                                v58 = v70;
                                break;
                            }
                            v35 = v59;
                            v60 = v70;
                        }
                    }
                    if (v57 == 0) {
                        v71 = (int32_t)(uint32_t)(v33 >> 96) >> 2;
                        if ((int32_t)v58 < v71) {
                            v72 = v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            for (;;) {
                                v73 = v_fmul32x4(v56, v56);
                                v74 = rcpps(rsqrtps(v_fsub32x4(v50, v73)));
                                v75 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v52, v74)));
                                v76 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v72, v74))), v75), 0);
                                v77 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v76 & 0x3f)) << ((uint8_t)v75 & 0x3f);
                                v78 = rcpps(rsqrtps(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v73)));
                                v79 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v76 >> 32) & 0x3f)) << ((uint8_t)(v75 >> 32) & 0x3f);
                                v80 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v76 >> 64) & 0x3f)) << ((uint8_t)(v75 >> 64) & 0x3f);
                                v81 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v72, v78)));
                                v82 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v76 >> 96) & 0x3f)) << ((uint8_t)(v75 >> 96) & 0x3f);
                                v83 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v78, v52))), v81), 0);
                                v84 = ((uint64_t)(v80 | (uint32_t)v82) << 48) | ((v79 | v77) << 16) | (((uint64_t)((uint32_t)v79 | v80) << 32) | v59) | v77;
                                v85 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v83 & 0x3f)) << ((uint8_t)v81 & 0x3f);
                                v86 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v83 >> 32) & 0x3f)) << ((uint8_t)(v81 >> 32) & 0x3f);
                                v87 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v83 >> 64) & 0x3f)) << ((uint8_t)(v81 >> 64) & 0x3f);
                                v88 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v83 >> 96) & 0x3f)) << ((uint8_t)(v81 >> 96) & 0x3f);
                                v89 = ((uint64_t)(v87 & (uint32_t)v88) << 48) | ((uint64_t)((uint32_t)v86 & v87) << 32) | (((v85 & v86) << 16) | (v44 & v85));
                                if (*(uint8_t *)a4 != 0) {
                                    *(uint8_t *)a4 = 1;
                                    v90 = ~v89;
                                    v91 = v58;
                                    v57 = (v90 & *(uint64_u *)(v1 + (v91 << 3)) & v84) != 0;
                                } else {
                                    v92 = v58;
                                    v93 = ~v89;
                                    v94 = (v93 & *(uint64_u *)((void *)a1 + (v92 << 3)) & v84) != 0;
                                    *(uint8_t *)a4 = v94;
                                    if (v94) {
                                        v57 = (v93 & *(uint64_u *)(v1 + (v92 << 3)) & v84) != 0;
                                    } else {
                                        v57 = 0;
                                    }
                                }
                                v56 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v56);
                                v95 = v58 + 1;
                                *(uint8_t *)v2 = v57;
                                if (v57 != 0 || v95 >= v71) {
                                    v58 = v95;
                                    v59 = v82;
                                    break;
                                }
                                v59 = v82;
                                v44 = v88;
                                v58 = v95;
                            }
                        }
                    }
                    if (v57 != 0) goto L_b124;
                    v96 = (int32_t)(uint32_t)(v33 >> 32) >> 2;
                    if ((int32_t)v58 >= v96) goto L_b124;
                    for (;;) {
                        v97 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v56), v56, v50)));
                        v98 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v52, v97)));
                        v99 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v97))), v98), 0);
                        v100 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v99 & 0x3f)) << ((uint8_t)v98 & 0x3f);
                        v101 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v99 >> 32) & 0x3f)) << ((uint8_t)(v98 >> 32) & 0x3f);
                        v102 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v99 >> 64) & 0x3f)) << ((uint8_t)(v98 >> 64) & 0x3f);
                        v103 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v99 >> 96) & 0x3f)) << ((uint8_t)(v98 >> 96) & 0x3f);
                        v104 = ((uint64_t)(v102 | (uint32_t)v103) << 48) | ((uint64_t)((uint32_t)v101 | v102) << 32) | (((v101 | v100) << 16) | v59) | v100;
                        v105 = v58;
                        if (*(uint8_t *)a4 == 0) {
                            v106 = (*(uint64_u *)((void *)a1 + (v105 << 3)) & v104) != 0;
                            *(uint8_t *)a4 = v106;
                            if (v106) {
                                v57 = (*(uint64_u *)(v1 + (v105 << 3)) & v104) != 0;
                            } else {
                                v57 = 0;
                            }
                        } else {
                            *(uint8_t *)a4 = 1;
                            v57 = (*(uint64_u *)(v1 + (v105 << 3)) & v104) != 0;
                        }
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) {
                            v59 = v103;
                            goto L_b124;
                        }
                        v107 = v58 + 1;
                        if (v107 >= v96) {
                            v59 = v103;
                            goto L_b124;
                        }
                        v56 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v56);
                        v59 = v103;
                        v58 = v107;
                    }
                }
                if (v29 != 64) {
                    v59 = (uint32_t)v26;
                    v57 = 0;
                    goto L_b124;
                }
                v108 = a1->f0xa0_8;
                v109 = insert128(insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v28, 96, 32);
                v110 = v109 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v111 = v_add32x4(~v_eq32x4(v110, v109) & u128(0x400000000, 0x400000000), v110);
                v112 = v111;
                if ((uint32_t)v111 != 0) {
                    v59 = 0;
                } else {
                    v113 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v6 >= v113)) {
                        v59 = 0;
                    } else {
                        v114 = f32_sqrt(v6 - v113);
                        v115 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v114);
                        v116 = ~(v115 >> 31) & v115;
                        v117 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v114);
                        v118 = v117 >= v108 ? (int32_t)v108 : v117;
                        v119 = (v116 > v118 ? v116 : v118) - v116;
                        v59 = v119 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v119 & 0x3f)) << ((uint8_t)v116 & 0x3f);
                    }
                }
                if ((uint32_t)(v111 >> 64) != 0) {
                    v120 = 0;
                } else {
                    v121 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v20 >= v121)) {
                        v120 = 0;
                    } else {
                        v122 = f32_sqrt(v20 - v121);
                        v123 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f - v122);
                        v124 = f32_to_i32_trunc(v122 + as_f32((uint32_t)v4));
                        v125 = ~(v123 >> 31) & v123;
                        v126 = v124 >= v108 ? (int32_t)v108 : v124;
                        v127 = (v125 > v126 ? v125 : v126) - v125;
                        v120 = v127 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v127 & 0x3f)) << ((uint8_t)v125 & 0x3f);
                    }
                }
                v128 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                v129 = (uint32_t)v4;
                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                v131 = (uint128_t)as_u32((float)(int32_t)v108);
                v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
                v133 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v111);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                if ((int32_t)v111 < (int32_t)(uint32_t)(v111 >> 64)) {
                    v135 = v_eq32x8(zext256_128(v13), zext256_128(v13));
                    for (;;) {
                        v136 = v112;
                        v137 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v134), v134, v128)));
                        v138 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v130, v137)));
                        v139 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000)), v137))), v138);
                        v140 = v_sext32to64x4(v_eq32x4(v139, u128(0x4000000040, 0x4000000040)));
                        v141 = or256(v_shlv64x4(xor256(v_shlv64x4(v135, v_zext32to64x4(v_smax32x4(v139, 0))), v135), v_zext32to64x4(v138)), or256(v_shl64x4(v140, 32), v140));
                        v142 = or256(v141, v_shuffle32x8(v_shuffle64x4(v141, v141, 0, 0, 1, 2), zext256_64(v59), 8, 9, 2, 3, 4, 5, 6, 7));
                        if (*(uint8_t *)a4 != 0) {
                            *(uint8_t *)a4 = 1;
                            v143 = v112 + 3;
                            v144 = v112 + 2;
                            v145 = v112 + 1;
                        } else {
                            v144 = v112 + 2;
                            v143 = v112 + 3;
                            v145 = v112 + 1;
                            v146 = and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v144 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v143 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v136 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v145 << 3)), 0, 2)), v142);
                            *(uint8_t *)a4 = ne1_256(v146, v256(0, 0, 0, 0));
                            if (eq1_256(v146, v256(0, 0, 0, 0))) {
                                v57 = 0;
                                goto L_b200;
                            }
                        }
                        v57 = ne1_256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v144 << 3)), (uint128_t)*(uint64_u *)(v1 + (v143 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v136 << 3)), (uint128_t)*(uint64_u *)(v1 + (v145 << 3)), 0, 2)), v142), v256(0, 0, 0, 0));
                    L_b200:
                        v147 = v112 + 4;
                        *(uint8_t *)v2 = v57;
                        v134 = v_fadd32x4(v134, u128(0xc0800000c0800000, 0xc0800000c0800000));
                        if (v57 != 0 || v147 >= (int32_t)(uint32_t)(v111 >> 64)) {
                            v112 = v147;
                            xmm10 = 0;
                            v148 = trunc128_256(v135);
                            v149 = extract128_256(v135, 128);
                            v59 = extract64_256(v141, 192);
                            ymm10h = 0;
                            break;
                        }
                        v112 = v147;
                        v59 = extract64_256(v141, 192);
                    }
                } else {
                    v57 = 0;
                    v148 = v13;
                    v149 = 0;
                }
                if (v57 == 0) {
                    if ((int32_t)v112 < (int32_t)(uint32_t)(v111 >> 96)) {
                        v150 = concat256_128(v149, v148);
                        v151 = v_eq32x8(v150, v150);
                        v152 = v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        for (;;) {
                            v153 = v_fmul32x4(v134, v134);
                            v154 = rcpps(rsqrtps(v_fsub32x4(v128, v153)));
                            v155 = rcpps(rsqrtps(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v153)));
                            v156 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v130, v154)));
                            v157 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v152, v155)));
                            v158 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v152, v154))), v156);
                            v159 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v155, v130))), v157);
                            v160 = v_sext32to64x4(v_eq32x4(v158, u128(0x4000000040, 0x4000000040)));
                            v161 = v_sext32to64x4(v_eq32x4(v159, u128(0x4000000040, 0x4000000040)));
                            v162 = v112;
                            v163 = v112 + 1;
                            v164 = or256(v_shlv64x4(xor256(v_shlv64x4(v151, v_zext32to64x4(v_smax32x4(v158, 0))), v151), v_zext32to64x4(v156)), or256(v_shl64x4(v160, 32), v160));
                            v165 = or256(v164, v_shuffle32x8(v_shuffle64x4(v164, v164, 0, 0, 1, 2), zext256_64(v59), 8, 9, 2, 3, 4, 5, 6, 7));
                            v166 = or256(v_shlv64x4(xor256(v151, v_shlv64x4(v151, v_zext32to64x4(v_smax32x4(v159, 0)))), v_zext32to64x4(v157)), or256(v_shl64x4(v161, 32), v161));
                            v167 = and256(v166, v_shuffle32x8(v_shuffle64x4(v166, v166, 0, 0, 1, 2), zext256_64(v120), 8, 9, 2, 3, 4, 5, 6, 7));
                            if (*(uint8_t *)a4 != 0) {
                                *(uint8_t *)a4 = 1;
                                v168 = v112 + 3;
                                v169 = v112 + 2;
                            } else {
                                v169 = v112 + 2;
                                v168 = v112 + 3;
                                v170 = and256(and256(not256(v167), concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v169 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v168 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v162 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v163 << 3)), 0, 2))), v165);
                                *(uint8_t *)a4 = ne1_256(v170, v256(0, 0, 0, 0));
                                if (eq1_256(v170, v256(0, 0, 0, 0))) {
                                    v57 = 0;
                                    goto L_b178;
                                }
                            }
                            v57 = ne1_256(and256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v169 << 3)), (uint128_t)*(uint64_u *)(v1 + (v168 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v162 << 3)), (uint128_t)*(uint64_u *)(v1 + (v163 << 3)), 0, 2)), xor256(v167, v151)), v165), v256(0, 0, 0, 0));
                        L_b178:
                            *(uint8_t *)v2 = v57;
                            v171 = v112 + 4;
                            v134 = v_fadd32x4(v134, u128(0xc0800000c0800000, 0xc0800000c0800000));
                            if (v57 != 0) {
                                v112 = v171;
                                xmm10 = 0;
                                ymm10h = 0;
                                v59 = extract64_256(v164, 192);
                                break;
                            }
                            if (v171 >= (int32_t)(uint32_t)(v111 >> 96)) {
                                v112 = v171;
                                xmm10 = 0;
                                ymm10h = 0;
                                v59 = extract64_256(v164, 192);
                                break;
                            }
                            v59 = extract64_256(v164, 192);
                            v112 = v171;
                            v120 = extract64_256(v166, 192);
                        }
                    }
                }
                if (v57 == 0) {
                    if ((int32_t)v112 >= (int32_t)(uint32_t)(v111 >> 32)) goto L_b124;
                    v172 = concat256_128(ymm10h, xmm10);
                    v173 = v_eq32x8(v172, v172);
                    for (;;) {
                        v174 = v112;
                        v175 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v134), v134, v128)));
                        v176 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v130, v175)));
                        v177 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000)), v175))), v176);
                        v178 = v_sext32to64x4(v_eq32x4(v177, u128(0x4000000040, 0x4000000040)));
                        v179 = or256(v_shlv64x4(xor256(v173, v_shlv64x4(v173, v_zext32to64x4(v_smax32x4(v177, 0)))), v_zext32to64x4(v176)), or256(v_shl64x4(v178, 32), v178));
                        v180 = or256(v179, v_shuffle32x8(v_shuffle64x4(v179, v179, 0, 0, 1, 2), zext256_64(v59), 8, 9, 2, 3, 4, 5, 6, 7));
                        if (*(uint8_t *)a4 == 0) {
                            v59 = v112 + 2;
                            v181 = v112 + 3;
                            v182 = v112 + 1;
                            v183 = ne1_256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v59 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v181 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v174 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v182 << 3)), 0, 2)), v180), v256(0, 0, 0, 0));
                            *(uint8_t *)a4 = v183;
                            if (!v183) {
                                v57 = 0;
                                goto L_b189;
                            }
                        } else {
                            *(uint8_t *)a4 = 1;
                            v181 = v112 + 3;
                            v59 = v112 + 2;
                            v182 = v112 + 1;
                        }
                        v57 = ne1_256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v59 << 3)), (uint128_t)*(uint64_u *)(v1 + (v181 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v174 << 3)), (uint128_t)*(uint64_u *)(v1 + (v182 << 3)), 0, 2)), v180), v256(0, 0, 0, 0));
                    L_b189:
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) break;
                        v184 = v112 + 4;
                        if (v184 >= (int32_t)(uint32_t)(v111 >> 32)) {
                            v59 = extract64_256(v179, 192);
                            goto L_b124;
                        }
                        v134 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v134);
                        v112 = v184;
                        v59 = extract64_256(v179, 192);
                    }
                }
            } else {
                v185 = a1->f0xa0_8;
                v186 = insert128(insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v28, 96, 32);
                v187 = v186 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v188 = v_add32x4(~v_eq32x4(v187, v186) & u128(0x400000000, 0x400000000), v187);
                if ((uint32_t)v188 == 0) {
                    v189 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v6 >= v189)) {
                        v190 = 0;
                    } else {
                        v191 = f32_sqrt(v6 - v189);
                        v192 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v191);
                        v193 = ~(v192 >> 31) & v192;
                        v194 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v191);
                        v195 = v194 >= v185 ? (int32_t)v185 : v194;
                        v190 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v193 > v195 ? v193 : v195) - v193) & 0x3f)) << ((uint8_t)v193 & 0x3f);
                    }
                } else {
                    v190 = 0;
                }
                v196 = (int32_t)v188 >> 1;
                v197 = (uint32_t)(v188 >> 64) >> 1;
                if ((uint32_t)(v188 >> 64) == 0) {
                    v198 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v20 >= v198)) {
                        v199 = 0;
                    } else {
                        v200 = f32_sqrt(v20 - v198);
                        v201 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f - v200);
                        v202 = ~(v201 >> 31) & v201;
                        v203 = f32_to_i32_trunc(v200 + as_f32((uint32_t)v4));
                        v204 = v203 >= v185 ? (int32_t)v185 : v203;
                        v199 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v202 > v204 ? v202 : v204) - v202) & 0x3f)) << ((uint8_t)v202 & 0x3f);
                    }
                } else {
                    v199 = 0;
                }
                v205 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                v206 = (uint128_t)as_u32((float)(int32_t)v185);
                v207 = (uint32_t)v4;
                v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                v209 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
                v210 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v188);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                if (v196 >= v197) {
                    v57 = 0;
                    v212 = v196;
                    v59 = v190;
                } else {
                    v213 = v196;
                    for (;;) {
                        v214 = v213;
                        v215 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v211), v211, v205)));
                        v216 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v208, v215)));
                        v217 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v209, v_fadd32x4(v_fadd32x4(v208, u128(0x3f8000003f800000, 0x3f8000003f800000)), v215))), v216), 0);
                        v218 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v217 & 0x3f)) << ((uint8_t)v216 & 0x3f);
                        v219 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v217 >> 32) & 0x3f)) << ((uint8_t)(v216 >> 32) & 0x3f);
                        v220 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v217 >> 64) & 0x3f)) << ((uint8_t)(v216 >> 64) & 0x3f);
                        v59 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v217 >> 96) & 0x3f)) << ((uint8_t)(v216 >> 96) & 0x3f);
                        v221 = v190 | v218 | ((uint64_t)((uint32_t)v219 | (uint32_t)v218) << 32);
                        v222 = v219 | v220 | ((uint64_t)((uint32_t)v59 | (uint32_t)v220) << 32);
                        if (*(uint8_t *)a4 != 0) {
                            *(uint8_t *)a4 = 1;
                            v223 = v213 + 1;
                            v224 = v221 & *(uint64_u *)(v1 + (v214 << 3));
                            v57 = ((v222 & *(uint64_u *)(v1 + (v223 << 3))) | v224) != 0;
                        } else {
                            v225 = v213 + 1;
                            v226 = (*(uint64_u *)((void *)a1 + (v225 << 3)) & v222) | (*(uint64_u *)((void *)a1 + (v214 << 3)) & v221);
                            *(uint8_t *)a4 = v226 != 0;
                            if (v226 == 0) {
                                v57 = 0;
                            } else {
                                v227 = v221 & *(uint64_u *)(v1 + (v214 << 3));
                                v57 = ((v222 & *(uint64_u *)(v1 + (v225 << 3))) | v227) != 0;
                            }
                        }
                        v211 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v211);
                        v228 = v213 + 2;
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0 || v228 >= v197) {
                            v212 = v228;
                            break;
                        }
                        v190 = v59;
                        v213 = v228;
                    }
                }
                if (v57 != 0) {
                    v229 = v57;
                } else {
                    v230 = (int32_t)(uint32_t)(v188 >> 96) >> 1;
                    if ((int32_t)v212 >= v230) {
                        v229 = v57;
                    } else {
                        v231 = v_eq32x4(v13, v13);
                        v232 = v_fadd32x4(v208, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        for (;;) {
                            v233 = v_fmul32x4(v211, v211);
                            v234 = rcpps(rsqrtps(v_fsub32x4(v205, v233)));
                            v235 = rcpps(rsqrtps(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v233)));
                            v236 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v208, v234)));
                            v237 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v232, v235)));
                            v238 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v209, v_fadd32x4(v232, v234))), v236), 0);
                            v239 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v209, v_fadd32x4(v235, v208))), v237), 0);
                            v240 = v_shlv64x2(v_shlv64x2(v231, pshufb(v238, u128(0x808080800b0a0908, 0x8080808007060504))) ^ v231, pshufb(v236, u128(0x808080800b0a0908, 0x8080808007060504)));
                            v241 = v_shlv64x2(v231 ^ v_shlv64x2(v231, pshufb(v238, u128(0x808080800f0e0d0c, 0x8080808003020100))), pshufb(v236, u128(0x808080800f0e0d0c, 0x8080808003020100)));
                            v242 = (uint64_t)v240;
                            v243 = v212;
                            v244 = v212 + 1;
                            v245 = insert128(v_shuffle64x2(v242, v242, 0, 0), v59, 0, 64) | v_shl64x2(v241 | v240, 32) | v_shuffle32x4(v241, v240, 0, 1, 6, 7);
                            v246 = v_shlv64x2(v231 ^ v_shlv64x2(v231, v_shuffle32x4(v239, 0, 0, 5, 2, 7)), v_shuffle32x4(v237, 0, 0, 5, 2, 7));
                            v247 = v_shlv64x2(v231 ^ v_shlv64x2(v231, v_lshr64x2(v239, 32)), v_lshr64x2(v237, 32));
                            v248 = (uint64_t)v247;
                            v249 = (insert128(v_shuffle64x2(v248, v248, 0, 0), v199, 0, 64) & v246) | v_shl64x2(v247 & v246, 32);
                            if (*(uint8_t *)a4 != 0) {
                                *(uint8_t *)a4 = 1;
                            } else {
                                v250 = (~v249 & v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v243 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v244 << 3)), 0, 2) & v245) != 0;
                                *(uint8_t *)a4 = v250;
                                if (!v250) {
                                    v57 = 0;
                                    goto L_b108;
                                }
                            }
                            v57 = ((v249 ^ v231) & v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v243 << 3)), (uint128_t)*(uint64_u *)(v1 + (v244 << 3)), 0, 2) & v245) != 0;
                        L_b108:
                            *(uint8_t *)v2 = v57;
                            v251 = v212 + 2;
                            v211 = v_fadd32x4(v211, u128(0xc0800000c0800000, 0xc0800000c0800000));
                            if (v57 != 0) {
                                v229 = v57;
                                v59 = (uint64_t)(v241 >> 64);
                                v212 = v251;
                                goto L_b209;
                            }
                            if (v251 < v230) {
                                v59 = (uint64_t)(v241 >> 64);
                                v212 = v251;
                                v199 = (uint64_t)(v247 >> 64);
                            } else {
                                v212 = v251;
                                v59 = (uint64_t)(v241 >> 64);
                                break;
                            }
                        }
                        v229 = v57;
                    }
                }
            L_b209:
                if (v229 == 0) {
                    v252 = (int32_t)(uint32_t)(v188 >> 32) >> 1;
                    if ((int32_t)v212 >= v252) goto L_b124;
                    for (;;) {
                        v253 = v212;
                        v254 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v211), v211, v205)));
                        v255 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v208, v254)));
                        v256 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v209, v_fadd32x4(v_fadd32x4(v208, u128(0x3f8000003f800000, 0x3f8000003f800000)), v254))), v255), 0);
                        v257 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v256 & 0x3f)) << ((uint8_t)v255 & 0x3f);
                        v258 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v256 >> 32) & 0x3f)) << ((uint8_t)(v255 >> 32) & 0x3f);
                        v259 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v256 >> 64) & 0x3f)) << ((uint8_t)(v255 >> 64) & 0x3f);
                        v260 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v256 >> 96) & 0x3f)) << ((uint8_t)(v255 >> 96) & 0x3f);
                        v261 = v59 | v257 | ((uint64_t)((uint32_t)v258 | (uint32_t)v257) << 32);
                        v262 = v258 | v259 | ((uint64_t)((uint32_t)v260 | (uint32_t)v259) << 32);
                        if (*(uint8_t *)a4 == 0) {
                            v263 = v212 + 1;
                            v264 = ((*(uint64_u *)((void *)a1 + (v263 << 3)) & v262) | (*(uint64_u *)((void *)a1 + (v253 << 3)) & v261)) != 0;
                            *(uint8_t *)a4 = v264;
                            if (v264) {
                                v265 = v261 & *(uint64_u *)(v1 + (v253 << 3));
                                v57 = ((v262 & *(uint64_u *)(v1 + (v263 << 3))) | v265) != 0;
                            } else {
                                v57 = 0;
                            }
                        } else {
                            *(uint8_t *)a4 = 1;
                            v266 = v212 + 1;
                            v267 = v261 & *(uint64_u *)(v1 + (v253 << 3));
                            v57 = ((v262 & *(uint64_u *)(v1 + (v266 << 3))) | v267) != 0;
                        }
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) {
                            v59 = v260;
                            goto L_b124;
                        }
                        v268 = v212 + 2;
                        if (v268 >= v252) {
                            v59 = v260;
                            goto L_b124;
                        }
                        v211 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v211);
                        v59 = v260;
                        v212 = v268;
                    }
                }
            }
            goto L_b124;
        }
    }
    v269 = a1->f0xa2_8;
    if (v269 != 32) {
        if (v269 != 16) {
            if (v269 != 64) {
                v59 = v269;
                v57 = 0;
            } else {
                v270 = (int8_t)a1->f0xa0_8;
                v271 = insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32);
                v272 = v271 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v273 = v_add32x4(~v_eq32x4(v272, v271) & 0x400000000, v272);
                if ((uint32_t)v273 != 0) {
                    v274 = 0;
                } else {
                    v275 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v6 >= v275)) {
                        v274 = 0;
                    } else {
                        v276 = f32_sqrt(v6 - v275);
                        v277 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v276);
                        v278 = ~(v277 >> 31) & v277;
                        v279 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v276);
                        v280 = v279 >= v270 ? v270 : v279;
                        v281 = (v278 > v280 ? v278 : v280) - v278;
                        v274 = v281 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v281 & 0x3f)) << ((uint8_t)v278 & 0x3f);
                    }
                }
                if ((int32_t)v273 >= (int32_t)(uint32_t)(v273 >> 32)) {
                    v59 = (uint32_t)v270;
                    v57 = 0;
                } else {
                    v282 = (uint32_t)v4;
                    v283 = v_shuffle32x4(v282, v282, 0, 0, 0, 0);
                    v59 = (int32_t)(uint32_t)(v273 >> 32);
                    v284 = concat256_128(ymm10h, xmm10);
                    v285 = v_eq32x8(v284, v284);
                    v286 = (uint128_t)as_u32((float)v270);
                    v287 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v273);
                    v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                    v289 = (uint64_t)(uint32_t)v273 + 4;
                    v57 = (uint32_t)(v273 >> 32);
                    for (;;) {
                        v290 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v288), v288, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0))));
                        v291 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v283, v290)));
                        v292 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v283, u128(0x3f8000003f800000, 0x3f8000003f800000)), v290))), v291);
                        v293 = v_sext32to64x4(v_eq32x4(v292, u128(0x4000000040, 0x4000000040)));
                        v294 = or256(v_shlv64x4(xor256(v_shlv64x4(v285, v_zext32to64x4(v_smax32x4(v292, 0))), v285), v_zext32to64x4(v291)), or256(v_shl64x4(v293, 32), v293));
                        v295 = or256(v294, v_shuffle32x8(v_shuffle64x4(v294, v294, 0, 0, 1, 2), zext256_64(v274), 8, 9, 2, 3, 4, 5, 6, 7));
                        if (*(uint8_t *)a4 != 0) {
                            *(uint8_t *)a4 = 1;
                            v57 = ne1_256(and256(v295, *(v256_u *)(v1 + (v289 << 3) - 32)), v256(0, 0, 0, 0));
                        } else {
                            v296 = and256(v295, *(v256_u *)((void *)a1 + (v289 << 3) - 32));
                            *(uint8_t *)a4 = ne1_256(v296, v256(0, 0, 0, 0));
                            if (eq1_256(v296, v256(0, 0, 0, 0))) {
                                v57 = 0;
                            } else {
                                v57 = ne1_256(and256(v295, *(v256_u *)(v1 + (v289 << 3) - 32)), v256(0, 0, 0, 0));
                            }
                        }
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) break;
                        if (v289 >= (int64_t)v59) break;
                        v288 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v288);
                        v274 = extract64_256(v294, 192);
                        v289 = v289 + 4;
                    }
                }
            }
        } else {
            v297 = a1->f0xa0_8;
            v298 = insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32);
            v299 = v298 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
            v300 = v_add32x4(~v_eq32x4(v299, v298) & 0x400000000, v299);
            v301 = (int32_t)(uint32_t)(v300 >> 32) >> 2;
            v302 = (uint32_t)v300 >> 2;
            if ((uint32_t)v300 == 0) {
                v303 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                if (!(v6 >= v303)) {
                    v304 = 0;
                } else {
                    v305 = f32_sqrt(v6 - v303);
                    v306 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v305);
                    v307 = ~(v306 >> 31) & v306;
                    v308 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v305);
                    v309 = v308 >= v297 ? (int32_t)v297 : v308;
                    v304 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v307 > v309 ? v307 : v309) - v307) & 0x3f)) << ((uint8_t)v307 & 0x3f);
                }
            } else {
                v304 = 0;
            }
            if (v302 >= v301) {
                v59 = (uint32_t)v300;
                v57 = 0;
            } else {
                v310 = (uint32_t)v4;
                v311 = v_shuffle32x4(v310, v310, 0, 0, 0, 0);
                v312 = (uint128_t)as_u32((float)(int32_t)v297);
                v313 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v300);
                v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                v315 = (uint64_t)(uint32_t)v302 + 1;
                for (;;) {
                    v316 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v314), v314, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0))));
                    v317 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v311, v316)));
                    v318 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v312, v312, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v311, u128(0x3f8000003f800000, 0x3f8000003f800000)), v316))), v317), 0);
                    v319 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v318 & 0x3f)) << ((uint8_t)v317 & 0x3f);
                    v320 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v318 >> 32) & 0x3f)) << ((uint8_t)(v317 >> 32) & 0x3f);
                    v321 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v318 >> 64) & 0x3f)) << ((uint8_t)(v317 >> 64) & 0x3f);
                    v322 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v318 >> 96) & 0x3f)) << ((uint8_t)(v317 >> 96) & 0x3f);
                    v323 = ((uint64_t)(v321 | (uint32_t)v322) << 48) | ((uint64_t)((uint32_t)v320 | v321) << 32) | (((v320 | v319) << 16) | v304) | v319;
                    if (*(uint8_t *)a4 != 0) {
                        *(uint8_t *)a4 = 1;
                        v57 = (*(uint64_u *)(v1 + (v315 << 3) - 8) & v323) != 0;
                    } else {
                        v324 = (*(uint64_u *)((void *)a1 + (v315 << 3) - 8) & v323) != 0;
                        *(uint8_t *)a4 = v324;
                        if (v324) {
                            v57 = (*(uint64_u *)(v1 + (v315 << 3) - 8) & v323) != 0;
                        } else {
                            v57 = 0;
                        }
                    }
                    *(uint8_t *)v2 = v57;
                    if (v57 != 0) {
                        v59 = (uint32_t)v301;
                        break;
                    }
                    if (v315 >= (uint32_t)v301) {
                        v59 = (uint32_t)v301;
                        break;
                    }
                    v314 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v314);
                    v304 = v322;
                    v315 = v315 + 1;
                }
            }
        }
    } else {
        v325 = a1->f0xa0_8;
        v326 = insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32);
        v327 = v326 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
        v328 = v_add32x4(~v_eq32x4(v327, v326) & 0x400000000, v327);
        v329 = (int32_t)(uint32_t)(v328 >> 32) >> 1;
        v330 = (uint32_t)v328 >> 1;
        if ((uint32_t)v328 == 0) {
            v331 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
            if (!(v6 >= v331)) {
                v332 = 0;
            } else {
                v333 = f32_sqrt(v6 - v331);
                v334 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v333);
                v335 = ~(v334 >> 31) & v334;
                v336 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v333);
                v337 = v336 >= v325 ? (int32_t)v325 : v336;
                v332 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v335 > v337 ? v335 : v337) - v335) & 0x3f)) << ((uint8_t)v335 & 0x3f);
            }
        } else {
            v332 = 0;
        }
        if (v330 >= v329) {
            v59 = (uint32_t)v328;
            v57 = 0;
        } else {
            v338 = (uint32_t)v4;
            v339 = v_shuffle32x4(v338, v338, 0, 0, 0, 0);
            v340 = (uint128_t)as_u32((float)(int32_t)v325);
            v341 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v328);
            v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
            v343 = (uint64_t)(uint32_t)v330 + 1;
            v344 = (uint32_t)v330;
            for (;;) {
                v345 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v342), v342, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0))));
                v346 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v339, v345)));
                v347 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v340, v340, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v339, u128(0x3f8000003f800000, 0x3f8000003f800000)), v345))), v346), 0);
                v348 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v347 & 0x3f)) << ((uint8_t)v346 & 0x3f);
                v349 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v347 >> 32) & 0x3f)) << ((uint8_t)(v346 >> 32) & 0x3f);
                v350 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v347 >> 64) & 0x3f)) << ((uint8_t)(v346 >> 64) & 0x3f);
                v351 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v347 >> 96) & 0x3f)) << ((uint8_t)(v346 >> 96) & 0x3f);
                v352 = v332 | v348 | ((uint64_t)((uint32_t)v349 | (uint32_t)v348) << 32);
                v353 = v349 | v350 | ((uint64_t)((uint32_t)v351 | (uint32_t)v350) << 32);
                if (*(uint8_t *)a4 != 0) {
                    *(uint8_t *)a4 = 1;
                    v354 = v343;
                    v355 = v352 & *(uint64_u *)(v1 + (v343 << 3) - 8);
                    v57 = ((v353 & *(uint64_u *)(v1 + (v354 << 3))) | v355) != 0;
                } else {
                    v356 = (void *)a1 + (v343 << 3);
                    v357 = ((*(uint64_u *)v356 & v353) | (*(uint64_u *)(v356 - 8) & v352)) != 0;
                    *(uint8_t *)a4 = v357;
                    if (v357) {
                        v358 = v344 | 1;
                        v359 = v352 & *(uint64_u *)(v1 + (v343 << 3) - 8);
                        v57 = ((v353 & *(uint64_u *)(v1 + (v358 << 3))) | v359) != 0;
                    } else {
                        v57 = 0;
                    }
                }
                *(uint8_t *)v2 = v57;
                if (v57 != 0) {
                    v59 = (uint32_t)v329;
                    break;
                }
                if (v343 + 1 >= (uint32_t)v329) {
                    v59 = (uint32_t)v329;
                    break;
                }
                v342 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v342);
                v332 = v351;
                v343 = v343 + 2;
                v344 = v344 + 2;
            }
        }
    }
L_b124:
    v360 = *(uint8_t *)a4;
    if ((v360 == 1 && v57 != 0) || !(as_f32((uint32_t)v13) >= 0.0f) || !((float)v17 > as_f32((uint32_t)v13))) {
        return;
    }
    v361 = (int8_t)a1->f0xa0_8;
    v362 = f32_to_i32_trunc(as_f32((uint32_t)v13));
    v363 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v4) - v5));
    if (((v363 < v361) & (v363 > -1)) == 1) {
        if (v360 != 0) {
            v364 = 1;
        } else {
            v365 = (int8_t)a1->f0xa2_8 * v362 + v363;
            v366 = *(uint64_u *)((void *)a1 + ((uint64_t)(v365 >> 6) << 3));
            v364 = (v366 >> ((uint64_t)v365 & 0x3f)) & 1;
        }
        *(uint8_t *)a4 = v364;
        if (*(uint8_t *)v2 != 0) {
            v367 = 1;
        } else {
            v368 = (int8_t)a1->f0xa2_8 * v362 + v363;
            v367 = (*(uint64_u *)(v1 + ((uint64_t)(v368 >> 6) << 3)) >> ((uint64_t)v368 & 0x3f)) & 1;
        }
        *(uint8_t *)v2 = v367;
        v369 = (int8_t)a1->f0xa0_8;
    } else {
        v369 = v361;
    }
    v370 = f32_to_i32_trunc(f32_round_floor(v5 + as_f32((uint32_t)v4)));
    if (v370 < 0 || v369 <= v370) {
        return;
    }
    if (*(uint8_t *)a4 != 0) {
        v371 = 1;
    } else {
        v372 = (int8_t)a1->f0xa2_8 * v362 + v370;
        v371 = (*(uint64_u *)((void *)a1 + ((uint64_t)(v372 >> 6) << 3)) >> ((uint64_t)v372 & 0x3f)) & 1;
    }
    *(uint8_t *)a4 = v371;
    if (*(uint8_t *)v2 != 0) {
        v373 = 1;
    } else {
        v374 = (int8_t)a1->f0xa2_8 * v362 + v370;
        v373 = (*(uint64_u *)(v1 + ((uint64_t)(v374 >> 6) << 3)) >> ((uint64_t)v374 & 0x3f)) & 1;
    }
    *(uint8_t *)v2 = v373;
    return;
}
