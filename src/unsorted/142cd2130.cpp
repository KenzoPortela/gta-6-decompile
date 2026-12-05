#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd2130.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080b90.h"
#include "unsorted/140133500.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a652c0.h"
#include "unsorted/1413fac20.h"
#include "unsorted/14154dce0.h"
#include "unsorted/141705aa0.h"
#include "unsorted/1424cec10.h"
#include "unsorted/142cc0310.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142ccdc00.h"
#include "unsorted/142ccdd90.h"
#include "unsorted/142cd20d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/145302b30.h"
#include "unsorted/14532e230.h"
#include "unsorted/145647140.h"
#include "unsorted/145744e50.h"

void class_146360790::vf19(struct s_142cd2130_1 *a2)
{
    struct s_142cd2130_33 *v1;
    struct s_142cd2130_34 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cd2130_34 *)sub_144ef6110(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        if (sub_144f81f90(v2->f0x128_32) != 0) {
            sub_142cc3ee0(a2->f0x80_64);
            sub_142cd21b0(((struct s_1402112f0_0 *)(a2->f0x108_64)), this->f0x8_8, this->f0xc_32); return;
        }
    }
    return;
}

void sub_142cd21b0(struct s_142cd21b0_0 *a1, uint8_t a2, uint128_t a3)
{
    uint64_t v1, v11, v17, v24;
    uint32_t v2, v4, v5, v13, v15, v16, v18;
    struct s_142cd21b0_32 *v3;
    void *v6, *v7, *v12;
    struct s_142cd21b0_33 *v8;
    struct s_142cd21b0_34 *v9;
    uint8_t v10, v21, v26, v32;
    struct s_142cd21b0_35 *v14;
    int32_t v19, v20;
    float v22;
    uint128_t v23, v28, v29, v30, v31;
    struct s_142cd21b0_36 *v25, *v27;
    struct s_142cd21b0_37 *v33;
    struct s_1413fc020_1 *v34;
    struct s_14532e230_0 *v35;
    struct s_14532e230_0 *v36;
    uint8_t local_20f8[42];
    uint8_t local_20ce[22];
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[8192];

    __chkstk();
    v1 = ((uint64_t)(sub_144f200a0(a1->f0x68_32)));
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (((v1 == 0) | (v6 == NULL)) != 0) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (struct s_142cd21b0_33 *)sub_144ef6110(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142cd21b0_34 *)sub_14154dce0(v8->f0x128_32);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x199bc_8;
    *(uint64_u *)&local_20ce[14] = v10;
    if (v10 == 0) {
        return;
    }
    *(ptr_u *)&local_20ce[6] = v7;
    *(uint32_u *)&local_20ce[2] = 0;
    v11 = 0;
    v12 = ((char *)((void *)v9)) + 160;
    do {
        if (v11 > 41) goto continue_b15;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        v13 = *(uint32_u *)v12;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = v14->f0x0_64;
                v18 = v14->f0x8_32;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                if (v17 == 0) goto continue_b15;
                v19 = *(uint32_u *)&local_20ce[2];
                *(uint32_u *)&local_20ce[2] = v19 + 1;
                *(uint64_u *)(local_20f8 + ((int64_t)v19 << 3) + 128) = v17 + v18 * v15;
                goto continue_b15;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    continue_b15:
        v11 = v11 + 1;
        v12 = ((char *)(v12)) + 24;
    } while (*(uint64_u *)&local_20ce[14] != v11);
    local_2088 = *(uint128_t *)((a2 != 0 ? *(uint64_u *)&local_20ce[6] : v1) + 112);
    sub_144dc3790(&local_2088, &local_20b8);
    v20 = *(uint32_u *)&local_20ce[2];
    if (v20 < 1) {
        return;
    }
    sub_142cd2540(local_2078, local_20f8 + ((uint64_t)(uint32_t)v20 << 3) + 128, (uint32_t)v20, &local_20b8);
    v21 = *(uint8_t *)&g_148764ef4;
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, (uint128_t)*(uint32_u *)&g_148764ec8));
    v23 = (uint128_t)as_u32(v22 * v22);
    v24 = 0;
    v25 = NULL;
    v26 = 0;
    do {
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_20f8 + (v24 << 3) + 128)));
        if (v27 == NULL || (uint64_t)v27 == *(uint64_u *)&local_20ce[6]) goto continue_b23;
        if ((uint8_t)sub_1424d01f0(v27) == 0) goto continue_b23;
        v28 = local_20b8;
        local_20a8 = *(uint128_t *)(((char *)((void *)v27)) + 112);
        sub_144dc3790(&local_20a8, &local_2098);
        v29 = v_fsub32x4(local_2098, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v25 = v25 == NULL ? v27 : v25;
        sub_142cc06d0(a1, v27, 0, 0, 13);
        v32 = v26 + 1;
        if (v32 >= v21) break;
        v26 = v32;
    continue_b23:
        v24 = v24 + 1;
    } while ((uint32_t)v20 != v24);
    v33 = ((struct s_140001440_32 *)(*(ptr_u *)&local_20ce[6]));
    if (v25 == NULL) {
        return;
    }
    sub_141705fc0(a1, v25);
    sub_145302b30(local_20ce, 1);
    v34 = (struct s_1413fc020_1 *)sub_142ccdcc0(v33);
    if (v34 == NULL) {
        v34 = (struct s_1413fc020_1 *)sub_1413fc510();
        if (v34 == NULL) {
            sub_140133500(*(uint8_t *)local_20ce, *(uint8_t *)&local_20ce[1]);
            return;
        }
        v35 = (struct s_14532e230_0 *)sub_144f013e0(v33->f0x9c_32);
        if (v35 == NULL) {
            sub_140133500(*(uint8_t *)local_20ce, *(uint8_t *)&local_20ce[1]);
            return;
        }
        sub_142ccdd90(v35, v34);
    }
    v36 = (struct s_14532e230_0 *)sub_144f013e0(v25->f0x9c_32);
    if (v36 != NULL) {
        sub_142ccdd90(v36, v34);
    }
    sub_140133500(*(uint8_t *)local_20ce, *(uint8_t *)&local_20ce[1]);
    return;
}

