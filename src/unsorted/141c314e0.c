#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c314e0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/140077680.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140489030.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145494440.h"
#include "unsorted/145647140.h"

void sub_141c314e0(struct s_141c314e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v16, *v20, *v33, *v38, *v47, *v56, *v137, *v194, *v240, *v300, *v301, *v302, *v330, *v388;
    uint32_t v2, v4, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27, v29, v40, v42, v46, v48,
        v50, v51, v55, v57, v66, v131, v136, v239, v312, v329, v389;
    struct s_141c314e0_32 *v3;
    uint128_t v5, v7, v8, v9, v10, v17, v21, v35, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v133, v134, v135, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v196, v197, v198, v199, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277,
        v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v304, v305, v306, v307, v310, v311, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v326, v327, v328, v331, v332, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351,
        v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367,
        v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v385, v386, v387;
    struct s_141c314e0_33 *v6;
    struct s_141c314e0_35 *v26;
    uint64_t v28, v30, v31, v32, v34, v49, v58, v118, v195, v303, v308;
    uint8_t v36, v37, v41, v309;
    struct s_144e25a70_0 *v39;
    struct s_141c314e0_36 *v43;
    struct s_141c314e0_39 *v44;
    struct s_141c314e0_40 *v45;
    struct s_141c314e0_41 *v52;
    struct s_141c314e0_44 *v53;
    struct s_141c314e0_45 *v54;
    struct s_141c314e0_47 *v132;
    struct s_141c314e0_46 *v200;
    struct s_141c314e0_48 *v325;
    struct s_144e2b9f0_0 *v390;
    struct s_144e2b9f0_2 *v391;
    uint8_t local_3a8[128];
    uint8_t local_328[144];
    uint8_t local_298[400];
    uint8_t local_fc[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 9) > 2) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_141c314e0_32 *)sub_144da0df0(v2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x28_8 & 6) != 0) {
        return;
    }
    v4 = a1->f0x910_32;
    v5 = a1->f0x914_32;
    v6 = (struct s_141c314e0_33 *)sub_144fe37f0(v2);
    if (v6 == NULL) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v6->f0x30_32;
        if (v11 == 0) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v12 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)v6->f0x38_64;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & (v11 - 1);
                v20 = v16 + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v12) goto continue_141c3169e;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) {
                            v7 = 0;
                            v8 = 0;
                            v9 = 0;
                            v10 = 0;
                            goto L_b16;
                        }
                        v26 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                        if (v26 == NULL) {
                            v7 = 0;
                            v8 = 0;
                            v9 = 0;
                            v10 = 0;
                            goto L_b16;
                        }
                        v7 = insert128(0x3c8efa35, as_u32(0.017453292f * v26->f0x1c4_f32), 0, 32);
                        v8 = insert128(0x3c8efa35, as_u32(0.017453292f * v26->f0x1b0_f32), 0, 32);
                        v9 = insert128(0x3c8efa35, as_u32(0.017453292f * v26->f0x1c8_f32), 0, 32);
                        v10 = v26->f0xbc_32;
                        goto L_b16;
                    continue_141c3169e:
                        v27 = (v23 - 1) & v23;
                        v23 = v27;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        }
    }
