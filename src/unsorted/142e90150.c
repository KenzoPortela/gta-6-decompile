#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e90150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140d38760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/145744e50.h"

void sub_142e90150(struct s_140d38760_0 *a1, struct s_144fe0120_1 *a2, struct s_142e90150_2 *a3)
{
    uint64_t v1, v3, v4, v5, v11, v15, v19, v20, v22, v23, v24;
    uint128_t v2, v7, v8, v9;
    void *v6, *v12, *v16;
    uint32_t v10, v13, v14, v18, v21, v25;
    int64_t v17;
    uint8_t local_6d8[32];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[1536];

    v1 = sub_140d38760(a1, a2, 0x8000000, local_678);
    local_698 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_698, &local_688);
    v2 = local_688;
    if ((int32_t)v1 >= 1) {
        v3 = (uint32_t)v1;
        v4 = (uint64_t)local_6d8 + v3 * 24 + 72;
        v5 = v3 + 1;
        do {
            v6 = *(ptr_u *)v4;
            local_6a8 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_6a8, &local_6b8);
            v7 = v_fsub32x4(local_6b8, v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) goto continue_b11;
            v10 = a3->f0x4_32;
            if (v10 != a3->f0x0_32) {
                v11 = v10;
                v12 = (void *)a3->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a3->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, a3->f0x8_64, (uint64_t)v14 << 3);
                }
                v15 = a3->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a3->f0x8_64 = (uint64_t)v12;
                a3->f0x0_32 = v13;
                v11 = a3->f0x4_32;
            }
            a3->f0x4_32 = v11 + 1;
            *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b11:
            v5 = v5 - 1;
            v4 = v4 - 24;
        } while (v5 > 1);
    }
    local_6b8 = v2;
    v16 = (void *)a3->f0x8_64;
    v17 = a3->f0x4_32;
    sub_142e90340(v16, v16 + (v17 << 3), v17, &local_6b8);
    v18 = a3->f0x4_32;
    if (v18 >= 9) {
        v19 = v18 - 1;
        v20 = v19 - 1;
        v21 = v18;
        v22 = ~v19 << 3;
        v23 = v20;
        for (;;) {
            v24 = a3->f0x8_64 + (v20 << 3);
            memmove(v24 + 8, v24 + 16, v22 + ((uint64_t)v21 << 3));
            v23 = v23 - 1;
            v25 = a3->f0x4_32 - 1;
            a3->f0x4_32 = v25;
            if (((uint32_t)v20 & 0xfffffff8) != 0) {
                v21 = v25;
                v22 = v22 + 8;
                v20 = v23;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_142e90340(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v33, v34, v36, v42, v52, v53, v75, v89, v91, v101, v102,
        v104, v120, v122, v130, v149, v151, v159, v177, v186, v203, v253, v254, v272, v274, v275, v276,
        v278, v279, v280, v281, v282, v283;
    void *v2, *v11, *v12, *v22, *v30, *v31, *v32, *v40, *v43, *v44, *v55, *v64, *v66, *v74, *v76, *v83,
        *v84, *v85, *v90, *v92, *v100, *v103, *v105, *v112, *v113, *v121, *v123, *v131, *v132, *v133,
        *v140, *v141, *v142, *v150, *v152, *v160, *v161, *v168, *v169, *v170, *v178, *v185, *v187, *v194,
        *v195, *v202, *v204, *v205, *v213, *v220, *v221, *v229, *v236, *v237, *v245, *v252, *v255, *v256,
        *v264, *v271, *v273, *v277, *v284, *v285, *v286, *v287, *v288, *v289, *v291, *v299, *v300, *v301,
        *v308, *v309;
    int64_t v3, v20, v21, v35, v37, v38, v39, v41, v54, v63, v65;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v45, v46, v47, v48,
        v49, v50, v51, v56, v57, v58, v59, v60, v61, v62, v67, v68, v69, v70, v71, v72, v73, v77, v78,
        v79, v80, v81, v82, v86, v87, v88, v93, v94, v95, v96, v97, v98, v99, v106, v107, v108, v109,
        v110, v111, v114, v115, v116, v117, v118, v119, v124, v125, v126, v127, v128, v129, v134, v135,
        v136, v137, v138, v139, v143, v144, v145, v146, v147, v148, v153, v154, v155, v156, v157, v158,
        v162, v163, v164, v165, v166, v167, v171, v172, v173, v174, v175, v176, v179, v180, v181, v182,
        v183, v184, v188, v189, v190, v191, v192, v193, v196, v197, v198, v199, v200, v201, v206, v207,
        v208, v209, v210, v211, v212, v214, v215, v216, v217, v218, v219, v222, v223, v224, v225, v226,
        v227, v228, v230, v231, v232, v233, v234, v235, v238, v239, v240, v241, v242, v243, v244, v246,
        v247, v248, v249, v250, v251, v257, v258, v259, v260, v261, v262, v263, v265, v266, v267, v268,
        v269, v270, v290, v292, v293, v294, v295, v296, v297, v298, v302, v303, v304, v305, v306, v307;
    uint64_t local_480;
    uint128_t local_478;
    uint8_t local_468[64];
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[32];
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
    uint128_t local_88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            *(ptr_u *)&local_468[24] = a2;
            *(ptr_u *)&local_468[16] = a1;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_468[48] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_468[40] = v4;
                *(uint64_u *)&local_408[24] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(a1 + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_468[32] = v8;
                    local_480 = v7;
                    if (v3 <= (int64_t)v6) {
                        v9 = *(uint64_u *)&local_468[32];
                        do {
                            v10 = v9 << 1;
                            v11 = a1 + (v9 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            local_348 = *(uint128_t *)(*(uint64_u *)(v11 + 16) + 112);
                            sub_144dc3790(&local_348, local_468);
                            local_358 = *(uint128_t *)(v12 + 112);
                            sub_144dc3790(&local_358, &local_478);
                            v13 = *(uint128_t *)a4;
                            a1 = *(ptr_u *)&local_468[16];
                            v14 = v_fsub32x4(*(uint128_t *)local_468, v13);
                            v15 = v_fsub32x4(local_478, v13);
                            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) ? v10 + 2 : v10 + 1;
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_468[48] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_408[24];
                        *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (*(uint64_u *)&local_468[40] << 3) - 8);
                    }
                    if ((int64_t)v8 >= v3) {
                        v20 = *(uint64_u *)&local_468[32];
                        for (;;) {
                            v21 = (int64_t)(v8 - 1) >> 1;
                            v22 = a1 + (v21 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v22 + 112);
                            sub_144dc3790(&local_368, local_468);
                            local_378 = *(uint128_t *)(local_480 + 112);
                            sub_144dc3790(&local_378, &local_478);
                            v23 = *(uint128_t *)a4;
                            v24 = v_fsub32x4(*(uint128_t *)local_468, v23);
                            v25 = v_fsub32x4(local_478, v23);
                            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(a1 + (v8 << 3)) = *(uint64_u *)v22;
                            if (v21 < v3) {
                                v8 = v21;
                                goto continue_b94;
                            }
                            v8 = v21;
                        }
                    } else {
                        v20 = *(uint64_u *)&local_468[32];
                    }
                continue_b94:
                    *(uint64_u *)(a1 + (v8 << 3)) = local_480;
                    if (v3 > 1) {
                        v3 = v20;
                    } else {
                        break;
                    }
                }
                v30 = *(ptr_u *)&local_468[24];
                if ((int64_t)((uint64_t)v30 - (uint64_t)a1) < 9) {
                    return;
                }
                *(ptr_u *)&local_468[56] = a4;
                for (;;) {
                    v31 = v30 - 8;
                    v32 = *(ptr_u *)&local_468[16];
                    local_480 = *(uint64_u *)v31;
                    v33 = *(uint64_u *)v32;
                    *(ptr_u *)&local_468[24] = v31;
                    *(uint64_u *)v31 = v33;
                    v34 = *(uint64_u *)&local_468[16];
                    v35 = (uint64_t)v31 - v34;
                    *(uint64_u *)&local_468[32] = v35;
                    v36 = v35 >> 3;
                    v37 = v36 - 1;
                    *(uint64_u *)&local_468[48] = v36;
                    *(uint64_u *)&local_468[40] = v37;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = *(ptr_u *)&local_468[56];
                        v41 = 0;
                        do {
                            v42 = v41 << 1;
                            v43 = (void *)(v34 + (v41 << 4));
                            v44 = *(ptr_u *)(v43 + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(v43 + 16) + 112);
                            sub_144dc3790(&local_428, local_468);
                            local_388 = *(uint128_t *)(v44 + 112);
                            sub_144dc3790(&local_388, &local_478);
                            v45 = *(uint128_t *)v40;
                            v34 = *(uint64_u *)&local_468[16];
                            v46 = v_fsub32x4(*(uint128_t *)local_468, v45);
                            v47 = v_fsub32x4(local_478, v45);
                            v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v39 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) ? v42 + 2 : v42 + 1;
                            *(uint64_u *)(v34 + (v41 << 3)) = *(uint64_u *)(v34 + (v39 << 3));
                            v41 = v39;
                        } while (v41 < v38);
                    }
                    if ((*(uint8_t *)&local_468[32] & 8) != 0) {
                        v52 = (uint64_t)&local_3e8;
                    } else if (v39 != v38) {
                        v52 = (uint64_t)&local_3e8;
                    } else {
                        v39 = *(uint64_u *)&local_468[40];
                        *(uint64_u *)(v34 + (v38 << 3)) = *(uint64_u *)(v34 + (*(uint64_u *)&local_468[48] << 3) - 8);
                        v52 = (uint64_t)&local_3e8;
                    }
                    v30 = *(ptr_u *)&local_468[24];
                    if (v39 < 1) goto continue_b112;
                    for (;;) {
                        v53 = v39 - 1;
                        v54 = v53 >> 1;
                        v55 = (void *)(v34 + (v54 << 3));
                        local_3e8 = *(uint128_t *)(*(uint64_u *)v55 + 112);
                        sub_144dc3790(v52, local_468);
                        local_398 = *(uint128_t *)(local_480 + 112);
                        sub_144dc3790(&local_398, &local_478);
                        v56 = *(uint128_t *)*(uint64_u *)&local_468[56];
                        v57 = v_fsub32x4(*(uint128_t *)local_468, v56);
                        v58 = v_fsub32x4(local_478, v56);
                        v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                        v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v34 + (v39 << 3)) = *(uint64_u *)v55;
                        if (v53 <= 1) {
                            v39 = 0;
                            break;
                        }
                        v39 = v54;
                    }
                continue_b112:
                    v63 = *(uint64_u *)&local_468[32];
                    *(uint64_u *)(v34 + (v39 << 3)) = local_480;
                    if (v63 <= 8) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_468[48] = a3;
            v64 = a2 - 8;
            a2 = a1 + (v3 << 3);
            *(ptr_u *)&local_468[40] = v2;
            *(uint64_u *)&local_468[32] = v3;
            v65 = (int64_t)((uint64_t)v64 - (uint64_t)a1) >> 3;
            if (v65 < 41) {
                v66 = *(ptr_u *)a1;
                local_88 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_88, local_468);
                local_98 = *(uint128_t *)(v66 + 112);
                sub_144dc3790(&local_98, &local_478);
                v67 = *(uint128_t *)a4;
                v68 = v_fsub32x4(*(uint128_t *)local_468, v67);
                v69 = v_fsub32x4(local_478, v67);
                v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) {
                    v74 = *(ptr_u *)&local_468[16];
                    v75 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v74;
                    *(uint64_u *)v74 = v75;
                    v67 = *(uint128_t *)a4;
                }
                v76 = *(ptr_u *)a2;
                local_a8 = *(uint128_t *)(*(uint64_u *)v64 + 112);
                sub_144dc3790(&local_a8, local_468);
                local_b8 = *(uint128_t *)(v76 + 112);
                sub_144dc3790(&local_b8, &local_478);
                v77 = v_fsub32x4(*(uint128_t *)local_468, v67);
                v78 = v_fsub32x4(local_478, v67);
                v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))))) goto L_b29;
                v83 = *(ptr_u *)v64;
                v84 = *(ptr_u *)&local_468[16];
                *(uint64_u *)v64 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v83;
                v85 = *(ptr_u *)v84;
                local_c8 = *(uint128_t *)(v83 + 112);
                sub_144dc3790(&local_c8, local_468);
                local_d8 = *(uint128_t *)(v85 + 112);
                sub_144dc3790(&local_d8, &local_478);
                v86 = *(uint128_t *)a4;
                v87 = *(uint128_t *)local_468;
                v88 = local_478;
                local_480 = (uint64_t)v84;
            } else {
                v89 = v65 + 1;
                v90 = *(ptr_u *)a1;
                v91 = v89 & 0xfffffffffffffff8;
                v92 = a1 + v91;
                local_e8 = *(uint128_t *)(*(uint64_u *)v92 + 112);
                sub_144dc3790(&local_e8, local_468);
                local_f8 = *(uint128_t *)(v90 + 112);
                sub_144dc3790(&local_f8, &local_478);
                v93 = *(uint128_t *)a4;
                v94 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v95 = v_fsub32x4(local_478, v93);
                v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v97 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))))) {
                    v100 = *(ptr_u *)&local_468[16];
                } else {
                    v101 = *(uint64_u *)v92;
                    v100 = *(ptr_u *)&local_468[16];
                    *(uint64_u *)v92 = *(uint64_u *)*(uint64_u *)&local_468[16];
                    *(uint64_u *)v100 = v101;
                    v93 = *(uint128_t *)a4;
                }
                v102 = v89 >> 3;
                v103 = *(ptr_u *)v92;
                v104 = v102 << 4;
                v105 = v100 + v104;
                local_108 = *(uint128_t *)(*(uint64_u *)v105 + 112);
                sub_144dc3790(&local_108, local_468);
                local_118 = *(uint128_t *)(v103 + 112);
                sub_144dc3790(&local_118, &local_478);
                v106 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v107 = v_fsub32x4(local_478, v93);
                v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)))) {
                    v112 = *(ptr_u *)v105;
                    *(uint64_u *)v105 = *(uint64_u *)v92;
                    *(ptr_u *)v92 = v112;
                    v113 = *(ptr_u *)v100;
                    local_128 = *(uint128_t *)(v112 + 112);
                    sub_144dc3790(&local_128, local_468);
                    local_138 = *(uint128_t *)(v113 + 112);
                    sub_144dc3790(&local_138, &local_478);
                    v93 = *(uint128_t *)a4;
                    v114 = v_fsub32x4(*(uint128_t *)local_468, v93);
                    v115 = v_fsub32x4(local_478, v93);
                    v116 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                    v117 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                    v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v119 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)))) {
                        v120 = *(uint64_u *)v92;
                        *(uint64_u *)v92 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = v120;
                        v93 = *(uint128_t *)a4;
                    }
                }
                v121 = *(ptr_u *)a2;
                local_480 = (uint64_t)v92;
                v122 = -v102;
                v123 = *(ptr_u *)(a2 - v91);
                local_148 = *(uint128_t *)(v121 + 112);
                sub_144dc3790(&local_148, local_468);
                local_158 = *(uint128_t *)(v123 + 112);
                sub_144dc3790(&local_158, &local_478);
                v124 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v125 = v_fsub32x4(local_478, v93);
                v126 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
                v127 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v129 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)))) {
                    v130 = *(uint64_u *)a2;
                    v131 = a2 + (v122 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v131;
                    *(uint64_u *)v131 = v130;
                    v93 = *(uint128_t *)a4;
                }
                v132 = a2 + v91;
                v133 = *(ptr_u *)a2;
                local_168 = *(uint128_t *)(*(uint64_u *)v132 + 112);
                sub_144dc3790(&local_168, local_468);
                local_178 = *(uint128_t *)(v133 + 112);
                sub_144dc3790(&local_178, &local_478);
                v134 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v135 = v_fsub32x4(local_478, v93);
                v136 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                v137 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)))) {
                    v140 = *(ptr_u *)v132;
                    *(uint64_u *)v132 = *(uint64_u *)a2;
                    *(ptr_u *)a2 = v140;
                    v141 = a2 + (v122 << 3);
                    v142 = *(ptr_u *)v141;
                    local_188 = *(uint128_t *)(v140 + 112);
                    sub_144dc3790(&local_188, local_468);
                    local_198 = *(uint128_t *)(v142 + 112);
                    sub_144dc3790(&local_198, &local_478);
                    v93 = *(uint128_t *)a4;
                    v143 = v_fsub32x4(*(uint128_t *)local_468, v93);
                    v144 = v_fsub32x4(local_478, v93);
                    v145 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                    v146 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                    v147 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    v148 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)))) {
                        v149 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v141;
                        *(uint64_u *)v141 = v149;
                        v93 = *(uint128_t *)a4;
                    }
                }
                v150 = v64 + (v122 << 3);
                v151 = -(v102 << 1);
                v152 = *(ptr_u *)(v64 - v104);
                local_1a8 = *(uint128_t *)(*(uint64_u *)v150 + 112);
                sub_144dc3790(&local_1a8, local_468);
                local_1b8 = *(uint128_t *)(v152 + 112);
                sub_144dc3790(&local_1b8, &local_478);
                v153 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v154 = v_fsub32x4(local_478, v93);
                v155 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                v156 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
                v157 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v158 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)))) {
                    v159 = *(uint64_u *)v150;
                    v160 = v64 + (v151 << 3);
                    *(uint64_u *)v150 = *(uint64_u *)v160;
                    *(uint64_u *)v160 = v159;
                    v93 = *(uint128_t *)a4;
                }
                v161 = *(ptr_u *)v150;
                local_1c8 = *(uint128_t *)(*(uint64_u *)v64 + 112);
                sub_144dc3790(&local_1c8, local_468);
                local_1d8 = *(uint128_t *)(v161 + 112);
                sub_144dc3790(&local_1d8, &local_478);
                v162 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v163 = v_fsub32x4(local_478, v93);
                v164 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v165 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                v166 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                v167 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)))) {
                    v168 = *(ptr_u *)v64;
                    *(uint64_u *)v64 = *(uint64_u *)v150;
                    *(ptr_u *)v150 = v168;
                    v169 = v64 + (v151 << 3);
                    v170 = *(ptr_u *)v169;
                    local_1e8 = *(uint128_t *)(v168 + 112);
                    sub_144dc3790(&local_1e8, local_468);
                    local_1f8 = *(uint128_t *)(v170 + 112);
                    sub_144dc3790(&local_1f8, &local_478);
                    v93 = *(uint128_t *)a4;
                    v171 = v_fsub32x4(*(uint128_t *)local_468, v93);
                    v172 = v_fsub32x4(local_478, v93);
                    v173 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                    v174 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                    v175 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v176 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7)))) {
                        v177 = *(uint64_u *)v150;
                        *(uint64_u *)v150 = *(uint64_u *)v169;
                        *(uint64_u *)v169 = v177;
                        v93 = *(uint128_t *)a4;
                    }
                }
                v178 = *(ptr_u *)local_480;
                local_208 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_208, local_468);
                local_218 = *(uint128_t *)(v178 + 112);
                sub_144dc3790(&local_218, &local_478);
                v179 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v180 = v_fsub32x4(local_478, v93);
                v181 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                v182 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                v183 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)))) {
                    v185 = (void *)local_480;
                    v186 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v185;
                    *(uint64_u *)v185 = v186;
                    v93 = *(uint128_t *)a4;
                }
                v187 = *(ptr_u *)a2;
                local_228 = *(uint128_t *)(*(uint64_u *)v150 + 112);
                sub_144dc3790(&local_228, local_468);
                local_238 = *(uint128_t *)(v187 + 112);
                sub_144dc3790(&local_238, &local_478);
                v188 = v_fsub32x4(*(uint128_t *)local_468, v93);
                v189 = v_fsub32x4(local_478, v93);
                v190 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v191 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                v192 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                v193 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))))) goto L_b29;
                v194 = *(ptr_u *)v150;
                *(uint64_u *)v150 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v194;
                v195 = *(ptr_u *)local_480;
                local_248 = *(uint128_t *)(v194 + 112);
                sub_144dc3790(&local_248, local_468);
                local_258 = *(uint128_t *)(v195 + 112);
                sub_144dc3790(&local_258, &local_478);
                v87 = *(uint128_t *)local_468;
                v86 = *(uint128_t *)a4;
                v88 = local_478;
            }
            v196 = v_fsub32x4(v87, v86);
            v197 = v_fsub32x4(v88, v86);
            v198 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
            v199 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
            v200 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
            v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)))) {
                v202 = (void *)local_480;
                v203 = *(uint64_u *)a2;
                *(uint64_u *)a2 = *(uint64_u *)v202;
                *(uint64_u *)v202 = v203;
            }
        L_b29:
            v2 = *(ptr_u *)&local_468[24];
            while ((uint64_t)a2 > *(uint64_u *)&local_468[16]) {
                v204 = a2 - 8;
                v205 = *(ptr_u *)a2;
                *(uint128_t *)local_408 = *(uint128_t *)(*(uint64_u *)v204 + 112);
                sub_144dc3790(local_408, local_468);
                local_418 = *(uint128_t *)(v205 + 112);
                sub_144dc3790(&local_418, &local_478);
                v206 = *(uint128_t *)a4;
                v207 = v_fsub32x4(*(uint128_t *)local_468, v206);
                v208 = v_fsub32x4(local_478, v206);
                v209 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                v210 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)))) break;
                v213 = *(ptr_u *)v204;
                local_268 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_268, local_468);
                local_278 = *(uint128_t *)(v213 + 112);
                sub_144dc3790(&local_278, &local_478);
                v214 = v_fsub32x4(*(uint128_t *)local_468, v206);
                v215 = v_fsub32x4(local_478, v206);
                v216 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
                v217 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)))) break;
                a2 = v204;
            }
            v220 = (void *)(*(uint64_u *)&local_468[16] + (*(uint64_u *)&local_468[32] << 3) + 8);
            for (;;) {
                local_480 = (uint64_t)v220;
                if ((uint64_t)v220 >= (uint64_t)v2) break;
                v221 = *(ptr_u *)a2;
                local_288 = *(uint128_t *)(*(uint64_u *)local_480 + 112);
                sub_144dc3790(&local_288, local_468);
                v220 = (void *)local_480;
                local_298 = *(uint128_t *)(v221 + 112);
                sub_144dc3790(&local_298, &local_478);
                v222 = *(uint128_t *)a4;
                v223 = v_fsub32x4(*(uint128_t *)local_468, v222);
                v224 = v_fsub32x4(local_478, v222);
                v225 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v226 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
                v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)))) break;
                v229 = *(ptr_u *)local_480;
                local_2a8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2a8, local_468);
                v220 = (void *)local_480;
                local_2b8 = *(uint128_t *)(v229 + 112);
                sub_144dc3790(&local_2b8, &local_478);
                v230 = v_fsub32x4(*(uint128_t *)local_468, v222);
                v231 = v_fsub32x4(local_478, v222);
                v232 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                v233 = v_shuffle32x4(v_fmul32x4(v231, v231), 0, 0, 1, 2, 7);
                v234 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7))))) {
                    v220 = v220 + 8;
                } else {
                    break;
                }
            }
            v236 = a2;
            for (;;) {
                for (; (uint64_t)v220 < (uint64_t)v2; v220 = (uint64_t)v220 + 8) {
                    v237 = *(ptr_u *)v220;
                    local_2c8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2c8, local_468);
                    local_2d8 = *(uint128_t *)(v237 + 112);
                    sub_144dc3790(&local_2d8, &local_478);
                    v238 = *(uint128_t *)a4;
                    v239 = v_fsub32x4(*(uint128_t *)local_468, v238);
                    v240 = v_fsub32x4(local_478, v238);
                    v241 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                    v242 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                    v243 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                    v244 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7)))) continue;
                    v245 = *(ptr_u *)a2;
                    local_2e8 = *(uint128_t *)(*(uint64_u *)v220 + 112);
                    sub_144dc3790(&local_2e8, local_468);
                    local_2f8 = *(uint128_t *)(v245 + 112);
                    sub_144dc3790(&local_2f8, &local_478);
                    v246 = v_fsub32x4(*(uint128_t *)local_468, v238);
                    v247 = v_fsub32x4(local_478, v238);
                    v248 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                    v249 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                    v250 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
                    v251 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7)))) break;
                    v252 = (void *)local_480;
                    if (v220 != v252) {
                        v253 = *(uint64_u *)v252;
                        *(uint64_u *)v252 = *(uint64_u *)v220;
                        *(uint64_u *)v220 = v253;
                    }
                    local_480 = (uint64_t)v252 + 8;
                }
                v254 = *(uint64_u *)&local_468[16];
                if ((uint64_t)v236 <= v254) {
                    v255 = v236;
                } else {
                    do {
                        v256 = *(ptr_u *)a2;
                        v255 = v236 - 8;
                        local_308 = *(uint128_t *)(*(uint64_u *)v255 + 112);
                        sub_144dc3790(&local_308, local_468);
                        local_318 = *(uint128_t *)(v256 + 112);
                        sub_144dc3790(&local_318, &local_478);
                        v257 = *(uint128_t *)a4;
                        v258 = v_fsub32x4(*(uint128_t *)local_468, v257);
                        v259 = v_fsub32x4(local_478, v257);
                        v260 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                        v261 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
                        v262 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                        v263 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7))))) {
                            v264 = *(ptr_u *)v255;
                            local_328 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_328, local_468);
                            local_338 = *(uint128_t *)(v264 + 112);
                            sub_144dc3790(&local_338, &local_478);
                            v265 = v_fsub32x4(*(uint128_t *)local_468, v257);
                            v266 = v_fsub32x4(local_478, v257);
                            v267 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
                            v268 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                            v269 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                            v270 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_468[24];
                                v254 = *(uint64_u *)&local_468[16];
                                v255 = v236;
                                goto L_b56;
                            }
                            v271 = a2 - 8;
                            if (v236 == a2) {
                                a2 = v271;
                            } else {
                                v272 = *(uint64_u *)v271;
                                *(uint64_u *)v271 = *(uint64_u *)v255;
                                *(uint64_u *)v255 = v272;
                                a2 = v271;
                            }
                        }
                        v2 = *(ptr_u *)&local_468[24];
                        v254 = *(uint64_u *)&local_468[16];
                        v236 = v255;
                    } while ((uint64_t)v236 > v254);
                }
            L_b56:
                if (v220 == v2 && (uint64_t)v255 == v254) break;
                if ((uint64_t)v255 == v254) {
                    v273 = (void *)local_480;
                    if (v273 != v220) {
                        v274 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v273;
                        *(uint64_u *)v273 = v274;
                    }
                    v275 = *(uint64_u *)v220;
                    v276 = *(uint64_u *)a2;
                    local_480 = (uint64_t)v273 + 8;
                    *(uint64_u *)a2 = v275;
                    *(uint64_u *)v220 = v276;
                    v220 = v220 + 8;
                    a2 = a2 + 8;
                    v236 = v255;
                } else {
                    v236 = v255 - 8;
                    if (v220 == v2) {
                        v277 = a2 - 8;
                        v278 = *(uint64_u *)v277;
                        if (v255 != a2) {
                            v279 = *(uint64_u *)v236;
                            *(uint64_u *)v236 = v278;
                            *(uint64_u *)v277 = v279;
                            v278 = v279;
                        }
                        v280 = local_480 - 8;
                        v281 = *(uint64_u *)v280;
                        local_480 = v280;
                        *(uint64_u *)v277 = v281;
                        *(uint64_u *)v280 = v278;
                        a2 = v277;
                    } else {
                        v282 = *(uint64_u *)v220;
                        *(uint64_u *)v220 = *(uint64_u *)v236;
                        *(uint64_u *)v236 = v282;
                        v220 = v220 + 8;
                    }
                }
            }
            v283 = *(uint64_u *)&local_468[48];
            a1 = (void *)local_480;
            a3 = (v283 >> 2) + (v283 >> 1);
            if ((int64_t)((uint64_t)a2 - v254) >= (int64_t)(*(uint64_u *)&local_468[40] - (uint64_t)a1)) {
                sub_142e90340(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_468[16];
                v2 = a2;
                v284 = a1;
            } else {
                sub_142e90340(v254, a2, a3, a4);
                a2 = v2;
                v284 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v284;
    }
    local_480 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v285 = (void *)(local_480 + 8);
    if (v285 == a2) {
        return;
    }
    v286 = (void *)local_480;
    *(ptr_u *)&local_468[24] = a2;
    do {
        v287 = *(ptr_u *)(v286 + 8);
        v288 = (void *)local_480;
        *(ptr_u *)&local_468[16] = v286;
        v289 = v287 + 112;
        v290 = *(uint128_t *)v289;
        v291 = *(ptr_u *)v288;
        local_3a8 = v290;
        sub_144dc3790(&local_3a8, local_468);
        local_3b8 = *(uint128_t *)(v291 + 112);
        sub_144dc3790(&local_3b8, &local_478);
        v292 = *(uint128_t *)a4;
        v293 = v_fsub32x4(*(uint128_t *)local_468, v292);
        v294 = v_fsub32x4(local_478, v292);
        v295 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
        v296 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
        v297 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
        v298 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7)))) {
            v299 = (void *)local_480;
            sub_145744e50(v299, v285, *(uint64_u *)&local_468[16] + 16);
        } else {
            v299 = v285;
            for (;;) {
                v300 = v299 - 8;
                v301 = *(ptr_u *)v300;
                local_3c8 = v290;
                sub_144dc3790(&local_3c8, local_468);
                local_3d8 = *(uint128_t *)(v301 + 112);
                sub_144dc3790(&local_3d8, &local_478);
                v302 = v_fsub32x4(*(uint128_t *)local_468, v292);
                v303 = v_fsub32x4(local_478, v292);
                v304 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                v305 = v_shuffle32x4(v_fmul32x4(v303, v303), 0, 0, 1, 2, 7);
                v306 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                v307 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))))) break;
                *(uint64_u *)v299 = *(uint64_u *)v300;
                v299 = v300;
                v290 = *(uint128_t *)v289;
                v292 = *(uint128_t *)a4;
            }
        }
        v308 = *(ptr_u *)&local_468[24];
        v309 = v285 + 8;
        *(ptr_u *)v299 = v287;
        v286 = v285;
        v285 = v309;
    } while (v285 != v308);
    return;
}