void sub_142cd2540(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v7, v10, v33, v34, v36, v41, v51, v52, v74, v82, v83, v93, v95, v105, v106, v108,
        v124, v126, v134, v153, v155, v163, v181, v190, v207, v256, v257, v275, v276, v277, v279, v280,
        v281, v282;
    void *v2, *v11, *v12, *v22, *v30, *v31, *v32, *v42, *v43, *v54, *v63, *v65, *v73, *v75, *v84, *v85,
        *v86, *v94, *v96, *v104, *v107, *v109, *v116, *v117, *v125, *v127, *v135, *v136, *v137, *v144,
        *v145, *v146, *v154, *v156, *v164, *v165, *v172, *v173, *v174, *v182, *v189, *v191, *v198, *v199,
        *v206, *v208, *v209, *v217, *v224, *v225, *v233, *v240, *v241, *v249, *v258, *v259, *v267, *v274,
        *v278, *v283, *v284, *v285, *v286, *v287, *v288, *v298, *v299, *v300, *v307;
    int64_t v3, v6, v8, v9, v20, v21, v35, v37, v38, v39, v40, v53, v62, v64;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v44, v45, v46, v47,
        v48, v49, v50, v55, v56, v57, v58, v59, v60, v61, v66, v67, v68, v69, v70, v71, v72, v76, v77,
        v78, v79, v80, v81, v87, v88, v89, v90, v91, v97, v98, v99, v100, v101, v102, v103, v110, v111,
        v112, v113, v114, v115, v118, v119, v120, v121, v122, v123, v128, v129, v130, v131, v132, v133,
        v138, v139, v140, v141, v142, v143, v147, v148, v149, v150, v151, v152, v157, v158, v159, v160,
        v161, v162, v166, v167, v168, v169, v170, v171, v175, v176, v177, v178, v179, v180, v183, v184,
        v185, v186, v187, v188, v192, v193, v194, v195, v196, v197, v200, v201, v202, v203, v204, v205,
        v210, v211, v212, v213, v214, v215, v216, v218, v219, v220, v221, v222, v223, v226, v227, v228,
        v229, v230, v231, v232, v234, v235, v236, v237, v238, v239, v242, v243, v244, v245, v246, v247,
        v248, v250, v251, v252, v253, v254, v255, v260, v261, v262, v263, v264, v265, v266, v268, v269,
        v270, v271, v272, v273, v289, v290, v291, v292, v293, v294, v295, v296, v297, v301, v302, v303,
        v304, v305, v306;
    float v92;
    uint128_t local_488;
    uint8_t local_478[80];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        *(ptr_u *)&local_478[32] = a4;
        v2 = a2;
        do {
            *(ptr_u *)&local_478[40] = a2;
            *(ptr_u *)&local_478[24] = a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_478[72] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_478[64] = v4;
                *(uint64_u *)&local_478[56] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_478[48] = v8;
                    *(uint64_u *)&local_478[32] = v7;
                    if (v3 <= v6) {
                        v9 = *(uint64_u *)&local_478[48];
                        do {
                            v10 = v9 << 1;
                            v11 = ((char *)(a1)) + (v9 << 4);
                            v12 = *(ptr_u *)(((char *)(v11)) + 8);
                            local_418 = *(uint128_t *)(*(uint64_u *)(((char *)(v11)) + 16) + 112);
                            sub_144dc3790(&local_418, local_478);
                            v13 = *(uint128_t *)a4;
                            v14 = v_fsub32x4(*(uint128_t *)local_478, v13);
                            local_358 = *(uint128_t *)(((char *)(v12)) + 112);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            sub_144dc3790(&local_358, &local_488);
                            a1 = *(ptr_u *)&local_478[24];
                            v17 = v_fsub32x4(local_488, v13);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) ? v10 + 2 : v10 + 1;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_478[72] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_478[56];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_478[64] << 3) - 8);
                    }
                    if (v8 >= v3) {
                        v20 = *(uint64_u *)&local_478[48];
                        for (;;) {
                            v21 = (v8 - 1) >> 1;
                            v22 = ((char *)(a1)) + (v21 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v22 + 112);
                            sub_144dc3790(&local_368, local_478);
                            v23 = *(uint128_t *)a4;
                            v24 = v_fsub32x4(*(uint128_t *)local_478, v23);
                            local_378 = *(uint128_t *)(*(uint64_u *)&local_478[32] + 112);
                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            sub_144dc3790(&local_378, &local_488);
                            v27 = v_fsub32x4(local_488, v23);
                            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v22;
                            if (v21 < v3) {
                                v8 = v21;
                                goto continue_b97;
                            }
                            v8 = v21;
                        }
                    } else {
                        v20 = *(uint64_u *)&local_478[48];
                    }
                continue_b97:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)&local_478[32];
                    if (v3 > 1) {
                        v3 = v20;
                    } else {
                        break;
                    }
                }
                v30 = *(ptr_u *)&local_478[40];
                if ((int64_t)((uint64_t)v30 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v31 = ((char *)(v30)) - 8;
                    v32 = *(ptr_u *)&local_478[24];
                    *(uint64_u *)&local_478[32] = *(uint64_u *)v31;
                    v33 = *(uint64_u *)v32;
                    *(ptr_u *)&local_478[40] = v31;
                    *(uint64_u *)v31 = v33;
                    v34 = *(uint64_u *)&local_478[24];
                    v35 = (uint64_t)v31 - v34;
                    *(uint64_u *)&local_478[48] = v35;
                    v36 = v35 >> 3;
                    v37 = v36 - 1;
                    *(uint64_u *)&local_478[72] = v36;
                    *(uint64_u *)&local_478[64] = v37;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = (void *)(v34 + (v40 << 4));
                            v43 = *(ptr_u *)(((char *)(v42)) + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(((char *)(v42)) + 16) + 112);
                            sub_144dc3790(&local_428, local_478);
                            v44 = *(uint128_t *)a4;
                            v45 = v_fsub32x4(*(uint128_t *)local_478, v44);
                            local_388 = *(uint128_t *)(((char *)(v43)) + 112);
                            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            sub_144dc3790(&local_388, &local_488);
                            v34 = *(uint64_u *)&local_478[24];
                            v48 = v_fsub32x4(local_488, v44);
                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v39 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) ? v41 + 2 : v41 + 1;
                            *(uint64_u *)(v34 + (v40 << 3)) = *(uint64_u *)(v34 + (v39 << 3));
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if ((*(uint8_t *)&local_478[48] & 8) != 0) {
                        v51 = (uint64_t)&local_488;
                    } else if (v39 != v38) {
                        v51 = (uint64_t)&local_488;
                    } else {
                        v39 = *(uint64_u *)&local_478[64];
                        *(uint64_u *)(v34 + (v38 << 3)) = *(uint64_u *)(v34 + (*(uint64_u *)&local_478[72] << 3) - 8);
                        v51 = (uint64_t)&local_488;
                    }
                    v30 = *(ptr_u *)&local_478[40];
                    if (v39 < 1) goto continue_b115;
                    for (;;) {
                        v52 = v39 - 1;
                        v53 = v52 >> 1;
                        v54 = (void *)(v34 + (v53 << 3));
                        local_398 = *(uint128_t *)(*(uint64_u *)v54 + 112);
                        sub_144dc3790(&local_398, local_478);
                        v55 = *(uint128_t *)a4;
                        v56 = v_fsub32x4(*(uint128_t *)local_478, v55);
                        local_3a8 = *(uint128_t *)(*(uint64_u *)&local_478[32] + 112);
                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        sub_144dc3790(&local_3a8, ((void *)(v51)));
                        v59 = v_fsub32x4(local_488, v55);
                        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)v54;
                        if (v52 <= 1) {
                            v39 = 0;
                            break;
                        }
                        v39 = v53;
                    }
                continue_b115:
                    v62 = *(uint64_u *)&local_478[48];
                    *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)&local_478[32];
                    if (v62 <= 8) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_478[72] = a3;
            v63 = ((char *)(a2)) - 8;
            a2 = ((char *)(a1)) + (v3 << 3);
            *(ptr_u *)&local_478[64] = v2;
            *(uint64_u *)&local_478[48] = v3;
            v64 = (int64_t)((uint64_t)v63 - (uint64_t)a1) >> 3;
            if (v64 < 41) {
                v65 = *(ptr_u *)a1;
                local_98 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_98, local_478);
                v66 = *(uint128_t *)a4;
                v67 = v_fsub32x4(*(uint128_t *)local_478, v66);
                local_a8 = *(uint128_t *)(((char *)(v65)) + 112);
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_488);
                v70 = v_fsub32x4(local_488, v66);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) {
                    v73 = *(ptr_u *)&local_478[24];
                    v74 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v74;
                    v66 = *(uint128_t *)a4;
                }
                v75 = *(ptr_u *)a2;
                local_b8 = *(uint128_t *)(*(uint64_u *)v63 + 112);
                sub_144dc3790(&local_b8, local_478);
                v76 = v_fsub32x4(*(uint128_t *)local_478, v66);
                local_c8 = *(uint128_t *)(((char *)(v75)) + 112);
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                sub_144dc3790(&local_c8, &local_488);
                v79 = v_fsub32x4(local_488, v66);
                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))))) {
                    v82 = (uint64_t)&local_3f8;
                    v83 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v84 = *(ptr_u *)v63;
                v85 = *(ptr_u *)&local_478[24];
                *(uint64_u *)v63 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v84;
                v86 = *(ptr_u *)v85;
                local_d8 = *(uint128_t *)(((char *)(v84)) + 112);
                sub_144dc3790(&local_d8, local_478);
                v87 = *(uint128_t *)a4;
                v88 = v_fsub32x4(*(uint128_t *)local_478, v87);
                local_e8 = *(uint128_t *)(((char *)(v86)) + 112);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_488);
                v91 = local_488;
                *(ptr_u *)&local_478[56] = v85;
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                v82 = (uint64_t)&local_3f8;
                v83 = (uint64_t)&local_408;
            } else {
                v93 = v64 + 1;
                v94 = *(ptr_u *)a1;
                v95 = v93 & 0xfffffffffffffff8;
                v96 = ((char *)(a1)) + v95;
                local_f8 = *(uint128_t *)(*(uint64_u *)v96 + 112);
                sub_144dc3790(&local_f8, local_478);
                v97 = *(uint128_t *)a4;
                v98 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_108 = *(uint128_t *)(((char *)(v94)) + 112);
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                sub_144dc3790(&local_108, &local_488);
                v101 = v_fsub32x4(local_488, v97);
                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))))) {
                    v104 = *(ptr_u *)&local_478[24];
                } else {
                    v105 = *(uint64_u *)v96;
                    v104 = *(ptr_u *)&local_478[24];
                    *(uint64_u *)v96 = *(uint64_u *)*(uint64_u *)&local_478[24];
                    *(uint64_u *)v104 = v105;
                    v97 = *(uint128_t *)a4;
                }
                v106 = v93 >> 3;
                v107 = *(ptr_u *)v96;
                v108 = v106 << 4;
                v109 = ((char *)(v104)) + v108;
                local_118 = *(uint128_t *)(*(uint64_u *)v109 + 112);
                sub_144dc3790(&local_118, local_478);
                v110 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_128 = *(uint128_t *)(((char *)(v107)) + 112);
                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_488);
                v113 = v_fsub32x4(local_488, v97);
                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)))) {
                    v116 = *(ptr_u *)v109;
                    *(uint64_u *)v109 = *(uint64_u *)v96;
                    *(ptr_u *)v96 = v116;
                    v117 = *(ptr_u *)v104;
                    local_138 = *(uint128_t *)(((char *)(v116)) + 112);
                    sub_144dc3790(&local_138, local_478);
                    v97 = *(uint128_t *)a4;
                    v118 = v_fsub32x4(*(uint128_t *)local_478, v97);
                    local_148 = *(uint128_t *)(((char *)(v117)) + 112);
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    sub_144dc3790(&local_148, &local_488);
                    v121 = v_fsub32x4(local_488, v97);
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                        v124 = *(uint64_u *)v96;
                        *(uint64_u *)v96 = *(uint64_u *)v104;
                        *(uint64_u *)v104 = v124;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v125 = *(ptr_u *)a2;
                *(ptr_u *)&local_478[56] = v96;
                v126 = -v106;
                v127 = *(ptr_u *)(((char *)(a2)) - v95);
                local_158 = *(uint128_t *)(((char *)(v125)) + 112);
                sub_144dc3790(&local_158, local_478);
                v128 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_168 = *(uint128_t *)(((char *)(v127)) + 112);
                v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_488);
                v131 = v_fsub32x4(local_488, v97);
                v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))) {
                    v134 = *(uint64_u *)a2;
                    v135 = ((char *)(a2)) + (v126 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v135;
                    *(uint64_u *)v135 = v134;
                    v97 = *(uint128_t *)a4;
                }
                v136 = ((char *)(a2)) + v95;
                v137 = *(ptr_u *)a2;
                local_178 = *(uint128_t *)(*(uint64_u *)v136 + 112);
                sub_144dc3790(&local_178, local_478);
                v138 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_188 = *(uint128_t *)(((char *)(v137)) + 112);
                v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                sub_144dc3790(&local_188, &local_488);
                v141 = v_fsub32x4(local_488, v97);
                v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)))) {
                    v144 = *(ptr_u *)v136;
                    *(uint64_u *)v136 = *(uint64_u *)a2;
                    *(ptr_u *)a2 = v144;
                    v145 = ((char *)(a2)) + (v126 << 3);
                    v146 = *(ptr_u *)v145;
                    local_198 = *(uint128_t *)(((char *)(v144)) + 112);
                    sub_144dc3790(&local_198, local_478);
                    v97 = *(uint128_t *)a4;
                    v147 = v_fsub32x4(*(uint128_t *)local_478, v97);
                    local_1a8 = *(uint128_t *)(((char *)(v146)) + 112);
                    v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_488);
                    v150 = v_fsub32x4(local_488, v97);
                    v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)))) {
                        v153 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v145;
                        *(uint64_u *)v145 = v153;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v154 = ((char *)(v63)) + (v126 << 3);
                v155 = -(v106 << 1);
                v156 = *(ptr_u *)(((char *)(v63)) - v108);
                local_1b8 = *(uint128_t *)(*(uint64_u *)v154 + 112);
                sub_144dc3790(&local_1b8, local_478);
                v157 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_1c8 = *(uint128_t *)(((char *)(v156)) + 112);
                v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                sub_144dc3790(&local_1c8, &local_488);
                v160 = v_fsub32x4(local_488, v97);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)))) {
                    v163 = *(uint64_u *)v154;
                    v164 = ((char *)(v63)) + (v155 << 3);
                    *(uint64_u *)v154 = *(uint64_u *)v164;
                    *(uint64_u *)v164 = v163;
                    v97 = *(uint128_t *)a4;
                }
                v165 = *(ptr_u *)v154;
                local_1d8 = *(uint128_t *)(*(uint64_u *)v63 + 112);
                sub_144dc3790(&local_1d8, local_478);
                v166 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_1e8 = *(uint128_t *)(((char *)(v165)) + 112);
                v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                sub_144dc3790(&local_1e8, &local_488);
                v169 = v_fsub32x4(local_488, v97);
                v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)))) {
                    v172 = *(ptr_u *)v63;
                    *(uint64_u *)v63 = *(uint64_u *)v154;
                    *(ptr_u *)v154 = v172;
                    v173 = ((char *)(v63)) + (v155 << 3);
                    v174 = *(ptr_u *)v173;
                    local_1f8 = *(uint128_t *)(((char *)(v172)) + 112);
                    sub_144dc3790(&local_1f8, local_478);
                    v97 = *(uint128_t *)a4;
                    v175 = v_fsub32x4(*(uint128_t *)local_478, v97);
                    local_208 = *(uint128_t *)(((char *)(v174)) + 112);
                    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    sub_144dc3790(&local_208, &local_488);
                    v178 = v_fsub32x4(local_488, v97);
                    v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)))) {
                        v181 = *(uint64_u *)v154;
                        *(uint64_u *)v154 = *(uint64_u *)v173;
                        *(uint64_u *)v173 = v181;
                        v97 = *(uint128_t *)a4;
                    }
                }
                v182 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_218 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_218, local_478);
                v183 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_228 = *(uint128_t *)(((char *)(v182)) + 112);
                v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                sub_144dc3790(&local_228, &local_488);
                v186 = v_fsub32x4(local_488, v97);
                v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)))) {
                    v189 = *(ptr_u *)&local_478[56];
                    v190 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v189;
                    *(uint64_u *)v189 = v190;
                    v97 = *(uint128_t *)a4;
                }
                v191 = *(ptr_u *)a2;
                local_238 = *(uint128_t *)(*(uint64_u *)v154 + 112);
                sub_144dc3790(&local_238, local_478);
                v192 = v_fsub32x4(*(uint128_t *)local_478, v97);
                local_248 = *(uint128_t *)(((char *)(v191)) + 112);
                v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                sub_144dc3790(&local_248, &local_488);
                v195 = v_fsub32x4(local_488, v97);
                v196 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7))))) {
                    v82 = (uint64_t)&local_3f8;
                    v83 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v198 = *(ptr_u *)v154;
                *(uint64_u *)v154 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v198;
                v199 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_258 = *(uint128_t *)(((char *)(v198)) + 112);
                sub_144dc3790(&local_258, local_478);
                v87 = *(uint128_t *)a4;
                v200 = v_fsub32x4(*(uint128_t *)local_478, v87);
                local_268 = *(uint128_t *)(((char *)(v199)) + 112);
                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                sub_144dc3790(&local_268, &local_488);
                v91 = local_488;
                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7)));
                v82 = (uint64_t)&local_3f8;
                v83 = (uint64_t)&local_408;
            }
            v203 = v_fsub32x4(v91, v87);
            v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) > v92) {
                v206 = *(ptr_u *)&local_478[56];
                v207 = *(uint64_u *)a2;
                *(uint64_u *)a2 = *(uint64_u *)v206;
                *(uint64_u *)v206 = v207;
            }
        L_b29:
            v2 = *(ptr_u *)&local_478[40];
            while ((uint64_t)a2 > *(uint64_u *)&local_478[24]) {
                v208 = ((char *)(a2)) - 8;
                v209 = *(ptr_u *)a2;
                local_3f8 = *(uint128_t *)(*(uint64_u *)v208 + 112);
                sub_144dc3790(((void *)(v82)), local_478);
                v210 = *(uint128_t *)a4;
                v211 = v_fsub32x4(*(uint128_t *)local_478, v210);
                local_408 = *(uint128_t *)(((char *)(v209)) + 112);
                v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                sub_144dc3790(((void *)(v83)), &local_488);
                v214 = v_fsub32x4(local_488, v210);
                v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7)))) break;
                v217 = *(ptr_u *)v208;
                local_278 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_278, local_478);
                v218 = v_fsub32x4(*(uint128_t *)local_478, v210);
                local_288 = *(uint128_t *)(((char *)(v217)) + 112);
                v219 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                sub_144dc3790(&local_288, &local_488);
                v221 = v_fsub32x4(local_488, v210);
                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)))) break;
                a2 = v208;
            }
            v224 = (void *)(*(uint64_u *)&local_478[24] + (*(uint64_u *)&local_478[48] << 3) + 8);
            while ((uint64_t)v224 < (uint64_t)v2) {
                v225 = *(ptr_u *)a2;
                local_298 = *(uint128_t *)(*(uint64_u *)v224 + 112);
                sub_144dc3790(&local_298, local_478);
                v226 = *(uint128_t *)a4;
                v227 = v_fsub32x4(*(uint128_t *)local_478, v226);
                local_2a8 = *(uint128_t *)(((char *)(v225)) + 112);
                v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                sub_144dc3790(&local_2a8, &local_488);
                v230 = v_fsub32x4(local_488, v226);
                v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)))) break;
                v233 = *(ptr_u *)v224;
                local_2b8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2b8, local_478);
                v234 = v_fsub32x4(*(uint128_t *)local_478, v226);
                local_2c8 = *(uint128_t *)(((char *)(v233)) + 112);
                v235 = v_shuffle32x4(v_fmul32x4(v234, v234), 0, 0, 1, 2, 7);
                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                sub_144dc3790(&local_2c8, &local_488);
                v237 = v_fsub32x4(local_488, v226);
                v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)))) break;
                v224 = ((char *)(v224)) + 8;
            }
            a1 = v224;
            v240 = a2;
            for (;;) {
                if ((uint64_t)v224 < (uint64_t)v2) {
                    v241 = *(ptr_u *)v224;
                    local_2d8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2d8, local_478);
                    v242 = *(uint128_t *)a4;
                    v243 = v_fsub32x4(*(uint128_t *)local_478, v242);
                    local_2e8 = *(uint128_t *)(((char *)(v241)) + 112);
                    v244 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                    v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                    sub_144dc3790(&local_2e8, &local_488);
                    v246 = v_fsub32x4(local_488, v242);
                    v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))))) {
                        v249 = *(ptr_u *)a2;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)v224 + 112);
                        sub_144dc3790(&local_2f8, local_478);
                        v250 = v_fsub32x4(*(uint128_t *)local_478, v242);
                        local_308 = *(uint128_t *)(((char *)(v249)) + 112);
                        v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                        v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                        sub_144dc3790(&local_308, &local_488);
                        v253 = v_fsub32x4(local_488, v242);
                        v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                        v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7)))) {
                            a4 = *(ptr_u *)&local_478[32];
                            goto L_b47;
                        }
                        a4 = *(ptr_u *)&local_478[32];
                        if (v224 != a1) {
                            v256 = *(uint64_u *)a1;
                            *(uint64_u *)a1 = *(uint64_u *)v224;
                            *(uint64_u *)v224 = v256;
                        }
                        a1 = ((char *)(a1)) + 8;
                    } else {
                        a4 = *(ptr_u *)&local_478[32];
                    }
                    v224 = ((char *)(v224)) + 8;
                    continue;
                }
            L_b47:
                v257 = *(uint64_u *)&local_478[24];
                if ((uint64_t)v240 <= v257) {
                    v258 = v240;
                } else {
                    do {
                        v259 = *(ptr_u *)a2;
                        v258 = ((char *)(v240)) - 8;
                        local_318 = *(uint128_t *)(*(uint64_u *)v258 + 112);
                        sub_144dc3790(&local_318, local_478);
                        v260 = *(uint128_t *)a4;
                        v261 = v_fsub32x4(*(uint128_t *)local_478, v260);
                        local_328 = *(uint128_t *)(((char *)(v259)) + 112);
                        v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                        sub_144dc3790(&local_328, &local_488);
                        v264 = v_fsub32x4(local_488, v260);
                        v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                        v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))))) {
                            v267 = *(ptr_u *)v258;
                            local_338 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_338, local_478);
                            v268 = v_fsub32x4(*(uint128_t *)local_478, v260);
                            local_348 = *(uint128_t *)(((char *)(v267)) + 112);
                            v269 = v_shuffle32x4(v_fmul32x4(v268, v268), 0, 0, 1, 2, 7);
                            v270 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                            sub_144dc3790(&local_348, &local_488);
                            v271 = v_fsub32x4(local_488, v260);
                            v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_478[40];
                                v257 = *(uint64_u *)&local_478[24];
                                a4 = *(ptr_u *)&local_478[32];
                                v258 = v240;
                                goto L_b58;
                            }
                            a4 = *(ptr_u *)&local_478[32];
                            v274 = ((char *)(a2)) - 8;
                            if (v240 != a2) {
                                v275 = *(uint64_u *)v274;
                                *(uint64_u *)v274 = *(uint64_u *)v258;
                                *(uint64_u *)v258 = v275;
                            }
                            a2 = v274;
                            v2 = *(ptr_u *)&local_478[40];
                        } else {
                            a4 = *(ptr_u *)&local_478[32];
                            v2 = *(ptr_u *)&local_478[40];
                        }
                        v257 = *(uint64_u *)&local_478[24];
                        v240 = v258;
                    } while ((uint64_t)v240 > v257);
                }
            L_b58:
                if (v224 == v2 && (uint64_t)v258 == v257) break;
                if ((uint64_t)v258 == v257) {
                    if (a1 != v224) {
                        v276 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v276;
                    }
                    v277 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v224;
                    *(uint64_u *)v224 = v277;
                    v224 = ((char *)(v224)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v240 = v258;
                } else {
                    v240 = ((char *)(v258)) - 8;
                    if (v224 == v2) {
                        v278 = ((char *)(a2)) - 8;
                        v279 = *(uint64_u *)v278;
                        if (v258 != a2) {
                            v280 = *(uint64_u *)v240;
                            *(uint64_u *)v240 = v279;
                            *(uint64_u *)v278 = v280;
                            v279 = v280;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v278 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v279;
                        a2 = v278;
                    } else {
                        v281 = *(uint64_u *)v224;
                        *(uint64_u *)v224 = *(uint64_u *)v240;
                        *(uint64_u *)v240 = v281;
                        v224 = ((char *)(v224)) + 8;
                    }
                }
            }
            v282 = *(uint64_u *)&local_478[72];
            a3 = (v282 >> 2) + (v282 >> 1);
            if ((int64_t)((uint64_t)a2 - v257) >= (int64_t)(*(uint64_u *)&local_478[64] - (uint64_t)a1)) {
                sub_142cd2540(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_478[24];
                v2 = a2;
                v283 = a1;
            } else {
                sub_142cd2540(((void *)(v257)), a2, a3, a4);
                a2 = v2;
                v283 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v283;
    }
    if (a1 == a2) {
        return;
    }
    v284 = ((char *)(a1)) + 8;
    if (v284 == a2) {
        return;
    }
    *(ptr_u *)&local_478[40] = a2;
    v285 = a1;
    do {
        v286 = *(ptr_u *)(((char *)(v285)) + 8);
        v287 = *(ptr_u *)a1;
        *(ptr_u *)&local_478[24] = v285;
        v288 = ((char *)(v286)) + 112;
        v289 = *(uint128_t *)v288;
        local_3b8 = v289;
        sub_144dc3790(&local_3b8, local_478);
        v290 = *(uint128_t *)a4;
        v291 = v_fsub32x4(*(uint128_t *)local_478, v290);
        local_3c8 = *(uint128_t *)(((char *)(v287)) + 112);
        v292 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
        v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
        sub_144dc3790(&local_3c8, &local_488);
        v294 = local_488;
        *(ptr_u *)&local_478[32] = v284;
        v295 = v_fsub32x4(v294, v290);
        v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
        v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7)))) {
            v285 = *(ptr_u *)&local_478[32];
            sub_145744e50(a1, v285, ((void *)(*(uint64_u *)&local_478[24] + 16)));
            v298 = a1;
        } else {
            for (;;) {
                v299 = ((char *)(v284)) - 8;
                v300 = *(ptr_u *)v299;
                local_3d8 = v289;
                sub_144dc3790(&local_3d8, local_478);
                v301 = v_fsub32x4(*(uint128_t *)local_478, v290);
                local_3e8 = *(uint128_t *)(((char *)(v300)) + 112);
                v302 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
                v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                sub_144dc3790(&local_3e8, &local_488);
                v304 = v_fsub32x4(local_488, v290);
                v305 = v_shuffle32x4(v_fmul32x4(v304, v304), 0, 0, 1, 2, 7);
                v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7))))) break;
                *(uint64_u *)v284 = *(uint64_u *)v299;
                v284 = v299;
                v289 = *(uint128_t *)v288;
                v290 = *(uint128_t *)a4;
            }
            v285 = *(ptr_u *)&local_478[32];
            v298 = v284;
        }
        v307 = *(ptr_u *)&local_478[40];
        v284 = ((char *)(v285)) + 8;
        *(ptr_u *)v298 = v286;
    } while (v284 != v307);
    return;
}