L_b16:
    v28 = VCALL(v1, 21)(v1);
    v29 = a1->f0x9c4_32;
    v30 = a1->f0x9d4_32;
    *(uint64_u *)&local_fc[4] = v28;
    v31 = (uint32_t)(v30 + ((uint64_t)v29 << 1));
    __chkstk();
    v32 = (uint64_t)local_3a8 - ((v31 << 4) + (v31 << 5));
    *(uint64_u *)&local_298[376] = v32;
    *(uint128_t *)&local_298[256] = v5;
    if (v29 == 0) {
        *(uint32_u *)&local_fc[16] = 0;
    } else {
        v33 = (void *)a1->f0x9c8_64;
        *(uint32_u *)&local_fc[16] = 0;
        *(uint32_u *)&local_298[332] = v4;
        *(uint32_u *)&local_298[336] = v7;
        *(uint32_u *)&local_298[340] = v8;
        *(uint32_u *)&local_298[344] = v9;
        *(uint32_u *)&local_298[348] = v10;
        v34 = (uint64_t)v29 << 8;
        v35 = v4;
        do {
            v36 = *(uint8_t *)(v33 + 246);
            v37 = *(uint8_t *)(v33 + 247);
            if (v36 != 255 && (*(uint8_t *)(v33 + 248) & 1) != 0) {
                v38 = (void *)a1->f0x9f8_64;
                *(uint64_u *)&local_298[352] = v34;
                *(uint32_u *)&local_298[384] = *(uint32_u *)(v38 + ((uint64_t)v36 << 2));
                if (v37 == 255) {
                    v39 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
                    if (v39 != NULL) {
                        v40 = 0xffffffff;
                        goto L_b30;
                    }
                    v40 = 0xffffffff;
                    goto L_b36;
                }
            } else {
                if (v37 == 255) goto continue_b40;
                v41 = *(uint8_t *)(v33 + 248) & 2;
                *(uint64_u *)&local_298[352] = v34;
                if (v41 == 0) {
                    v34 = *(uint64_u *)&local_298[352];
                    v5 = *(uint128_t *)&local_298[256];
                    goto continue_b40;
                }
                v5 = *(uint128_t *)&local_298[256];
                *(uint32_u *)&local_298[384] = 0xffffffff;
                if (v36 != 255) {
                    *(uint32_u *)&local_298[384] = *(uint32_u *)(a1->f0x9f8_64 + ((uint64_t)v36 << 2));
                }
            }
            v42 = *(uint32_u *)(a1->f0xa08_64 + ((uint64_t)v37 << 2));
            v39 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
            if (v39 == NULL) {
                v40 = v42;
                goto L_b36;
            }
            if (v42 == -1) {
                v40 = 0xffffffff;
            } else {
                v43 = (struct s_141c314e0_36 *)sub_144da1090(*(uint64_u *)&local_fc[4], v42, local_298);
                if (((uint8_t)~v43->f0x40_32 & 9) != 0) {
                    v40 = v42;
                } else {
                    v44 = *(ptr_u *)(*(uint64_u *)(sub_144e25a70(v39, v42) + 424) + 24);
                    if (v44 == NULL) {
                        v40 = v42;
                    } else {
                        v45 = (struct s_141c314e0_40 *)v44->f0x90_64;
                        if (v45 == NULL) {
                            v40 = v42;
                        } else {
                            v46 = v45->f0x2c_32;
                            v47 = (void *)v45->f0x30_64;
                            v48 = v43->f0x1c_32;
                            v49 = v32 - 16;
                            *(ptr_u *)v49 = local_3a8;
                            if ((uint8_t)sub_140489b50(v46, v47, v48, local_298, __unset(stack_28)) == 0) {
                                v40 = v42;
                            } else {
                                v50 = *(uint32_u *)local_298;
                                *(uint32_u *)(v32 - 8) = *(uint32_u *)local_3a8;
                                *(uint32_u *)v49 = v50;
                                v5 = sub_141c32c10(v5, v8, v9, v7, __unset(stack_28), __unset(stack_30));
                                v40 = v42;
                            }
                        }
                    }
                }
            }
        L_b30:
            v51 = *(uint32_u *)&local_298[384];
            if (v51 == -1) {
                *(uint32_u *)&local_298[384] = 0xffffffff;
            } else {
                v52 = (struct s_141c314e0_41 *)sub_144da1090(*(uint64_u *)&local_fc[4], v51, local_298);
                if (((uint8_t)~v52->f0x40_32 & 0xc) == 0) {
                    v53 = *(ptr_u *)(*(uint64_u *)(sub_144e25a70(v39, v51) + 424) + 24);
                    if (v53 != NULL) {
                        v54 = (struct s_141c314e0_45 *)v53->f0x90_64;
                        if (v54 != NULL) {
                            v55 = v54->f0x2c_32;
                            v56 = (void *)v54->f0x30_64;
                            v57 = v52->f0x1c_32;
                            *(ptr_u *)(v32 - 16) = local_3a8;
                            if ((uint8_t)sub_140489b50(v55, v56, v57, local_298, __unset(stack_28)) != 0) {
                                v35 = sub_141c32ba0(v35, v10, *(uint32_u *)&local_298[8], *(uint32_u *)&local_3a8[8]);
                            }
                        }
                    }
                }
            }
        L_b36:
            v58 = v32 - 16;
            *(ptr_u *)v58 = local_298;
            sub_1454946b0(v33, 0.0f, 0.0f, 0, __unset(stack_28));
            *(ptr_u *)v58 = local_3a8;
            sub_1454946b0(v33, v35, v5, 1, __unset(stack_28));
            v59 = *(uint128_t *)local_3a8;
            v60 = *(uint128_t *)&local_298[16];
            v61 = *(uint128_t *)local_298;
            v62 = *(uint128_t *)&local_298[32];
            v63 = *(uint128_t *)&local_3a8[16];
            v64 = *(uint128_t *)&local_3a8[32];
            v65 = *(uint128_t *)&local_298[64];
            v66 = *(uint32_u *)&local_298[384];
            v67 = v_fsub32x4(*(uint128_t *)&local_3a8[48], *(uint128_u *)&local_298[48]);
            v68 = v_shuffle32x4(v_fmul32x4(v61, v59), 0, 0, 1, 2, 7);
            v69 = v_shuffle32x4(v_fmul32x4(v60, v59), 0, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmul32x4(v62, v59), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v61, v63), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v60, v63), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v62, v63), 0, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v_fmul32x4(v61, v64), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v62, v64), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v60, v64), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
            *(uint128_t *)&local_298[272] = v68;
            v78 = *(uint128_t *)&local_298[80];
            *(uint128_t *)&local_328[32] = v73;
            *(uint128_t *)&local_298[304] = v70;
            *(uint128_t *)local_328 = v71;
            *(uint128_t *)&local_328[16] = v72;
            *(uint128_t *)&local_328[64] = v75;
            *(uint128_t *)&local_328[48] = v74;
            *(uint128_t *)&local_298[288] = v69;
            v79 = v_shuffle32x4(v_fmul32x4(v60, v67), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v70, v69, 0, 2, 4, 6), v_shuffle32x4(v70, v69, 1, 3, 5, 7));
            v81 = v_shuffle32x4(v_fmul32x4(v61, v67), 0, 0, 1, 2, 7);
            v82 = v_shuffle32x4(v_fmul32x4(v62, v67), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_328[96] = v79;
            *(uint128_t *)&local_328[80] = v81;
            *(uint128_t *)&local_328[112] = v82;
            v83 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
            *(uint128_t *)&local_298[128] = v_fadd32x4(v_shuffle32x4(v77, v80, 0, 2, 4, 6), v_shuffle32x4(v77, v80, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
            v85 = *(uint128_t *)&local_3a8[80];
            v86 = v_fadd32x4(v_shuffle32x4(v74, v76, 0, 2, 4, 6), v_shuffle32x4(v74, v76, 1, 3, 5, 7));
            *(uint128_t *)&local_298[144] = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v81, v79, 0, 2, 4, 6), v_shuffle32x4(v81, v79, 1, 3, 5, 7));
            v89 = *(uint128_t *)&local_3a8[96];
            *(uint128_t *)&local_298[160] = v_fadd32x4(v_shuffle32x4(v86, v87, 0, 2, 4, 6), v_shuffle32x4(v86, v87, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v82, v79, 0, 2, 4, 6), v_shuffle32x4(v82, v79, 1, 3, 5, 7));
            v91 = *(uint128_t *)&local_298[96];
            v92 = v_shuffle32x4(v_fmul32x4(v89, v78), 0, 0, 1, 2, 7);
            v93 = *(uint128_t *)&local_3a8[64];
            v94 = v_shuffle32x4(v_fmul32x4(v91, v85), 0, 0, 1, 2, 7);
            *(uint128_t *)&local_298[176] = v_fadd32x4(v_shuffle32x4(v88, v90, 0, 2, 4, 6), v_shuffle32x4(v88, v90, 1, 3, 5, 7));
            v95 = v_fsub32x4(*(uint128_t *)&local_3a8[112], *(uint128_u *)&local_298[112]);
            v96 = v_shuffle32x4(v_fmul32x4(v65, v93), 0, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v_fmul32x4(v93, v78), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v96, v97, 0, 2, 4, 6), v_shuffle32x4(v96, v97, 1, 3, 5, 7));
            v99 = v_shuffle32x4(v_fmul32x4(v91, v93), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v97, 0, 2, 4, 6), v_shuffle32x4(v99, v97, 1, 3, 5, 7));
            v101 = v_shuffle32x4(v_fmul32x4(v78, v85), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v94, v101, 0, 2, 4, 6), v_shuffle32x4(v94, v101, 1, 3, 5, 7));
            v103 = v_shuffle32x4(v_fmul32x4(v95, v78), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v98, v100, 0, 2, 4, 6), v_shuffle32x4(v98, v100, 1, 3, 5, 7));
            v105 = v_shuffle32x4(v_fmul32x4(v65, v85), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v101, 0, 2, 4, 6), v_shuffle32x4(v105, v101, 1, 3, 5, 7));
            v107 = v_shuffle32x4(v_fmul32x4(v91, v89), 0, 0, 1, 2, 7);
            v108 = v_fadd32x4(v_shuffle32x4(v107, v92, 0, 2, 4, 6), v_shuffle32x4(v107, v92, 1, 3, 5, 7));
            *(uint128_t *)&local_298[192] = v104;
            v109 = v_fadd32x4(v_shuffle32x4(v106, v102, 0, 2, 4, 6), v_shuffle32x4(v106, v102, 1, 3, 5, 7));
            v110 = v_shuffle32x4(v_fmul32x4(v65, v89), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v92, 0, 2, 4, 6), v_shuffle32x4(v110, v92, 1, 3, 5, 7));
            v112 = v_shuffle32x4(v_fmul32x4(v95, v91), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v103, 0, 2, 4, 6), v_shuffle32x4(v112, v103, 1, 3, 5, 7));
            *(uint128_t *)&local_298[208] = v109;
            v114 = v_fadd32x4(v_shuffle32x4(v111, v108, 0, 2, 4, 6), v_shuffle32x4(v111, v108, 1, 3, 5, 7));
            v115 = v_shuffle32x4(v_fmul32x4(v65, v95), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v103, 0, 2, 4, 6), v_shuffle32x4(v115, v103, 1, 3, 5, 7));
            *(uint128_t *)&local_298[224] = v114;
            v117 = v_fadd32x4(v_shuffle32x4(v116, v113, 0, 2, 4, 6), v_shuffle32x4(v116, v113, 1, 3, 5, 7));
            *(uint128_t *)&local_328[128] = v117;
            *(uint128_t *)&local_298[240] = v117;
            if (v66 != v40) {
                if (v66 != -1) {
                    v118 = (uint64_t)local_328 + ((uint32_t)*(uint8_t *)(v33 + 244) << 6);
                    v119 = *(uint32_u *)(v118 + 312);
                    v120 = *(uint32_u *)(v118 + 324);
                    v121 = *(uint32_u *)(v118 + 328);
                    v122 = *(uint32_u *)(v118 + 272);
                    v123 = *(uint32_u *)(v118 + 276);
                    v124 = *(uint32_u *)(v118 + 280);
                    v125 = *(uint32_u *)(v118 + 288);
                    v126 = *(uint32_u *)(v118 + 292);
                    v127 = *(uint32_u *)(v118 + 296);
                    v128 = *(uint32_u *)(v118 + 304);
                    v129 = *(uint32_u *)(v118 + 308);
                    v130 = *(uint32_u *)(v118 + 320);
                    *(uint128_t *)&local_298[304] = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                    *(uint128_t *)&local_298[288] = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                    *(uint128_t *)&local_298[272] = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
                    v131 = *(uint32_u *)&local_298[384];
                    v132 = (struct s_141c314e0_47 *)sub_144da1090(*(uint64_u *)&local_fc[4], v131, local_fc);
                    v133 = *(uint128_t *)v132;
                    v134 = v132->f0xc_32;
                    v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                    v136 = *(uint32_u *)&local_fc[16];
                    v137 = *(ptr_u *)&local_298[376];
                    v138 = v_fadd32x4(v133, v133);
                    v139 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
                    v140 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
                    v141 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
                    v142 = v_fmuladd32x4(v140, v138, v_fmul32x4(v141, v135));
                    v143 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
                    v144 = v_fmuladd32x4(v_fneg32x4(v135), v143, v_fmul32x4(v139, v138));
                    v145 = v_fmuladd32x4(v_fneg32x4(v143), v140, v_fneg32x4(v_fmuladd32x4(v139, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v146 = v_shuffle32x4(v145, v_shuffle32x4(v142, v144, 0, 5, 2, 3), 4, 5, 2, 3);
                    v147 = v_shuffle32x4(v144, v_shuffle32x4(v145, v142, 0, 5, 2, 3), 4, 5, 2, 3);
                    v148 = v_shuffle32x4(v142, v_shuffle32x4(v144, v145, 0, 5, 2, 3), 4, 5, 2, 3);
                    v149 = v_fmuladd32x4(v147, v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)((void *)v132 + 16));
                    *(uint32_u *)&local_fc[16] = v136 + 1;
                    v150 = v_fmuladd32x4(v146, *(uint128_u *)&local_298[304], v_fmuladd32x4(v148, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v147)));
                    v151 = v_fmuladd32x4(v146, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v148, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v147, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
                    v152 = v_fmuladd32x4(v146, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v148, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v147)));
                    v153 = v_fmuladd32x4(v146, *(uint128_u *)&local_298[272], v_fmuladd32x4(v148, *(uint128_u *)&local_298[288], v149));
                    v154 = v_shuffle32x4(v152, 0, 0, 4, 1, 5);
                    v155 = v_shuffle32x4(v151, v150, 0, 4, 1, 5);
                    v156 = v_shuffle32x4(v_shuffle32x4(v151, v150, 2, 6, 3, 7), v_shuffle32x4(v152, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v157 = v_shuffle32x4(v155, v154, 0, 4, 1, 5);
                    v158 = v_shuffle32x4(v155, v154, 2, 6, 3, 7);
                    v159 = v_fmuladd32x4(v156, v156, v_fmuladd32x4(v158, v158, v_fmul32x4(v157, v157)));
                    v160 = rsqrtps(v159);
                    v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                    v163 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160);
                    v164 = (uint32_t)v163;
                    v165 = v_fmul32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v152);
                    v166 = v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v151);
                    v167 = v_fmul32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v150);
                    v168 = v_shuffle32x4(v167, v_shuffle32x4(v166, v165, 0, 5, 2, 3), 4, 5, 2, 3);
                    v169 = v_shuffle32x4(v_shuffle32x4(v166, v165, 4, 5, 2, 3), v167, 0, 5, 2, 3);
                    v170 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), 0);
                    v171 = v_shuffle32x4(v169, v169, 1, 2, 4, 4);
                    v172 = v_fadd32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 6), v_shuffle32x4(v168, v168, 1, 2, 4, 5));
                    v173 = v_fadd32x4(v172, v_shuffle32x4(v168, v168, 0, 1, 6, 4));
                    v174 = (uint32_t)v_fcmp_olt32x4(0, v173);
                    v175 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v168, v172), v173, 0, 1, 2, 7));
                    v176 = rsqrtps(v175);
                    v177 = v_shuffle32x4(v165, v165, 1, 1, 5, 5);
                    v178 = v_shuffle32x4(v167, v167, 2, 2, 6, 6);
                    v179 = v_shuffle32x4(v_shuffle32x4(v165, v167, 4, 5, 2, 3), v166, 2, 0, 5, 4);
                    v180 = (uint32_t)v166;
                    v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
                    v182 = v_fadd32x4(v179, v171);
                    v183 = v_fsub32x4(v179, v171);
                    v184 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v185 = v_shuffle32x4(v182, v183, 4, 1, 2, 3);
                    v186 = v_shuffle32x4(v182, v183, 0, 5, 2, 3);
                    v187 = (uint32_t)v184;
                    v188 = v_select32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v184, v184, 3, 3, 7, 7), v_shuffle32x4(v183, v175, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v181, v178) & v_fcmp_olt32x4(v177, v178), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v182, v183, 1, 0, 6, 6), v175, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v181, v177), v_fmul32x4(v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v186, v186, 1, 2), v175, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v185, v185, 0, 2, 5, 4), v175, 4, 1, 2, 3)))));
                    v189 = v_fmul32x4(v188, v188);
                    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                    v192 = rsqrtps(v191);
                    v193 = rcpps(v163);
                    v194 = v137 + (uint64_t)v136 * 48;
                    *(uint128_t *)v194 = v_select32x4(v170, v_fmul32x4(v188, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192)), u128(0x3f80000000000000, 0x0));
                    *(uint128_t *)(v194 + 16) = v_shuffle32x4(v153, (uint128_t)((v131 << 16) | 0x200), 0, 1, 2, 4);
                    *(uint128_t *)(v194 + 32) = v170 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v193, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193);
                }
                if (v40 == -1) {
                    v34 = *(uint64_u *)&local_298[352];
                    v5 = *(uint128_t *)&local_298[256];
                    v35 = *(uint32_u *)&local_298[332];
                    v8 = *(uint32_u *)&local_298[340];
                    v9 = *(uint32_u *)&local_298[344];
                    v7 = *(uint32_u *)&local_298[336];
                    v10 = *(uint32_u *)&local_298[348];
                    goto continue_b40;
                }
                v195 = (uint64_t)local_328 + ((uint32_t)*(uint8_t *)(v33 + 245) << 6);
                v196 = *(uint128_t *)(v195 + 272);
                v197 = *(uint128_t *)(v195 + 288);
                v198 = *(uint128_t *)(v195 + 304);
                v199 = *(uint128_t *)(v195 + 320);
                v200 = (struct s_141c314e0_46 *)sub_144da1090(*(uint64_u *)&local_fc[4], v40, local_fc);
            } else {
                v201 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v202 = *(uint128_t *)&local_298[272];
                v203 = *(uint128_t *)local_328;
                v204 = *(uint128_t *)&local_328[48];
                v205 = *(uint128_t *)&local_298[288];
                v206 = *(uint128_t *)&local_328[16];
                v207 = *(uint128_t *)&local_298[304];
                v208 = *(uint128_t *)&local_328[32];
                v209 = *(uint128_t *)&local_328[64];
                v210 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                v211 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                v213 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                v214 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                v215 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                v216 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                v217 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                v218 = *(uint128_t *)&local_328[80];
                v219 = (uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v220 = (uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                v221 = (uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v222 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                *(uint128_t *)&local_298[384] = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                v223 = *(uint128_t *)&local_328[96];
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                v225 = *(uint128_t *)&local_328[112];
                v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v227 = (uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v228 = (uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                v229 = *(uint32_u *)&local_298[384];
                v230 = (uint32_t)v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v231 = (uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                v232 = (uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v233 = (uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                v234 = (uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                v235 = (uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                v199 = v_fmuladd32x4(v114, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v232, v232, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v229, v229, 0, 0, 0, 0), *(uint128_u *)&local_328[128])));
                v200 = (struct s_141c314e0_46 *)sub_144da1090(*(uint64_u *)&local_fc[4], v40, local_fc);
                v196 = v_fmuladd32x4(v114, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v219, v219, 0, 0, 0, 0))));
                v198 = v_fmuladd32x4(v114, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v228, v228, 0, 0, 0, 0))));
                v197 = v_fmuladd32x4(v114, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmul32x4(v104, v_shuffle32x4(v227, v227, 0, 0, 0, 0))));
            }
            v236 = *(uint128_t *)v200;
            v237 = v200->f0xc_32;
            v238 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
            v239 = *(uint32_u *)&local_fc[16];
            v34 = *(uint64_u *)&local_298[352];
            v240 = *(ptr_u *)&local_298[376];
            v241 = v_fadd32x4(v236, v236);
            v242 = v_shuffle32x4(v236, v236, 1, 2, 4, 7);
            v243 = v_shuffle32x4(v236, v236, 2, 0, 5, 7);
            v244 = v_shuffle32x4(v241, v241, 1, 2, 4, 7);
            v245 = v_shuffle32x4(v241, v241, 2, 0, 5, 7);
            v246 = v_fmuladd32x4(v243, v241, v_fmul32x4(v244, v238));
            v247 = v_fmuladd32x4(v_fneg32x4(v238), v245, v_fmul32x4(v242, v241));
            v248 = v_fmuladd32x4(v_fneg32x4(v245), v243, v_fneg32x4(v_fmuladd32x4(v242, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v249 = v_shuffle32x4(v247, v_shuffle32x4(v248, v246, 0, 5, 2, 3), 4, 5, 2, 3);
            v250 = (uint32_t)v196;
            v251 = v_shuffle32x4(v246, v_shuffle32x4(v247, v248, 0, 5, 2, 3), 4, 5, 2, 3);
            v252 = v_shuffle32x4(v248, v_shuffle32x4(v246, v247, 0, 5, 2, 3), 4, 5, 2, 3);
            v253 = (uint32_t)v197;
            v254 = (uint32_t)v198;
            v255 = v_fmuladd32x4(v252, v_shuffle32x4(v196, v196, 2, 2, 6, 6), v_fmuladd32x4(v251, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmul32x4(v249, v_shuffle32x4(v250, v250, 0, 0, 0, 0))));
            v256 = v_fmuladd32x4(v252, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v251, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v249, v_shuffle32x4(v253, v253, 0, 0, 0, 0))));
            v257 = (uint32_t)v199;
            v258 = v_fmuladd32x4(v249, v_shuffle32x4(v257, v257, 0, 0, 0, 0), *(uint128_u *)((void *)v200 + 16));
            *(uint32_u *)&local_fc[16] = v239 + 1;
            v259 = v_fmuladd32x4(v252, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v251, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v249, v_shuffle32x4(v254, v254, 0, 0, 0, 0))));
            v260 = v_shuffle32x4(v256, 0, 0, 4, 1, 5);
            v261 = v_shuffle32x4(v255, v259, 0, 4, 1, 5);
            v262 = v_shuffle32x4(v_shuffle32x4(v255, v259, 2, 6, 3, 7), v_shuffle32x4(v256, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v263 = v_shuffle32x4(v261, v260, 0, 4, 1, 5);
            v264 = v_shuffle32x4(v261, v260, 2, 6, 3, 7);
            v265 = v_fmuladd32x4(v262, v262, v_fmuladd32x4(v264, v264, v_fmul32x4(v263, v263)));
            v266 = rsqrtps(v265);
            v267 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
            v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
            v269 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v266, v266), v265), u128(0x3f0000003f000000, 0x3f0000003f000000)), v266, v266);
            v270 = (uint32_t)v269;
            v271 = v_fmul32x4(v_shuffle32x4(v269, v269, 1, 1, 5, 5), v256);
            v272 = v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v255);
            v273 = v_fmul32x4(v_shuffle32x4(v269, v269, 2, 2, 6, 6), v259);
            v274 = v_shuffle32x4(v273, v_shuffle32x4(v272, v271, 0, 5, 2, 3), 4, 5, 2, 3);
            v275 = v_shuffle32x4(v_shuffle32x4(v272, v271, 4, 5, 2, 3), v273, 0, 5, 2, 3);
            v276 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)));
            v277 = v_shuffle32x4(v275, v275, 1, 2, 4, 4);
            v278 = v_fadd32x4(v_shuffle32x4(v274, v274, 2, 0, 5, 6), v_shuffle32x4(v274, v274, 1, 2, 4, 5));
            v279 = v_fadd32x4(v278, v_shuffle32x4(v274, v274, 0, 1, 6, 4));
            v280 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v274, v278), v279, 0, 1, 2, 7));
            v281 = (uint32_t)v_fcmp_olt32x4(0, v279);
            v282 = rsqrtps(v280);
            v283 = v_shuffle32x4(v271, v271, 1, 1, 5, 5);
            v284 = v_shuffle32x4(v273, v273, 2, 2, 6, 6);
            v285 = v_shuffle32x4(v_shuffle32x4(v271, v273, 4, 5, 2, 3), v272, 2, 0, 5, 4);
            v286 = (uint32_t)v272;
            v287 = v_shuffle32x4(v286, v286, 0, 0, 0, 0);
            v288 = v_fadd32x4(v285, v277);
            v289 = v_fsub32x4(v285, v277);
            v290 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v280), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v291 = v_shuffle32x4(v288, v289, 4, 1, 2, 3);
            v292 = v_shuffle32x4(v288, v289, 0, 5, 2, 3);
            v293 = (uint32_t)v290;
            v294 = v_select32x4(v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v290, v290, 3, 3, 7, 7), v_shuffle32x4(v289, v280, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v287, v284) & v_fcmp_olt32x4(v283, v284), v_fmul32x4(v_shuffle32x4(v290, v290, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v288, v289, 1, 0, 6, 6), v280, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v287, v283), v_fmul32x4(v_shuffle32x4(v290, v290, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v292, v292, 1, 2), v280, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v291, v291, 0, 2, 5, 4), v280, 4, 1, 2, 3)))));
            v295 = v_fmul32x4(v294, v294);
            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            v298 = rsqrtps(v297);
            v299 = rcpps(v269);
            v300 = v240 + (uint64_t)v239 * 48;
            *(uint128_t *)v300 = v_select32x4(v276, v_fmul32x4(v294, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)(v300 + 16) = v_shuffle32x4(v_fmuladd32x4(v252, v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fmuladd32x4(v251, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v258)), (uint128_t)((v40 << 16) | 0x200), 0, 1, 2, 4);
            *(uint128_t *)(v300 + 32) = v276 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v299, v269, u128(0xbf800000bf800000, 0xbf800000bf800000))), v299, v299);
            v5 = *(uint128_t *)&local_298[256];
            v35 = *(uint32_u *)&local_298[332];
            v8 = *(uint32_u *)&local_298[340];
            v9 = *(uint32_u *)&local_298[344];
            v7 = *(uint32_u *)&local_298[336];
            v10 = *(uint32_u *)&local_298[348];
        continue_b40:
            v33 = v33 + 256;
            v34 = v34 - 256;
        } while (v34 != 0);
        v30 = a1->f0x9d4_32;
    }
    if ((uint32_t)v30 != 0) {
        v301 = (void *)a1->f0x9d8_64;
        v302 = (void *)a1->f0xa08_64;
        v303 = (uint32_t)v30;
        *(uint64_u *)&local_298[384] = 0x8000000080000000;
        *(uint64_u *)&local_298[392] = 0x8000000080000000;
        v304 = (uint128_t)as_u32(as_f32((uint32_t)v5) * -0.63661975f);
        v305 = v_shuffle32x4(v304, v304, 0, 0, 0, 0);
        v306 = v_fadd32x4(v305, (v305 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v307 = v_ftosi_rtz32x4(v306);
        *(uint128_t *)&local_298[352] = v307;
        *(uint128_t *)&local_298[272] = v_sub32x4(v307, v_eq32x4(v306, v306));
        *(uint128_t *)&local_298[288] = v_sitof32x4(v307);
        *(uint128_t *)&local_298[304] = v307 & u128(0x100000001, 0x100000001);
        v308 = 0;
        for (;;) {
            v309 = *(uint8_t *)(v301 + v308 + 132);
            if (v309 != 255) {
                v310 = *(uint32_u *)&local_298[256];
                v311 = *(uint128_t *)&local_298[288];
                v312 = *(uint32_u *)(v302 + ((uint64_t)v309 << 2));
                v313 = v_fmuladd32x4(v311, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v311), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v310, v310, 0, 0, 0, 0))));
                v314 = v_fmul32x4(v313, v313);
                v315 = v_fmuladd32x4(v_fmul32x4(v314, v313), v_fmuladd32x4(v314, v_fmuladd32x4(v314, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v313);
                v316 = v_fmuladd32x4(v314, v_fmuladd32x4(v314, v_fmuladd32x4(v314, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v317 = *(uint128_t *)&local_298[304];
                v318 = *(uint128_t *)&local_298[384];
                v319 = v_select32x4(v_eq32x4(v317, 0), v315, v316);
                v320 = v_select32x4(v_sub32x4(0, v317), v315, v316);
                v321 = v_select32x4(v_eq32x4(*(uint128_u *)&local_298[352] & u128(0x200000002, 0x200000002), 0), v319, v319 ^ v318);
                v322 = v_select32x4(v_eq32x4(*(uint128_u *)&local_298[272] & u128(0x200000002, 0x200000002), 0), v320, v320 ^ v318);
                v323 = v_fmuladd32x4(v321, u128(0x3f800000, 0x0), v_fmul32x4(v322, 0x3f80000000000000));
                v324 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v321, v_fmul32x4(v322, u128(0x3f800000, 0x0)));
                v325 = (struct s_141c314e0_48 *)sub_144da1090(*(uint64_u *)&local_fc[4], v312, local_298);
                v326 = *(uint128_t *)v325;
                v327 = v325->f0xc_32;
                v328 = v_shuffle32x4(v327, v327, 0, 0, 0, 0);
                v329 = *(uint32_u *)&local_fc[16];
                v330 = *(ptr_u *)&local_298[376];
                v331 = v_fadd32x4(v326, v326);
                v332 = v_shuffle32x4(v326, v326, 1, 2, 4, 7);
                v333 = v_shuffle32x4(v326, v326, 2, 0, 5, 7);
                v334 = v_shuffle32x4(v331, v331, 1, 2, 4, 7);
                v335 = v_shuffle32x4(v331, v331, 2, 0, 5, 7);
                v336 = v_fmuladd32x4(v333, v331, v_fmul32x4(v334, v328));
                v337 = v_fmuladd32x4(v_fneg32x4(v328), v335, v_fmul32x4(v332, v331));
                v338 = v_fmuladd32x4(v_fneg32x4(v335), v333, v_fneg32x4(v_fmuladd32x4(v332, v334, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v339 = v_shuffle32x4(v338, v_shuffle32x4(v336, v337, 0, 5, 2, 3), 4, 5, 2, 3);
                v340 = v_shuffle32x4(v337, v_shuffle32x4(v338, v336, 0, 5, 2, 3), 4, 5, 2, 3);
                v341 = (uint32_t)v323;
                v342 = v_shuffle32x4(v336, v_shuffle32x4(v337, v338, 0, 5, 2, 3), 4, 5, 2, 3);
                v343 = (uint32_t)v324;
                v344 = v_fmuladd32x4(v339, 0, v_fmuladd32x4(v342, 0, v340));
                v345 = v_fmuladd32x4(v339, v_shuffle32x4(v323, v323, 2, 2, 6, 6), v_fmuladd32x4(v342, v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_fmul32x4(v340, v_shuffle32x4(v341, v341, 0, 0, 0, 0))));
                v346 = v_shuffle32x4(v345, 0, 0, 4, 1, 5);
                v347 = v_fmuladd32x4(v339, v_shuffle32x4(v324, v324, 2, 2, 6, 6), v_fmuladd32x4(v342, v_shuffle32x4(v324, v324, 1, 1, 5, 5), v_fmul32x4(v340, v_shuffle32x4(v343, v343, 0, 0, 0, 0))));
                v348 = v_shuffle32x4(v344, v347, 0, 4, 1, 5);
                v349 = v_shuffle32x4(v_shuffle32x4(v344, v347, 2, 6, 3, 7), v_shuffle32x4(v345, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v350 = v_shuffle32x4(v348, v346, 0, 4, 1, 5);
                v351 = v_shuffle32x4(v348, v346, 2, 6, 3, 7);
                v352 = v_fmuladd32x4(v349, v349, v_fmuladd32x4(v351, v351, v_fmul32x4(v350, v350)));
                v353 = rsqrtps(v352);
                v354 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v352), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353);
                v355 = (uint32_t)v354;
                v356 = v_fmul32x4(v_shuffle32x4(v354, v354, 1, 1, 5, 5), v345);
                v357 = v_fmul32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), v344);
                v358 = v_fmul32x4(v_shuffle32x4(v354, v354, 2, 2, 6, 6), v347);
                v359 = v_shuffle32x4(v358, v_shuffle32x4(v357, v356, 0, 5, 2, 3), 4, 5, 2, 3);
                v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 2, 0, 5, 6), v_shuffle32x4(v359, v359, 1, 2, 4, 5));
                v361 = v_fadd32x4(v360, v_shuffle32x4(v359, v359, 0, 1, 6, 4));
                v362 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v359, v360), v361, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v363 = rsqrtps(v362);
                v364 = v_shuffle32x4(v_shuffle32x4(v357, v356, 4, 5, 2, 3), v358, 0, 5, 2, 3);
                v365 = v_shuffle32x4(v364, v364, 1, 2, 4, 4);
                v366 = v_shuffle32x4(v356, v356, 1, 1, 5, 5);
                v367 = v_shuffle32x4(v358, v358, 2, 2, 6, 6);
                v368 = v_shuffle32x4(v_shuffle32x4(v356, v358, 4, 5, 2, 3), v357, 2, 0, 5, 4);
                v369 = v_fadd32x4(v368, v365);
                v370 = v_fsub32x4(v368, v365);
                v371 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v363, v363), v362), u128(0x3f0000003f000000, 0x3f0000003f000000)), v363, v363), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v372 = v_shuffle32x4(v369, v370, 4, 1, 2, 3);
                v373 = v_shuffle32x4(v369, v370, 0, 5, 2, 3);
                v374 = (uint32_t)v371;
                v375 = (uint32_t)v357;
                v376 = v_shuffle32x4(v375, v375, 0, 0, 0, 0);
                v377 = v_fmuladd32x4(0, v340, *(uint128_u *)((void *)v325 + 16));
                *(uint32_u *)&local_fc[16] = v329 + 1;
                v378 = (uint32_t)v_fcmp_olt32x4(0, v361);
                v379 = v_select32x4(v_shuffle32x4(v378, v378, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v371, v371, 3, 3, 7, 7), v_shuffle32x4(v370, v362, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v366, v367) & v_fcmp_olt32x4(v376, v367), v_fmul32x4(v_shuffle32x4(v371, v371, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v369, v370, 1, 0, 6, 6), v362, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v376, v366), v_fmul32x4(v_shuffle32x4(v371, v371, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v373, v373, 1, 2), v362, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v374, v374, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v372, v372, 0, 2, 5, 4), v362, 4, 1, 2, 3)))));
                v380 = v_fmul32x4(v379, v379);
                v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                v383 = rsqrtps(v382);
                v384 = rcpps(v354);
                v385 = v_shuffle32x4(v_fmul32x4(v352, v352), 0, 0, 1, 2, 7);
                v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
                v387 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7)), 0);
                v388 = v330 + (uint64_t)v329 * 48;
                *(uint128_t *)v388 = v_select32x4(v387, v_fmul32x4(v379, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v383, v383), v382), u128(0x3f0000003f000000, 0x3f0000003f000000)), v383, v383)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)(v388 + 16) = v_shuffle32x4(v_fmuladd32x4(0, v339, v_fmuladd32x4(0, v342, v377)), (uint128_t)((v312 << 16) | 0x200), 0, 1, 2, 4);
                *(uint128_t *)(v388 + 32) = v387 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v384, v354, u128(0xbf800000bf800000, 0xbf800000bf800000))), v384, v384);
            }
            v308 = v308 + 144;
            if ((v303 << 4) + (v303 << 7) == v308) break;
        }
    }
    v389 = *(uint32_u *)&local_fc[16];
    if (v389 != 0) {
        v390 = (struct s_144e2b9f0_0 *)sub_144e258f0(v1);
        v391 = *(ptr_u *)&local_298[376];
        *(uint8_t *)(v32 - 16) = 1;
        sub_144e2a370(v390, 1, v391, v389, __unset(stack_28));
    }
    return;
}

