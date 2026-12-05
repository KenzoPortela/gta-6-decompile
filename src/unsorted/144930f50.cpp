#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144930f50.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140076200.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140435830.h"
#include "unsorted/140441520.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/141150440.h"
#include "unsorted/1412a5260.h"
#include "unsorted/14133ea10.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1419274d0.h"
#include "unsorted/141928870.h"
#include "unsorted/141b3ba20.h"
#include "unsorted/14212ff80.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/145162950.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145647140.h"

void class_146697800::vf9(struct s_144930f50_1 *a2)
{
    struct s_144930f50_32 *rbp;
    struct s_144930f50_32 *v1, *v13, *v94, *v112, *v189, *v205, *v210, *v212, *v220, *v250, *v272, *v376,
        *v446, *v448, *v463;
    uint32_t v2, v7, v10, v21, v28, v40, v41, v52, v57, v100, v102, v105, v136, v142, v179, v185, v214,
        v216, v223, v228, v229, v236, v240, v264, v267, v289, v291, v293, v331, v333, v379, v380, v409,
        v416, v420, v425, v465, v466;
    struct s_144f62a80_2 *v3;
    void *v4, *v23, *v25, *v31, *v33, *v44, *v83, *v101, *v103, *v109, *v131, *v203, *v217, *v222, *v233,
        *v265, *v268, *v316, *v321, *v324, *v325, *v329, *v351, *v356, *v414;
    struct s_144930f50_38 *v5;
    uint64_t v6, v8, v9, v11, v12, v17, v18, v20, v22, v24, v26, v27, v29, v32, v35, v37, v42, v43, v45,
        v48, v50, v51, v54, v56, v58, v82, v85, v88, v90, v92, v93, v96, v97, v99, v104, v111, v115, v134,
        v146, v208, v209, v235, v238, v239, v241, v242, v260, v261, v263, v266, v271, v275, v290, v393,
        v394, v395, v397, v400, v401, v410, v411, v418, v422, v423, v427;
    struct s_144930f50_36 *v14;
    uint128_t v15, v53, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v130,
        v137, v139, v140, v141, v143, v144, v145, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v180, v181, v182, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v243, v244, v245, v246, v247, v248, v249, v251, v252, v253,
        v254, v255, v256, v257, v258, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v309,
        v310, v311, v312, v313, v314, v315, v317, v318, v334, v335, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v346, v347, v348, v349, v350, v353, v354, v355, v357, v358, v359, v360,
        v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v381,
        v382, v383, v384, v385, v386, v387, v388, v389, v390, v398, v399, v405, v406, v407, v421, v426,
        v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443,
        v444, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462;
    int32_t v16, v38, v60, v95, v107, v108, v110, v183, v184, v204, v225, v226, v259, v270, v308, v377,
        v445;
    struct s_144930f50_43 *v19;
    uint8_t v30, v86, v133, v213, v215, v221, v227, v322, v323, v326, v327, v328, v330, v392, v403, v408,
        v412, v413, v415, v417, v464;
    struct class_1463ce850 *v34;
    struct class_1463ce850 *v36;
    struct s_144930f50_57 *v39;
    struct s_140441670_0 *v46;
    struct s_144930f50_59 *v47;
    struct s_144930f50_60 *v49;
    bool v55, v62, v132, v188, v269, v447;
    struct s_144930f50_42 *v59, *v114, *v129, *v207, *v274, *v292, *v332, *v402, *v450;
    float v84, v87, v89, v91, v319, v320, v404;
    struct s_144930f50_46 *v98;
    struct s_144930f50_47 *v106;
    struct s_144930f50_48 *v113;
    struct s_144930f50_49 *v128;
    struct class_146696f80 *v135;
    struct s_144930f50_53 *v138;
    int64_t v186, v187;
    struct s_144930f50_54 *v190;
    struct s_144930f50_55 *v206;
    struct s_144930f50_56 *v211;
    struct s_144930f50_62 *v218;
    struct s_144930f50_61 *v219;
    struct s_144930f50_63 *v224;
    struct s_144930f50_65 *v230;
    struct s_144930f50_64 *v231;
    struct s_144f62a80_2 *v232;
    struct s_144930f50_41 *v234;
    struct class_1466228f0 *v237;
    struct s_144930f50_66 *v262;
    struct s_144930f50_67 *v273;
    struct s_144930f50_68 *v288;
    struct s_144930f50_72 *v352;
    struct s_144930f50_80 *v378;
    struct s_144930f50_45 *v391;
    struct class_1463ce850 *v396;
    struct s_144930f50_76 *v419;
    struct s_144930f50_78 *v424;
    struct s_144930f50_79 *v449;
    struct s_144930f50_82 *v467;
    struct s_144930f50_81 *v468;
    uint8_t local_3dc0[32];
    uint8_t local_3da0[20];
    uint8_t local_3d88[112];
    uint8_t local_3d18[80];
    uint8_t local_3cc8[12];
    uint8_t local_3cb8[32];
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_144930f50_32 *)this->f0x20_64;
    v2 = (uint32_t)VCALL(a2, 1)(a2);
    if (v2 > 11) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        v5 = ((struct s_14096a6c0_38 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 48)));
        v6 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
        v7 = v5->f0xc0_32;
        if (v7 != 0) {
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
                v9 = 0;
            } else {
                v9 = *(uint64_u *)v8;
            }
            if (v6 == v9) goto L_14493218b;
        }
        v10 = v5->f0xc4_32;
        if (v10 != 0) {
            v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
            if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                v12 = 0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            if (v6 == v12) goto L_14493218b;
        }
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v13 = (struct s_144930f50_32 *)a2->f0x38_64;
        if (v13 == NULL) break;
        *(ptr_u *)&local_3dc0[16] = ((char *)((void *)this)) + 176;
        *(ptr_u *)&local_3d18[64] = v1;
        *(ptr_u *)&local_3dc0[24] = ((char *)((void *)a2)) + 8;
        v14 = ((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8));
        v15 = u128(0x8000000080000000, 0x8000000080000000);
        for (;;) {
            v16 = v14->f0x0_32;
            if (lshr32(v13->f0x8c_32, (uint32_t)(v16 != 0)) & 1) {
                v17 = 0xffff000000000000;
            } else {
                v17 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v16 << 1) + 240) << 48;
            }
            v18 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v16 << 3) + 40))), *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v16 << 1) + 40));
            v19 = ((struct s_140cf3250_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v21 = v19->f0x10_32;
                v20 = v21 + (v21 == 0);
            }
            sub_140193c00(((uint64_t)(local_3dc0)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v18 << 32) | (v20 | v17));
            v22 = *(uint64_u *)(a2->f0x28_64 + 32);
            if (v22 == 0 || v22 != *(uint64_u *)(a2->f0x30_64 + 32) || this->f0x60_8 == 3) {
                v23 = *(ptr_u *)local_3dc0;
                v24 = VCALL(v23, 52)(v23, *(uint32_u *)&local_3dc0[8]);
                v25 = *(ptr_u *)local_3dc0;
                v26 = (uint32_t)v24;
                v27 = VCALL(v25, 52)(v25, *(uint32_u *)&local_3dc0[8]);
                if (((uint64_t)14 >> (v26 & 0x3f)) & 1) {
                    if ((uint32_t)v27 == 3) {
                        rbp = (struct s_144930f50_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                        v28 = 0;
                        goto L_b105;
                    }
                    v29 = 0;
                    v30 = 0;
                } else if (((uint64_t)112 >> (v27 & 0x3f)) & 1) {
                    v31 = *(ptr_u *)local_3dc0;
                    if ((uint32_t)VCALL(v31, 52)(v31, *(uint32_u *)&local_3dc0[8])   == 6) {
                        rbp = (struct s_144930f50_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                        v28 = 1;
                        goto L_b105;
                    }
                    v29 = 1;
                    v30 = 0;
                } else {
                    v30 = 1;
                    v29 = 0xffffffffffffffff;
                }
                v32 = *(uint64_u *)(a2->f0x28_64 + 32);
                if (v32 == 0 || v32 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                    v33 = *(ptr_u *)local_3dc0;
                    if (((uint64_t)0x4fff93 >> (VCALL(v33, 52)(v33, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & 1) {
                        v34 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                        if ((uint32_t)v34->vt->vf32(v34, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 4) {
                            this->f0x1088_8 = this->f0x1088_8 | 4;
                        }
                    }
                }
                if (v30 == 0) {
                    v35 = v29 * 560;
                    if (*(uint8_t *)(*(uint64_u *)&local_3dc0[16] + v35 + 545) != 0) {
                        v28 = 0xffffffff;
                        rbp = NULL;
                    } else {
                        v36 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                        if ((uint32_t)v36->vt->vf32(v36, *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   == 4) {
                            v28 = 0xffffffff;
                            rbp = NULL;
                        } else {
                            v37 = *(uint64_u *)(a2->f0x28_64 + 32);
                            if (v37 == 0 || v37 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                                v38 = a2->f0xc_32;
                                sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v38 << 3) + 40))), *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v38 << 1) + 40));
                                v39 = ((struct s_1400e24b0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                                if (v39 == NULL) {
                                    v40 = 0;
                                } else {
                                    v41 = v39->f0x10_32;
                                    v40 = v41 + (v41 == 0);
                                }
                                v42 = (uint32_t)(uint16_t)v40 << 4;
                                v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42;
                                if (*(uint16_u *)(v43 + 8) == (uint16_t)(v40 >> 16) && *(uint64_u *)v43 != 0) {
                                    v44 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                                    v45 = sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint8_t *)(((char *)(v44)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
                                    v46 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42)));
                                    *(uint64_u *)local_3d88 = v45;
                                    *(uint64_u *)&local_3d88[8] = 0xffffffff00000000;
                                    *(uint16_u *)&local_3d88[16] = 1;
                                    sub_144e43930(v46, ((struct s_14016a100_0 *)(local_3d18)));
                                    if ((uint8_t)sub_140441670(v46, *(uint64_u *)local_3d18, ((struct s_140004330_32 *)(local_3d88))) != 0) {
                                        v47 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42)));
                                        sub_144e43930(v47, ((struct s_14016a100_0 *)(local_3d88)));
                                        if (!(as_f32((uint32_t)VCALL(v47, 7)(v47, *(uint64_u *)local_3d88, 1, 0, 0)) > 5.0f)) {
                                            rbp = NULL;
                                            v28 = 0xffffffff;
                                            goto L_b105;
                                        }
                                    }
                                }
                                *(uint8_t *)(*(uint64_u *)&local_3dc0[16] + v35 + 545) = 1;
                                v28 = 0xffffffff;
                                rbp = NULL;
                            } else {
                                rbp = NULL;
                                v28 = 0xffffffff;
                            }
                        }
                    }
                } else {
                    v28 = 0xffffffff;
                    rbp = NULL;
                }
            L_b105:
                a2->f0x10_32 = 0;
                if ((int32_t)a2->f0x14_32 >= 1) {
                    v48 = a2->f0x38_64 + 112;
                    for (;;) {
                        v49 = (struct s_144930f50_60 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)v48 * v49->f0x14_32 + v49->f0x8_64;
                        v50 = *(uint64_u *)(a2->f0x28_64 + 32);
                        v51 = *(uint64_u *)(a2->f0x30_64 + 32);
                        if ((((v50 == v51) & (v50 != 0)) | (uint8_t)(uint64_t)rbp) == 0) {
                            v52 = this->f0x4fc_32;
                            v53 = this->f0x2cc_32;
                            local_3c58 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            v54 = sub_14212ff80(((struct class_1466998a0 *)(&local_3c38)), ((struct s_140004ce0_1 *)(local_3dc0)), &local_3c58, v53, v52);
                            v50 = *(uint64_u *)(a2->f0x28_64 + 32);
                            v51 = *(uint64_u *)(a2->f0x30_64 + 32);
                        } else {
                            v54 = v28;
                        }
                        v55 = (uint32_t)v54 == -1;
                        if (v55 || ((v50 != 0) & (v50 == v51)) != 0) {
                            if (v55) goto L_b125;
                        } else {
                            v56 = (uint64_t)(uint32_t)v54 * 560;
                            v57 = *(uint32_u *)(*(uint64_u *)&local_3dc0[16] + v56 + 384);
                            if (v57 <= 7) {
                                v58 = v56 + *(uint64_u *)&local_3dc0[16];
                                *(uint32_u *)(v58 + 384) = v57 + 1;
                                v59 = (struct s_144930f50_42 *)a2->f0x40_64;
                                v60 = a2->f0x8_32;
                                v61 = *(uint128_t *)(((char *)((void *)v59)) + 64);
                                v62 = v60 == 0;
                                if (v62) {
                                    v63 = v61;
                                } else {
                                    v63 = v15 ^ v61;
                                }
                                v64 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v65 = a2->f0x48_32;
                                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                                v67 = (uint32_t)v64;
                                v68 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v61, v61, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v61, v61, 2, 1, 4, 5)));
                                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                v72 = rsqrtps(v71);
                                v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
                                v74 = v59->f0x60_32;
                                v75 = v59->f0x64_32;
                                v76 = v59->f0x68_32;
                                v77 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_shuffle32x4(v61, v61, 1, 2, 4, 7))), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v61)));
                                if (!v62) {
                                    v77 = v15 ^ v77;
                                }
                                v78 = rcpps(v66);
                                v79 = *(uint128_t *)(((char *)((void *)v59)) + ((int64_t)v60 << 4));
                                v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v81 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), v79));
                                v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                                v83 = (void *)(v58 + (uint64_t)v57 * 48);
                                *(uint128_t *)v83 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
                                *(uint128_t *)(((char *)(v83)) + 16) = v_fcmp_une32x4(v66, v15 ^ v66) & v_fmul32x4(v77, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78));
                                *(uint128_t *)(((char *)(v83)) + 32) = v63;
                            }
                        }
                        if ((this->f0xf7c_8 & 2) == 0) {
                            v84 = 1.0f;
                            v85 = a2->f0x40_64 + 44;
                            *(float_u *)v85 = f32_min_x86(*(float_u *)v85, v84);
                        } else {
                            v86 = this->f0x60_8;
                            if (v86 != 2) {
                                if (v86 > 1) {
                                    v87 = 1.0f;
                                    v88 = a2->f0x40_64 + 44;
                                    *(float_u *)v88 = f32_min_x86(*(float_u *)v88, v87);
                                    goto L_b125;
                                }
                                if ((uint32_t)v54 != ((uint32_t)v86 ^ 0xfffffffe) + 2) {
                                    v89 = 1.0f;
                                    v90 = a2->f0x40_64 + 44;
                                    *(float_u *)v90 = f32_min_x86(*(float_u *)v90, v89);
                                    goto L_b125;
                                }
                            }
                            v91 = 0.7f;
                            v92 = a2->f0x40_64 + 44;
                            *(float_u *)v92 = f32_min_x86(*(float_u *)v92, v91);
                        }
                    L_b125:
                        v93 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                        a2->f0x10_32 = v93;
                        if ((int32_t)v93 >= (int32_t)a2->f0x14_32) break;
                        v48 = a2->f0x38_64 + (v93 << 1) + 112;
                    }
                }
            } else {
                if (*(uint8_t *)(((char *)((void *)v1)) + 1838) == 1) {
                    v94 = (struct s_144930f50_32 *)a2->f0x38_64;
                    v95 = a2->f0xc_32;
                    if (lshr32(v94->f0x8c_32, (uint32_t)(v95 != 0)) & 1) {
                        v96 = 0xffff000000000000;
                    } else {
                        v96 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v95 << 1) + 240) << 48;
                    }
                    v97 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v95 << 3) + 40))), *(uint16_u *)(((char *)((void *)v94)) + ((uint64_t)(uint32_t)v95 << 1) + 40));
                    v98 = ((struct s_144930f50_46 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                    if (v98 == NULL) {
                        v99 = 0;
                    } else {
                        v100 = v98->f0x10_32;
                        v99 = v100 + (v100 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3d88)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v97 << 32) | (v99 | v96));
                    v101 = *(ptr_u *)local_3dc0;
                    v102 = *(uint8_t *)(((char *)((void *)v1)) + 1839) != 0 ? (uint64_t)72 : 126;
                    if (((uint32_t)((uint64_t)1 << ((uint8_t)VCALL(v101, 52)(v101, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & v102) != 0) {
                        v103 = *(ptr_u *)local_3d88;
                        if (((uint32_t)((uint64_t)1 << ((uint8_t)VCALL(v103, 52)(v103, *(uint32_u *)&local_3d88[8])   & 0x3f)) & v102) != 0) {
                            a2->f0x10_32 = 0;
                            if ((int32_t)a2->f0x14_32 >= 1) {
                                v104 = a2->f0x38_64 + 112;
                                v105 = 0;
                                for (;;) {
                                    v106 = (struct s_144930f50_47 *)sub_145165400();
                                    a2->f0x40_64 = *(uint16_u *)v104 * v106->f0x14_32 + v106->f0x8_64;
                                    sub_145166ee0(((void *)(a2->f0x38_64)), v105);
                                    v107 = a2->f0x10_32;
                                    v108 = a2->f0x14_32 - 1;
                                    a2->f0x14_32 = v108;
                                    a2->f0x40_64 = 0;
                                    if (v107 >= v108) {
                                        rbp = (struct s_144930f50_32 *)(uint64_t)(uint32_t)v107;
                                        break;
                                    }
                                    v104 = a2->f0x38_64 + ((int64_t)v107 << 1) + 112;
                                    v105 = v107;
                                }
                            }
                        }
                    }
                }
                v109 = *(ptr_u *)local_3dc0;
                if (((uint64_t)72 >> (VCALL(v109, 52)(v109, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v110 = a2->f0x14_32;
                    if (v110 < 1) {
                        v111 = 0;
                    } else {
                        v112 = (struct s_144930f50_32 *)a2->f0x38_64;
                        v113 = (struct s_144930f50_48 *)sub_145165400();
                        v114 = (struct s_144930f50_42 *)(v112->f0x70_16 * v113->f0x14_32 + v113->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v114;
                        v115 = 0;
                        for (;;) {
                            v116 = *(uint128_t *)(((char *)((void *)v114)) + 64);
                            v117 = v114->f0x50_32;
                            v118 = v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v119 = (uint32_t)v118;
                            v120 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v116, v116, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v116, v116, 2, 1, 4, 5)));
                            v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                            v124 = rsqrtps(v123);
                            v125 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v120);
                            v126 = v114->f0x54_32;
                            v127 = v114->f0x58_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7)), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v_shuffle32x4(v116, v116, 1, 2, 4, 7))), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v125, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v116))))) & 7) != 0) break;
                            if (v114->f0xc_f32 > 0.0f) {
                                v111 = v115;
                                goto L_b61;
                            }
                            v111 = v115 + 1;
                            a2->f0x10_32 = v111;
                            if (v111 < (uint64_t)v110) {
                                rbp = (struct s_144930f50_32 *)a2->f0x38_64;
                                v128 = (struct s_144930f50_49 *)sub_145165400();
                                v114 = (struct s_144930f50_42 *)(*(uint16_u *)(((char *)((void *)rbp)) + (v115 << 1) + 114) * v128->f0x14_32 + v128->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v114;
                            }
                            if (v111 >= (uint64_t)v110) goto L_b61;
                            v115 = v111;
                        }
                        v111 = v115;
                    }
                L_b61:
                    if ((int32_t)v111 < v110) {
                        v129 = (struct s_144930f50_42 *)a2->f0x40_64;
                        *(uint128_t *)&local_3d18[32] = v15;
                        for (;;) {
                            v130 = *(uint128_t *)(((char *)((void *)v129)) + ((int64_t)*(int32_u *)*(uint64_u *)&local_3dc0[24] << 4));
                            v131 = *(ptr_u *)local_3dc0;
                            v132 = (uint32_t)VCALL(v131, 52)(v131, *(uint32_u *)&local_3dc0[8])   != 3;
                            v133 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + v132 + 144);
                            ((struct class_146698b00 *)((struct class_146698b00 *)local_3d88))->ctor_2(&local_3c38, v133, v132);
                            *(ptr_u *)local_3d88 = (void *)&g_14669b0e0;
                            v134 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d88[8] + 0x3b30) + 8))));
                            v135 = ((struct class_146696f80 *)(*(ptr_u *)&local_3d88[8]));
                            v136 = *(uint32_u *)(v134 + ((int64_t)*(int32_u *)&local_3d88[24] << 2) + 76);
                            sub_1451e9330(v135, v136, ((struct s_14031f560_33 *)(local_3da0)), 0);
                            VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
                            v137 = *(uint128_t *)&local_3d88[48];
                            v138 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3da0));
                            v139 = *(uint128_t *)local_3d88;
                            v140 = *(uint128_t *)&local_3d88[16];
                            v141 = *(uint128_t *)&local_3d88[32];
                            v142 = *(uint32_u *)&local_3da0[16];
                            v143 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            if (v142 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v138->f0x8_64)))) {
                                v144 = u128(0x3f80000000000000, 0x0);
                                v145 = 0;
                            } else {
                                v146 = VCALL(v138, 30)(v138, v142);
                                VCALL(v138, 33)(v138, (uint32_t)v146, local_3d88);
                                v138 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_3da0));
                                v144 = *(uint128_t *)local_3d88;
                                v145 = *(uint128_t *)&local_3d88[16];
                            }
                            v147 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                            v148 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                            v149 = v_shuffle32x4(v139, v139, 2, 0, 5, 7);
                            v150 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
                            v151 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                            v152 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                            v153 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v140, v_shuffle32x4(v141, v140, 3, 0, 7, 4), 3, 3, 4, 6));
                            v154 = v_fmuladd32x4(v_fneg32x4(v152), v149, v_fmul32x4(v147, v148));
                            v155 = v_fmuladd32x4(v_fneg32x4(v151), v148, v_fmul32x4(v152, v150));
                            v156 = v_fmuladd32x4(v_fneg32x4(v147), v150, v_fmul32x4(v149, v151));
                            v157 = v_shuffle32x4(v_fmul32x4(v154, v141), 0, 0, 1, 2, 7);
                            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                            v160 = rcpps(v159);
                            v161 = v_shuffle32x4(v156, 0, 0, 4, 1, 5);
                            v162 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v143, v143, 1, 3), 0x4200000042000000, v137), v130), v_fmuladd32x4(v_fmuladd32x4(v160, v159, u128(0xbf800000bf800000, 0xbf800000bf800000)), v160, v_fneg32x4(v160)));
                            v163 = v_shuffle32x4(v155, v154, 0, 4, 1, 5);
                            v15 = *(uint128_t *)&local_3d18[32];
                            v164 = (uint32_t)v162;
                            v165 = rcpps(v153);
                            v166 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v155, v154, 2, 6, 3, 7), v_shuffle32x4(v156, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v163, v161, 2, 6, 3, 7), v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v163, v161, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v165, v153, u128(0xbf800000bf800000, 0xbf800000bf800000)), v165, v_fneg32x4(v165))), v145);
                            v167 = v_shuffle32x4(v15 ^ v144, v144, 0, 1, 2, 7);
                            v168 = v_shuffle32x4(v167, v167, 1, 2, 4, 7);
                            v169 = v_fneg32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7));
                            v170 = v_fmuladd32x4(v169, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v168, v_shuffle32x4(v166, v166, 2, 0, 5, 7)));
                            v171 = v_fadd32x4(v170, v170);
                            sub_14536b740(v138, *(uint64_u *)&local_3da0[8], ((struct s_14029a420_1 *)(local_3d88)));
                            v172 = *(uint128_t *)&local_3d88[16];
                            v173 = *(uint128_t *)local_3d88;
                            v174 = *(uint128_t *)&local_3d88[32];
                            v175 = v_shuffle32x4(v173, v174, 0, 4, 1, 5);
                            v176 = v_shuffle32x4(v172, 0, 0, 4, 1, 5);
                            v177 = v_fadd32x4(v_fmuladd32x4(v169, v_shuffle32x4(v171, v171, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7), v168)), v_fmuladd32x4(v171, v_shuffle32x4(v144, v144, 3, 3, 7, 7), v_fsub32x4(v166, *(uint128_u *)&local_3d88[48])));
                            v178 = (uint32_t)v177;
                            sub_1451e9330(v135, v136, ((struct s_14031f560_33 *)(local_3d18)), 0);
                            sub_141342c90(((struct s_140045f20_0 *)(local_3d18)), ((struct s_140003c30_33 *)(local_3d88)));
                            v179 = a2->f0x10_32;
                            v180 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_3d88);
                            v181 = rcpps(v180);
                            v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v181, v180, u128(0xbf800000bf800000, 0xbf800000bf800000)), v181, v_fneg32x4(v181)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v173, v174, 2, 6, 3, 7), v_shuffle32x4(v172, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v175, v176, 2, 6, 3, 7), v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v175, v176, 0, 4, 1, 5))))));
                            if (!(-1.0f > as_f32((uint32_t)v_shuffle32x4(v182, v182, 1, 1, 3, 3)))) {
                                v183 = v179;
                                v184 = a2->f0x14_32;
                            } else {
                                sub_145166ee0(((void *)(a2->f0x38_64)), v179);
                                v185 = a2->f0x14_32 - 1;
                                v183 = a2->f0x10_32 - 1;
                                a2->f0x14_32 = v185;
                                a2->f0x40_64 = 0;
                                v184 = v185;
                            }
                            v186 = v183;
                            rbp = (struct s_144930f50_32 *)(uint64_t)(uint32_t)(v183 + 1);
                            for (;;) {
                                v187 = v186 + 1;
                                a2->f0x10_32 = (uint32_t)(uint64_t)rbp;
                                v188 = v187 >= v184;
                                if (!v188) {
                                    v189 = (struct s_144930f50_32 *)a2->f0x38_64;
                                    v190 = (struct s_144930f50_54 *)sub_145165400();
                                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v189)) + (v186 << 1) + 114) * v190->f0x14_32 + v190->f0x8_64;
                                }
                                if (v188) goto break_b76;
                                v129 = (struct s_144930f50_42 *)a2->f0x40_64;
                                v191 = *(uint128_t *)(((char *)((void *)v129)) + 64);
                                v192 = v129->f0x50_32;
                                v193 = v191 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v194 = (uint32_t)v193;
                                v195 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v191, v191, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v191, v191, 2, 1, 4, 5)));
                                v196 = v_shuffle32x4(v_fmul32x4(v195, v195), 0, 0, 1, 2, 7);
                                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                                v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                                v199 = rsqrtps(v198);
                                v200 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), v195);
                                v201 = v129->f0x54_32;
                                v202 = v129->f0x58_32;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7)), v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7), v_shuffle32x4(v191, v191, 1, 2, 4, 7))), v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmuladd32x4(v200, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v191))))) & 7) != 0) break;
                                if (v129->f0xc_f32 > 0.0f) break;
                                v186 = v187;
                                rbp = (struct s_144930f50_32 *)(uint64_t)((uint32_t)(uint64_t)rbp + 1);
                            }
                        }
                    }
                }
            break_b76:
                v203 = *(ptr_u *)local_3dc0;
                if (((uint64_t)126 >> (VCALL(v203, 52)(v203, *(uint32_u *)&local_3dc0[8])   & 0x3f)) & 1) {
                    a2->f0x10_32 = 0;
                    v204 = a2->f0x14_32;
                    if (v204 >= 1) {
                        v205 = (struct s_144930f50_32 *)a2->f0x38_64;
                        v206 = (struct s_144930f50_55 *)sub_145165400();
                        v207 = (struct s_144930f50_42 *)(v205->f0x70_16 * v206->f0x14_32 + v206->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v207;
                        v208 = 0;
                        do {
                            v209 = v208 + 1;
                            v207->f0x2c_32 = 0;
                            a2->f0x10_32 = v209;
                            if (v209 < (uint64_t)v204) {
                                v210 = (struct s_144930f50_32 *)a2->f0x38_64;
                                v211 = (struct s_144930f50_56 *)sub_145165400();
                                v207 = (struct s_144930f50_42 *)(*(uint16_u *)(((char *)((void *)v210)) + (v208 << 1) + 114) * v211->f0x14_32 + v211->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v207;
                            }
                            v208 = v209;
                        } while (v208 < (uint64_t)v204);
                    }
                }
            }
            v212 = (struct s_144930f50_32 *)a2->f0x38_64;
            v1 = ((struct s_144930f50_32 *)(*(ptr_u *)&local_3d18[64]));
            v14 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_3dc0[24]));
            if (v212 == NULL) goto break_b278;
            v13 = (struct s_144930f50_32 *)v212->f0x20_64;
            a2->f0x38_64 = (uint64_t)v13;
            if (v13 == NULL) goto break_b278;
            a2->f0x10_32 = 0;
            v213 = v13->f0x8b_8;
            a2->f0x14_32 = v213;
            if (v213 == 0) {
                v214 = 1;
                for (;;) {
                    v215 = v13->f0x8b_8;
                    if (v214 < v215) break;
                    v13 = (struct s_144930f50_32 *)v13->f0x20_64;
                    if (v13 == NULL || a2->f0x18_8 == 0) goto continue_b139;
                    while (v13->f0x8b_8 == 0 || v13->f0x4c_8 == 1) {
                        v13 = (struct s_144930f50_32 *)v13->f0x20_64;
                        if (v13 == NULL) {
                            v216 = v213;
                            v217 = ((char *)((void *)a2)) + 56;
                            goto L_b163;
                        }
                    }
                continue_b139:
                    if (v13 == NULL) {
                        v216 = v213;
                        v217 = ((char *)((void *)a2)) + 56;
                        goto L_b163;
                    }
                    v214 = 0;
                }
                a2->f0x10_32 = v214;
                v218 = (struct s_144930f50_62 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)v214 << 1) + 112) * v218->f0x14_32 + v218->f0x8_64;
                a2->f0x14_32 = v215;
                a2->f0x38_64 = (uint64_t)v13;
                rbp = (struct s_144930f50_32 *)(uint64_t)v215;
            } else {
                v219 = (struct s_144930f50_61 *)sub_145165400();
                a2->f0x40_64 = v13->f0x70_16 * v219->f0x14_32 + v219->f0x8_64;
            }
        }
    L_14493218b:
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v220 = (struct s_144930f50_32 *)a2->f0x38_64;
        if (v220 == NULL) break;
        v221 = (int32_t)a2->f0x14_32 > 0;
        for (;;) {
            a2->f0x10_32 = 0;
            if ((v221 & 1) != 0) {
                v222 = ((char *)((void *)v220)) + 112;
                v223 = 0;
                for (;;) {
                    v224 = (struct s_144930f50_63 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)v222 * v224->f0x14_32 + v224->f0x8_64;
                    sub_145166ee0(((void *)(a2->f0x38_64)), v223);
                    v225 = a2->f0x10_32;
                    v226 = a2->f0x14_32 - 1;
                    a2->f0x14_32 = v226;
                    a2->f0x40_64 = 0;
                    v220 = (struct s_144930f50_32 *)a2->f0x38_64;
                    if (v225 >= v226) break;
                    v222 = ((char *)((void *)v220)) + ((int64_t)v225 << 1) + 112;
                    v223 = v225;
                }
                if (v220 == NULL) goto break_b278;
            }
            v220 = (struct s_144930f50_32 *)v220->f0x20_64;
            a2->f0x38_64 = (uint64_t)v220;
            if (v220 == NULL) goto break_b278;
            a2->f0x10_32 = 0;
            v227 = v220->f0x8b_8;
            a2->f0x14_32 = v227;
            if (v227 == 0) {
                v228 = 1;
                for (;;) {
                    v229 = v220->f0x8b_8;
                    if (v228 < v229) break;
                    v220 = (struct s_144930f50_32 *)v220->f0x20_64;
                    if (v220 == NULL || a2->f0x18_8 == 0) goto continue_b160;
                    while (v220->f0x8b_8 == 0 || v220->f0x4c_8 == 1) {
                        v220 = (struct s_144930f50_32 *)v220->f0x20_64;
                        if (v220 == NULL) {
                            v216 = v227;
                            v217 = ((char *)((void *)a2)) + 56;
                            goto L_b163;
                        }
                    }
                continue_b160:
                    if (v220 == NULL) {
                        v216 = v227;
                        v217 = ((char *)((void *)a2)) + 56;
                        goto L_b163;
                    }
                    v228 = 0;
                }
                a2->f0x10_32 = v228;
                v230 = (struct s_144930f50_65 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v220)) + ((uint64_t)v228 << 1) + 112) * v230->f0x14_32 + v230->f0x8_64;
                a2->f0x14_32 = v229;
                a2->f0x38_64 = (uint64_t)v220;
                v221 = 1;
            } else {
                v231 = (struct s_144930f50_64 *)sub_145165400();
                a2->f0x40_64 = v220->f0x70_16 * v231->f0x14_32 + v231->f0x8_64;
                v221 = 1;
            }
        }
    L_b163:
        a2->f0x10_32 = v216;
        *(uint64_u *)v217 = 0;
        break;
    case 1: case 5: case 6: case 7: case 8: case 9: case 10:
        return;
    case 2: case 3:
        this->f0xf78_64 = (this->f0xf78_64 & 0xffffffffbfffffff) | ((uint32_t)(this->f0x60_8 == 3) << 30);
        this->f0x61_8 = 4;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        return;
    case 4:
        sub_1419274d0(this, ((struct s_1419274d0_1 *)(a2))); return;
    case 11:
        v232 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v233 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v233)) + ((uint64_t)*(uint8_t *)(((char *)(v233)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v232);
        v234 = ((struct s_144930f50_41 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 48)));
        v235 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40);
        v236 = v234->f0xc0_32;
        if (v236 == 0) {
            v237 = (struct class_1466228f0 *)__clobbered_r8;
        } else {
            v237 = (struct class_1466228f0 *)(uint64_t)((uint32_t)(uint16_t)v236 << 4);
            v238 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v237;
            if (*(uint16_u *)(v238 + 8) != (uint16_t)(v236 >> 16)) {
                v239 = 0;
            } else {
                v239 = *(uint64_u *)v238;
            }
            if (v235 == v239) break;
        }
        v240 = v234->f0xc4_32;
        if (v240 != 0) {
            v237 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v241 = v237->f0x28_64 + ((uint32_t)(uint16_t)v240 << 4);
            if (*(uint16_u *)(v241 + 8) != (uint16_t)(v240 >> 16)) {
                v242 = 0;
            } else {
                v242 = *(uint64_u *)v241;
            }
            if (v235 == v242) break;
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3c38))->vf19(&local_3c48, ((uint64_t)v237 & 0xffffffffffffff00) | 1);
        v243 = local_3c48;
        VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
        v244 = *(uint128_t *)&local_3d88[16];
        v245 = *(uint128_t *)&local_3d88[32];
        v246 = *(uint128_t *)&local_3d88[48];
        *(ptr_u *)&local_3dc0[24] = ((char *)((void *)a2)) + 8;
        v247 = v_fmul32x4(v243, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v244, v_shuffle32x4(v245, v244, 3, 0, 7, 4), 3, 3, 4, 6)));
        v248 = (uint32_t)v247;
        v249 = v_fmuladd32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), *(uint128_u *)local_3d88, v246);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v250 = (struct s_144930f50_32 *)a2->f0x38_64;
        if (v250 != NULL) {
            v251 = v_fmuladd32x4(v_shuffle32x4(v247, v247, 2, 2, 6, 6), v245, v_fmuladd32x4(v_shuffle32x4(v247, v247, 1, 1, 5, 5), v244, v249));
            v252 = v_shuffle32x4(v251, v246, 0, 1, 2, 7);
            v253 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v254 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v253), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v253, v253);
            v255 = v_fround_rtz32x4(v_fmul32x4(v252, v254));
            v256 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v255));
            v257 = v_shuffle32x4(v_shuffle32x4(v251, v_fmuladd32x4(v_fneg32x4(v255), u128(0x4200000042000000, 0x4200000042000000), v252), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v246), 0, 1, 2, 7);
            v258 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v257, v257, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3d18[64] = v_fmuladd32x4(v_shuffle64x2(v258, v258, 1, 3), 0x4200000042000000, v257);
            for (;;) {
                v259 = *(uint32_u *)*(uint64_u *)&local_3dc0[24];
                if (lshr32(v250->f0x8c_32, (uint32_t)(v259 != 0)) & 1) {
                    v260 = 0xffff000000000000;
                } else {
                    v260 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v259 << 1) + 240) << 48;
                }
                v261 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v259 << 3) + 40))), *(uint16_u *)(((char *)((void *)v250)) + ((uint64_t)(uint32_t)v259 << 1) + 40));
                v262 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v262 == NULL) {
                    v263 = 0;
                } else {
                    v264 = v262->f0x10_32;
                    v263 = v264 + (v264 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3da0)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v261 << 32) | (v263 | v260));
                v265 = *(ptr_u *)local_3da0;
                v266 = VCALL(v265, 52)(v265, *(uint32_u *)&local_3da0[8]);
                *(uint32_u *)&local_3dc0[16] = 0;
                if ((uint32_t)v266 == 3) {
                    v267 = 0;
                } else {
                    v268 = *(ptr_u *)local_3da0;
                    v269 = (uint32_t)VCALL(v268, 52)(v268, *(uint32_u *)&local_3da0[8])   != 6;
                    *(uint32_u *)&local_3dc0[16] = v269;
                    v267 = (uint32_t)-(int32_t)v269 | 1;
                }
                a2->f0x10_32 = 0;
                v270 = a2->f0x14_32;
                if (v270 < 1) {
                    v271 = 0;
                } else {
                    v272 = (struct s_144930f50_32 *)a2->f0x38_64;
                    v273 = (struct s_144930f50_67 *)sub_145165400();
                    v274 = (struct s_144930f50_42 *)(v272->f0x70_16 * v273->f0x14_32 + v273->f0x8_64);
                    a2->f0x40_64 = (uint64_t)v274;
                    v275 = 0;
                    for (;;) {
                        v276 = *(uint128_t *)(((char *)((void *)v274)) + 64);
                        v277 = v274->f0x50_32;
                        v278 = v276 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v279 = (uint32_t)v278;
                        v280 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_shuffle32x4(v278, v278, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v276, v276, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v276, v276, 2, 1, 4, 5)));
                        v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                        v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                        v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                        v284 = rsqrtps(v283);
                        v285 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v284, v284), v283), u128(0x3f0000003f000000, 0x3f0000003f000000)), v284, v284), v280);
                        v286 = v274->f0x54_32;
                        v287 = v274->f0x58_32;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v276, v276, 2, 0, 5, 7)), v_shuffle32x4(v285, v285, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v285, v285, 2, 0, 5, 7), v_shuffle32x4(v276, v276, 1, 2, 4, 7))), v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmuladd32x4(v285, v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v276))))) & 7) != 0) break;
                        if (v274->f0xc_f32 > 0.0f) {
                            v271 = v275;
                            goto L_b184;
                        }
                        v271 = v275 + 1;
                        a2->f0x10_32 = v271;
                        if (v271 < (uint64_t)v270) {
                            v1 = (struct s_144930f50_32 *)a2->f0x38_64;
                            v288 = (struct s_144930f50_68 *)sub_145165400();
                            v274 = (struct s_144930f50_42 *)(*(uint16_u *)(((char *)((void *)v1)) + (v275 << 1) + 114) * v288->f0x14_32 + v288->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v274;
                        }
                        if (v271 >= (uint64_t)v270) goto L_b184;
                        v275 = v271;
                    }
                    v271 = v275;
                }
            L_b184:
                if ((int32_t)v271 < v270) {
                    v289 = v270;
                    for (;;) {
                        v290 = *(uint64_u *)(a2->f0x28_64 + 32);
                        if (v290 != 0) {
                            if (v290 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                                v291 = v267;
                                goto L_b195;
                            }
                        }
                        v292 = (struct s_144930f50_42 *)a2->f0x40_64;
                        if (*(uint8_t *)&local_3dc0[16] == 0) {
                            v291 = v267;
                        } else {
                            v293 = this->f0x4fc_32;
                            v294 = this->f0x2cc_32;
                            local_3c68 = *(uint128_t *)(((char *)((void *)v292)) + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            v291 = (uint32_t)sub_14212ff80(((struct class_1466998a0 *)(&local_3c38)), ((struct s_140004ce0_1 *)(local_3da0)), &local_3c68, v294, v293);
                            v292 = (struct s_144930f50_42 *)a2->f0x40_64;
                        }
                        v295 = *(uint128_t *)(((char *)((void *)v292)) + 64);
                        v296 = v292->f0x60_32;
                        v297 = v295 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v298 = (uint32_t)v297;
                        v299 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_shuffle32x4(v297, v297, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v295, v295, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v295, v295, 2, 1, 4, 5)));
                        v300 = v_shuffle32x4(v_fmul32x4(v299, v299), 0, 0, 1, 2, 7);
                        v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                        v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                        v303 = rsqrtps(v302);
                        v304 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v303, v303), v302), u128(0x3f0000003f000000, 0x3f0000003f000000)), v303, v303), v299);
                        v305 = v292->f0x64_32;
                        v306 = v292->f0x68_32;
                        v307 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v295, v295, 2, 0, 5, 7)), v_shuffle32x4(v304, v304, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v304, v304, 2, 0, 5, 7), v_shuffle32x4(v295, v295, 1, 2, 4, 7))), v_shuffle32x4(v306, v306, 0, 0, 0, 0), v_fmuladd32x4(v304, v_shuffle32x4(v305, v305, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v295)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v307)) & 7) != 0) {
                            v308 = a2->f0x8_32;
                            if (v308 != 0) {
                                v307 = v307 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v309 = *(uint32_u *)(a2->f0x38_64 + ((int64_t)v308 << 2) + 68);
                            v310 = v_fmul32x4(v_shuffle32x4(v309, v309, 0, 0, 0, 0), v307);
                            v311 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v292)) + ((int64_t)v308 << 4)), *(uint128_u *)&local_3d18[64]);
                            v312 = v_shuffle32x4(v310, v310, 2, 0, 5, 7);
                            v313 = v_shuffle32x4(v310, v310, 1, 2, 4, 7);
                            v314 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
                            v315 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
                            if (v291 == -1) {
                                v316 = ((char *)((void *)this)) + 3696;
                                v317 = v_shuffle32x4(v_fmul32x4(v310, v310), 0, 0, 1, 2, 7);
                                v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                                *(uint128_t *)v316 = v_fadd32x4(v310, *(uint128_u *)v316);
                                v319 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7)));
                                v320 = as_f32(rsqrtss(as_u32(v319)));
                                this->f0x107c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v319) & as_u32(f32_fma(f32_fma(v320 * v320 * v319, -0.5f, 0.5f), v320, v320) * v319)) + this->f0x107c_f32;
                                v321 = ((char *)((void *)this)) + 3712;
                                *(uint128_t *)v321 = v_fmuladd32x4(v_fneg32x4(v313), v315, v_fmuladd32x4(v314, v312, *(uint128_u *)v321));
                                this->f0x1089_8 = this->f0x1089_8 | 2;
                                v322 = this->f0x60_8;
                                if (v322 > 1) goto L_b226;
                                v323 = v322;
                                goto L_b199;
                            }
                            v324 = ((char *)((void *)this)) + 3728;
                            *(uint128_t *)v324 = v_fadd32x4(v310, *(uint128_u *)v324);
                            v325 = ((char *)((void *)this)) + 3744;
                            *(uint128_t *)v325 = v_fmuladd32x4(v_fneg32x4(v313), v315, v_fmuladd32x4(v314, v312, *(uint128_u *)v325));
                        }
                    L_b195:
                        v326 = this->f0x60_8;
                        if (v326 <= 1) {
                            if (v291 != -1) {
                                v327 = 0;
                                v328 = 0;
                                goto L_b200;
                            }
                            v323 = v326;
                        L_b199:
                            v329 = *(ptr_u *)local_3da0;
                            v327 = ((uint32_t)((uint64_t)1 << ((uint8_t)VCALL(v329, 52)(v329, *(uint32_u *)&local_3da0[8])   & 0x3f)) & (v323 == 1 ? (uint32_t)6 : 48)) != 0;
                            v291 = 0xffffffff;
                            v328 = 1;
                        L_b200:
                            if ((this->f0xf78_32 & 0x81000) != 0x80000) {
                                v330 = this->f0x60_8;
                                if (v330 < 2) {
                                    v331 = v330 == 0;
                                } else {
                                    v331 = this->f0x1060_32;
                                }
                                if ((~v327 & (v291 != v331)) == 0) {
                                    v332 = (struct s_144930f50_42 *)a2->f0x40_64;
                                    v333 = a2->f0x8_32;
                                    v334 = *(uint128_t *)(((char *)((void *)v332)) + 64);
                                    v335 = v332->f0x60_32;
                                    v336 = v332->f0x68_32;
                                    v337 = v334 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v338 = (uint32_t)v337;
                                    v339 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v338, v338, 0, 0, 0, 0), v_shuffle32x4(v337, v337, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v334, v334, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v334, v334, 2, 1, 4, 5)));
                                    v340 = v_shuffle32x4(v_fmul32x4(v339, v339), 0, 0, 1, 2, 7);
                                    v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                                    v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                                    v343 = rsqrtps(v342);
                                    v344 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v343, v343), v342), u128(0x3f0000003f000000, 0x3f0000003f000000)), v343, v343), v339);
                                    v345 = v_fmul32x4(v_shuffle32x4(v344, v344, 2, 0, 5, 7), v_shuffle32x4(v334, v334, 1, 2, 4, 7));
                                    v346 = v332->f0x64_32;
                                    v347 = v_fmuladd32x4(v344, v_shuffle32x4(v346, v346, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v335, v335, 0, 0, 0, 0), v334));
                                    v348 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v334, v334, 2, 0, 5, 7)), v_shuffle32x4(v344, v344, 1, 2, 4, 7), v345), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v347);
                                    *(uint64_u *)&local_3d18[32] = 0x8000000080000000;
                                    *(uint64_u *)&local_3d18[40] = 0x8000000080000000;
                                    if (v333 != 0) {
                                        v348 = v348 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v349 = a2->f0x48_32;
                                    v350 = v_shuffle32x4(v349, v349, 0, 0, 0, 0);
                                    v351 = (void *)local_3c38;
                                    *(uint128_t *)&local_3cb8[16] = v254;
                                    VTCALL(v351, 22)(&local_3c38, local_3d18, v345, v347);
                                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 123) != 1) {
                                        *(uint128_t *)local_3cb8 = *(uint128_t *)local_3d18;
                                    } else {
                                        v352 = (struct s_144930f50_72 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                                        v353 = v352->f0x44_32;
                                        v354 = v352->f0x48_32;
                                        v355 = v352->f0x40_32;
                                        v356 = (void *)local_3c38;
                                        *(uint128_t *)&local_3d18[48] = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
                                        *(uint128_t *)&local_3d88[96] = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
                                        VTCALL(v356, 17)(&local_3c38, local_3d88);
                                        v357 = *(uint128_t *)&local_3d88[16];
                                        v358 = *(uint128_t *)local_3d88;
                                        v359 = *(uint128_t *)&local_3d88[32];
                                        v360 = v_shuffle32x4(v358, v359, 0, 4, 1, 5);
                                        v361 = v_shuffle32x4(v357, 0, 0, 4, 1, 5);
                                        *(uint128_t *)local_3cb8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v358, v359, 2, 6, 3, 7), v_shuffle32x4(v357, 0, 2, 6, 3, 7), 0, 4, 1, 5)), *(uint128_u *)&local_3d88[96], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v360, v361, 2, 6, 3, 7), *(uint128_u *)&local_3d18[48], v_fmul32x4(v_shuffle32x4(v355, v355, 0, 0, 0, 0), v_shuffle32x4(v360, v361, 0, 4, 1, 5))))), *(uint128_u *)local_3d18);
                                    }
                                    v362 = rcpps(v350);
                                    *(uint128_t *)&local_3d88[96] = v_fcmp_une32x4(v350, v350 ^ *(uint128_t *)&local_3d18[32]) & v_fmul32x4(v348, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v350, v362, u128(0xbf800000bf800000, 0xbf800000bf800000))), v362, v362));
                                    sub_1415d4110(&local_3c38, local_3cc8, local_3cb8);
                                    v363 = *(uint32_u *)local_3cc8;
                                    v364 = *(uint32_u *)&local_3cc8[4];
                                    v365 = *(uint32_u *)&local_3cc8[8];
                                    VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
                                    v254 = *(uint128_t *)&local_3cb8[16];
                                    v366 = v_fmuladd32x4(v_shuffle32x4(v365, v365, 0, 0, 0, 0), *(uint128_u *)&local_3d88[32], v_fmuladd32x4(v_shuffle32x4(v364, v364, 0, 0, 0, 0), *(uint128_u *)&local_3d88[16], v_fmul32x4(v_shuffle32x4(v363, v363, 0, 0, 0, 0), *(uint128_u *)local_3d88)));
                                    v367 = v_shuffle32x4(v_fmul32x4(v366, v366), 0, 0, 1, 2, 7);
                                    v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
                                    v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                                    v370 = rsqrtps(v369);
                                    v371 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v370, v370), v369), u128(0x3f0000003f000000, 0x3f0000003f000000)), v370, v370);
                                    v372 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v369) & v_fmul32x4(v371, v366);
                                    v373 = v_shuffle32x4(v_fmul32x4(v372, *(uint128_u *)&local_3d88[96]), 0, 0, 1, 2, 7);
                                    v374 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
                                    v375 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
                                    if (((v_fcmp_uge32x4(v375, 0) | (v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v369) | v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmul32x4(v371, v369)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        v376 = (struct s_144930f50_32 *)a2->f0x38_64;
                                        v377 = a2->f0xc_32;
                                        if (lshr32(v376->f0x8c_32, (uint32_t)(v377 != 0)) & 1) {
                                            *(uint16_u *)&local_3d88[96] = 0xffff;
                                        } else {
                                            *(uint16_u *)&local_3d88[96] = *(uint16_u *)(a2->f0x40_64 + ((int64_t)v377 << 1) + 240);
                                        }
                                        *(uint16_u *)&local_3d18[48] = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v377 << 3) + 40))), *(uint16_u *)(((char *)((void *)v376)) + ((uint64_t)(uint32_t)v377 << 1) + 40));
                                        v378 = ((struct s_141b3ba20_64 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                                        if (v378 == NULL) {
                                            v379 = 0;
                                        } else {
                                            v380 = v378->f0x10_32;
                                            v379 = v380 + (v380 == 0);
                                        }
                                        ((struct class_146698b60 *)((struct class_146698b60 *)&local_3c38))->vf60(&local_3c78);
                                        VCALL(&local_3c38, 17)(&local_3c38, local_3d88);
                                        v381 = *(uint128_t *)&local_3d88[16];
                                        v382 = *(uint128_t *)local_3d88;
                                        v383 = *(uint128_t *)&local_3d88[32];
                                        v384 = v_shuffle32x4(v382, v383, 0, 4, 1, 5);
                                        v385 = v_shuffle32x4(v381, 0, 0, 4, 1, 5);
                                        v386 = (uint32_t)v372;
                                        v387 = v_fmuladd32x4(v_shuffle32x4(v384, v385, 2, 6, 3, 7), v_shuffle32x4(v372, v372, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v384, v385, 0, 4, 1, 5), v_shuffle32x4(v386, v386, 0, 0, 0, 0)));
                                        v388 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v382, v383, 2, 6, 3, 7), v_shuffle32x4(v381, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v372, v372, 2, 2, 6, 6), v387), local_3c78);
                                        *(uint64_u *)local_3d88 = 0x3f800000;
                                        *(uint64_u *)&local_3d88[8] = 0;
                                        *(uint64_u *)&local_3d88[16] = 0x3f80000000000000;
                                        *(uint64_u *)&local_3d88[24] = 0;
                                        v389 = v_shuffle32x4(v388, 0, 0, 1, 2, 7);
                                        v390 = v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7));
                                        *(uint64_u *)&local_3d88[32] = 0;
                                        *(uint64_u *)&local_3d88[40] = 0x3f800000;
                                        *(uint128_t *)&local_3d88[48] = 0;
                                        *(uint64_u *)&local_3d88[64] = 0xbf800000bf800000;
                                        *(uint64_u *)&local_3d88[72] = 0xbf800000bf800000;
                                        *(uint64_u *)&local_3d88[80] = 0x3f8000003f800000;
                                        *(uint64_u *)&local_3d88[88] = 0x3f8000003f800000;
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            v391 = (struct s_144930f50_45 *)__clobbered_rcx;
                                            v392 = 0;
                                        } else {
                                            v393 = *(uint64_u *)(a2->f0x28_64 + 32);
                                            if (v393 == 0) {
                                                v391 = (struct s_144930f50_45 *)__clobbered_rcx;
                                            } else {
                                                v391 = (struct s_144930f50_45 *)a2->f0x30_64;
                                                if (v393 == v391->f0x20_64) {
                                                    v392 = 0;
                                                    goto L_b246;
                                                }
                                            }
                                            if (v379 == this->f0xf70_32) {
                                                v392 = 0;
                                            } else {
                                                v394 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v379 << 4);
                                                if (*(uint16_u *)(v394 + 8) != (uint16_t)(v379 >> 16)) {
                                                    v395 = 0;
                                                } else {
                                                    v395 = *(uint64_u *)v394;
                                                }
                                                v396 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                                                if ((uint32_t)v396->vt->vf32(v396, v395, u128(0x3f800000, 0x0), v387)   != 2) {
                                                    v397 = v379 | (((uint64_t)*(uint16_u *)&local_3d18[48] << 32) | ((uint64_t)*(uint16_u *)&local_3d88[96] << 48));
                                                    v398 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                                                    v399 = v_fround_rtz32x4(v_fmul32x4(v398, v254));
                                                    v400 = v_truncsats32to16x4(v_ftosi_rtz32x4(v399));
                                                    local_3c88 = v_shuffle32x4(v_shuffle32x4(v398, v_fmuladd32x4(v399, u128(0xc2000000c2000000, 0xc2000000c2000000), v398), 4, 5, 2, 3), ((uint128_t)v400 << 64) | v400, 0, 1, 2, 4);
                                                    v401 = sub_141928870(this, v397, ((uint64_t)(&local_3c88)), ((struct s_141928870_3 *)(local_3d88)));
                                                    v391 = (struct s_144930f50_45 *)__clobbered_rcx;
                                                    v392 = (uint8_t)v401 ^ 1;
                                                } else {
                                                    v391 = (struct s_144930f50_45 *)__clobbered_rcx;
                                                    v392 = 0;
                                                }
                                            }
                                        }
                                    L_b246:
                                        v402 = (struct s_144930f50_42 *)a2->f0x40_64;
                                        v403 = 1;
                                        v404 = v402->f0x48_f32;
                                        if (a2->f0x8_32 == 0) {
                                            if (-0.5f > v404) goto L_b255;
                                            if (!(0.8f > v404)) {
                                                v403 = 0;
                                                goto L_b255;
                                            }
                                            v405 = *(uint128_t *)(((char *)((void *)v402)) + 64);
                                        } else {
                                            if (v404 > 0.5f) goto L_b255;
                                            if (!(v404 > -0.8f)) {
                                                v403 = 0;
                                                goto L_b255;
                                            }
                                            v405 = *(uint128_t *)&local_3d18[32] ^ *(uint128_u *)(((char *)((void *)v402)) + 64);
                                        }
                                        v406 = v_shuffle32x4(v_fmul32x4(v372, v405), 0, 0, 1, 2, 7);
                                        v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
                                        v403 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                                    L_b255:
                                        v408 = this->f0x60_8;
                                        if (v408 < 2) {
                                            v409 = v408 == 0;
                                        } else {
                                            v409 = this->f0x1060_32;
                                        }
                                        if ((v327 | (v392 | v403)) == 1 && v291 == v409) {
                                            v410 = this->f0xf78_64;
                                            if ((((v_fcmp_uge32x4(v375, u128(0xc1f00000c1f00000, 0xc1f00000c1f00000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & !((v410 >> 12) & 1)) == 0) {
                                                this->f0xf78_64 = v410 | 0x80000;
                                            }
                                        }
                                    }
                                }
                            }
                            if (v328 != 0) {
                                v411 = *(uint64_u *)(a2->f0x28_64 + 32);
                                if (v411 == 0 || v411 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                                    v412 = this->f0x60_8;
                                    v413 = v412 < 2 ? (uint32_t)(v412 == 0) : (uint32_t)(this->f0x1060_32 == 1);
                                    v414 = *(ptr_u *)local_3da0;
                                    if (((uint32_t)((uint64_t)1 << ((uint8_t)VCALL(v414, 52)(v414, *(uint32_u *)&local_3da0[8])   & 0x3f)) & (v413 != 0 ? (uint32_t)6 : 48)) != 0) {
                                        v415 = this->f0x60_8;
                                        if (v415 < 2) {
                                            v416 = v415 == 0;
                                        } else {
                                            v416 = this->f0x1060_32;
                                        }
                                        v417 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + (int32_t)(5 - v416) + 140);
                                        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d18))->ctor_2(&local_3c38, v417, 1 - v416);
                                        *(ptr_u *)local_3d18 = (void *)&g_14669b0e0;
                                        v418 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3d18[8] + 0x3b30) + 8))));
                                        v419 = ((struct s_144930f50_76 *)(*(ptr_u *)&local_3d18[8]));
                                        v420 = *(uint32_u *)(v418 + ((int64_t)*(int32_u *)&local_3d18[24] << 2) + 76);
                                        if (v420 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v419->f0x8_64)))) {
                                            v421 = 0;
                                        } else {
                                            v422 = VCALL(v419, 30)(v419, v420);
                                            VCALL(v419, 33)(v419, (uint32_t)v422, local_3d88);
                                            v419 = ((struct s_144930f50_76 *)(*(ptr_u *)&local_3d18[8]));
                                            v421 = *(uint128_t *)&local_3d88[16];
                                        }
                                        v423 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v419->f0x3b30_64 + 8))));
                                        v424 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3d18[8]));
                                        v425 = *(uint32_u *)(v423 + ((int64_t)*(int32_u *)&local_3d18[24] << 2) + 68);
                                        if (v425 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v424->f0x8_64)))) {
                                            v426 = 0;
                                        } else {
                                            v427 = VCALL(v424, 30)(v424, v425);
                                            VCALL(v424, 33)(v424, (uint32_t)v427, local_3d88);
                                            v426 = *(uint128_t *)&local_3d88[16];
                                        }
                                        v428 = v_fsub32x4(v426, v421);
                                        sub_1415d4170(((struct class_146699020 *)(&local_3c38)), &local_3c98);
                                        v429 = local_3c98;
                                        v430 = v_shuffle32x4(v_fmul32x4(v428, v428), 0, 0, 1, 2, 7);
                                        v431 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
                                        v432 = v_shuffle32x4(v_fmul32x4(v429, v429), 0, 0, 1, 2, 7);
                                        v433 = v_shuffle32x4(v_fmul32x4(v429, v428), 0, 0, 1, 2, 7);
                                        v434 = v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7));
                                        v435 = v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7));
                                        v436 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v431, v431, 0, 2, 4, 6), v_shuffle32x4(v431, v431, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7)));
                                        v437 = rsqrtps(v436);
                                        v438 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v437, v437), v436), u128(0x3f0000003f000000, 0x3f0000003f000000)), v437, v437), v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v439 = v438 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v440 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v439);
                                        v441 = v_fmul32x4(v438, v438);
                                        v442 = v_fmuladd32x4(v_fmul32x4(v441, v441), v_fmuladd32x4(v439, v_fmuladd32x4(v439, v_fmuladd32x4(v439, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v439, v_fmuladd32x4(v439, v_fmuladd32x4(v439, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        v443 = rsqrtps(v440);
                                        v444 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v440) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v443, v443), v440), u128(0x3f0000003f000000, 0x3f0000003f000000)), v443, v443), v440);
                                        if ((v_fcmp_uge32x4(u128(0x3f91361e3f91361e, 0x3f91361e3f91361e), v_select32x4(v438, v_fmuladd32x4(v_fneg32x4(v442), v444, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v442, v444))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            this->f0xf78_64 = this->f0xf78_64 | 0x800080000;
                                        }
                                    }
                                }
                            }
                        }
                    L_b226:
                        v445 = a2->f0x10_32;
                        v271 = (int32_t)a2->f0x14_32;
                        v1 = (struct s_144930f50_32 *)(uint64_t)v445;
                        v289 = v445 + 1;
                        for (;;) {
                            v446 = ((struct s_144930f50_32 *)(((char *)((void *)v1)) + 1));
                            a2->f0x10_32 = v289;
                            v447 = (int64_t)v446 >= (int64_t)v271;
                            if (!v447) {
                                v448 = (struct s_144930f50_32 *)a2->f0x38_64;
                                v449 = (struct s_144930f50_79 *)sub_145165400();
                                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v448)) + ((uint64_t)v1 << 1) + 114) * v449->f0x14_32 + v449->f0x8_64;
                            }
                            if (v447) goto break_b264;
                            v450 = (struct s_144930f50_42 *)a2->f0x40_64;
                            v451 = *(uint128_t *)(((char *)((void *)v450)) + 64);
                            v452 = v450->f0x50_32;
                            v453 = v451 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v454 = (uint32_t)v453;
                            v455 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_shuffle32x4(v453, v453, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v451, v451, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v451, v451, 2, 1, 4, 5)));
                            v456 = v_shuffle32x4(v_fmul32x4(v455, v455), 0, 0, 1, 2, 7);
                            v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                            v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                            v459 = rsqrtps(v458);
                            v460 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v459, v459), v458), u128(0x3f0000003f000000, 0x3f0000003f000000)), v459, v459), v455);
                            v461 = v450->f0x54_32;
                            v462 = v450->f0x58_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v451, v451, 2, 0, 5, 7)), v_shuffle32x4(v460, v460, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v460, v460, 2, 0, 5, 7), v_shuffle32x4(v451, v451, 1, 2, 4, 7))), v_shuffle32x4(v462, v462, 0, 0, 0, 0), v_fmuladd32x4(v460, v_shuffle32x4(v461, v461, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v452, v452, 0, 0, 0, 0), v451))))) & 7) != 0) break;
                            v289 = v289 + 1;
                            if (v450->f0xc_f32 > 0.0f) {
                                v1 = v446;
                                break;
                            }
                            v1 = v446;
                        }
                    }
                }
            break_b264:
                v463 = (struct s_144930f50_32 *)a2->f0x38_64;
                if (v463 == NULL) break;
                v250 = (struct s_144930f50_32 *)v463->f0x20_64;
                a2->f0x38_64 = (uint64_t)v250;
                if (v250 == NULL) break;
                a2->f0x10_32 = 0;
                v464 = v250->f0x8b_8;
                a2->f0x14_32 = v464;
                if (v464 == 0) {
                    v465 = 1;
                    for (;;) {
                        v466 = v250->f0x8b_8;
                        if (v465 < v466) break;
                        v250 = (struct s_144930f50_32 *)v250->f0x20_64;
                        if (v250 == NULL || a2->f0x18_8 == 0) goto continue_b275;
                        do {
                            if (v250->f0x8b_8 != 0 && v250->f0x4c_8 != 1) goto continue_b275;
                            v250 = (struct s_144930f50_32 *)v250->f0x20_64;
                        } while (v250 != NULL);
                    L_14493343d:
                        a2->f0x10_32 = v464;
                        a2->f0x38_64 = 0;
                        goto break_b278;
                    continue_b275:
                        if (v250 == NULL) goto L_14493343d;
                        v465 = 0;
                    }
                    a2->f0x10_32 = v465;
                    v467 = (struct s_144930f50_82 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v250)) + ((uint64_t)v465 << 1) + 112) * v467->f0x14_32 + v467->f0x8_64;
                    a2->f0x14_32 = v466;
                    a2->f0x38_64 = (uint64_t)v250;
                } else {
                    v468 = (struct s_144930f50_81 *)sub_145165400();
                    a2->f0x40_64 = v250->f0x70_16 * v468->f0x14_32 + v468->f0x8_64;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
break_b278:
    local_3c38 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3c28);
    return;
}