uint128_t sub_141c32ba0(uint128_t a1, uint128_t a2, float a3, float a4)
{
    uint128_t v1, v2, v3;

    if (a3 == 0.0f) {
        if (a4 == 0.0f) {
            return a1;
        }
    }
    if (!(as_f32((uint32_t)a1) >= 0.0f)) {
        if (as_f32((uint32_t)a2 ^ 0x80000000) >= a3) {
            return a1;
        }
        v1 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & insert128(v1, as_u32(as_f32((uint32_t)v1) / as_f32((uint32_t)a2)), 0, 32);
        a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * a3), 0, 32);
        return a1;
    }
    if (!(a4 >= as_f32((uint32_t)a2))) {
        v3 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & insert128(a1, as_u32(as_f32((uint32_t)a1) / as_f32((uint32_t)a2)), 0, 32);
        return insert128(v3, as_u32(as_f32((uint32_t)v3) * a4), 0, 32);
    }
    return a1;
}

uint128_t sub_141c32c10(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    if (v2 == 0.0f) {
        if (v1 == 0.0f) {
            return a1;
        }
    }
    v3 = as_f32((uint32_t)a1) - as_f32((uint32_t)a2);
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), a4, a3);
    v5 = v_shuffle32x4(insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)a2)), 0, 32), a2, 0, 4, 2, 3);
    v6 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v7 = v_select32x4(v_fcmp_olt32x4(v5, v6), v6, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v5));
    v8 = v_fsub32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    a1 = insert128(v8, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f) & as_u32(v3 / as_f32((uint32_t)v4))), as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)))), 0, 32);
    return a1;
}
