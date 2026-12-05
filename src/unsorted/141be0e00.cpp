#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be0e00.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14013d470.h"
#include "unsorted/140269d30.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14049e200.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14093eb90.h"
#include "unsorted/140a58480.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/141623b10.h"
#include "unsorted/14169e930.h"
#include "unsorted/14184ded0.h"
#include "unsorted/1418c9880.h"
#include "unsorted/141af5b20.h"
#include "unsorted/1420ca6c0.h"
#include "unsorted/14435f050.h"
#include "unsorted/1443672a0.h"
#include "unsorted/14436a170.h"
#include "unsorted/14436a190.h"
#include "unsorted/1449387e0.h"
#include "unsorted/144938810.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62380.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/145bad0c0.h"

int8_t sub_141be0e00(struct s_141be0e00_0 *a1, struct class_1466998a0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r12;
    uint128_t xmm6;
    uint64_t v1, v11, v40, v43, v64, v65, v74, v86, v132, v134, v139, v140, v141, v142, v143, v145, v147,
        v172, v180, v182, v183, v193, v206, v214, v248, v249, v250, v253, v278, v291, v300, v332, v350;
    struct s_141be0e00_32 *v2;
    struct s_141be0e00_33 *v3, *v118, *v119, *v120, *v144, *v173, *v189, *v251, *v333;
    uint8_t v4, v7, v108, v114, v122, v168, v175, v179;
    uint32_t v5, v6, v76, v79, v117, v121, v125, v126, v131, v136, v148, v152, v156, v171, v174, v177,
        v181, v187, v190, v192, v277, v334, v351, v353, v354, v355, v356;
    struct class_14633d7c0 *v8;
    void *v9, *v61, *v112, *v135, *v137, *v138, *v146, *v184, *v252, *v255, *v335, *v348;
    float v10, v34, v36, v38, v39, v113, v115, v336, v340;
    int32_t v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v35, v37, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v62, v66, v67, v69, v70, v71, v72, v73, v77, v80, v81, v82, v83, v84, v85, v87, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v109,
        v158, v160, v161, v162, v163, v164, v165, v166, v167, v169, v188, v191, v194, v195, v196, v197,
        v200, v201, v202, v203, v207, v208, v209, v210, v211, v212, v213, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v254, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v279, v280, v281, v282, v285, v286, v287, v288, v292, v293, v294, v295, v296, v297,
        v298, v299, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330,
        v331, v337, v338, v341, v342, v343, v344, v345, v346, v347;
    struct class_1466998a0 *v14;
    struct class_1466998a0 *v41;
    struct class_1466998a0 *v42;
    struct class_1466998a0 *v50;
    struct s_141be0e00_39 *v63;
    struct class_1466998a0 *v68;
    struct class_1466998a0 *v75;
    struct s_141be0e00_42 *v78;
    struct class_1466998a0 *v88;
    struct s_141be0e00_44 *v110;
    struct s_141be0e00_45 *v111;
    bool v116;
    struct class_1465e2470 *v123;
    struct class_14633d7c0 *v124;
    struct s_141be0e00_46 *v127;
    uint16_t v128, v204, v205, v289, v290;
    struct s_141be0e00_47 *v129;
    struct s_141be0e00_48 *v130, *v133;
    struct s_141be0e00_49 *v149;
    struct s_141be0e00_50 *v150, *v151;
    v256_t v153, v154, v155;
    struct s_141be0e00_51 *v157;
    struct class_1466998a0 *v159;
    struct class_1466998a0 *v170;
    struct s_141be0e00_52 *v176;
    struct s_140a59320_0 *v178;
    struct s_141be0e00_55 *v185;
    struct s_141be0e00_56 *v186;
    struct s_141be0e00_58 *v198;
    struct s_141be0e00_60 *v199;
    struct s_141be0e00_61 *v283;
    struct s_141be0e00_63 *v284;
    struct s_141be0e00_65 *v339;
    struct s_141be0e00_68 *v349;
    struct s_141be0e00_57 *v352;
    uint8_t local_5c8[144];
    uint8_t local_538[32];
    uint8_t local_518[16];
    uint8_t local_508[78];
    uint8_t local_4b8[64];
    uint8_t local_478[216];
    uint128_t local_398;
    uint8_t local_388[16];
    uint128_t local_378;
    uint8_t local_368[12];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[16];
    uint8_t local_308[48];

    v1 = a1->f0xf78_64;
    v2 = (struct s_141be0e00_32 *)a1->f0x20_64;
    v3 = (struct s_141be0e00_33 *)a1->f0xf40_64;
    v4 = a3;
    *(ptr_u *)&local_5c8[72] = a2;
    *(uint64_u *)&local_4b8[24] = a4;
    if ((v1 >> 11) & 1) {
        *(uint32_u *)&local_5c8[128] = 0;
    } else {
        v5 = a1->f0x1088_32;
        if ((int8_t)v5 > -1) {
            *(uint32_u *)&local_5c8[128] = 0;
        } else if ((uint8_t)sub_141570710(a1->f0x1050_32, v5) == 0) {
            if (((uint8_t)v1 & 2) != 0) {
                v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 >> 7);
            } else {
                v6 = 0.0f == a1->f0x48_f32;
            }
            *(uint32_u *)&local_5c8[128] = v6;
        } else {
            *(uint32_u *)&local_5c8[128] = 0;
        }
    }
    v7 = v3->f0x4a8_8;
    v8 = (struct class_14633d7c0 *)((r12 & 0xffffffffffffff00) | v7);
    v9 = ((char *)((void *)v3)) + 560;
    *(uint8_t *)&local_5c8[71] = a3;
    *(ptr_u *)&local_5c8[120] = v2;
    *(ptr_u *)&local_538[16] = v3;
    *(uint8_t *)&local_5c8[96] = v7;
    if ((uint8_t)a3 == 0) {
        v10 = a1->f0x40_f32;
        if (a1->f0x60_8 > 1 || v2->f0x84_8 != 1) {
            xmm6 = (uint128_t)as_u32(v10);
        } else {
            v11 = sub_14436a190(((struct s_140a584c0_0 *)(v9)), v3->f0x778_32);
            v12 = (uint32_t)v11 - v3->f0x78c_32;
            if (v12 < 0) {
                v13 = 0x3f800000;
            } else {
                v14 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
                v14->vt->vf19(v14, &local_358, 1);
                v15 = local_358;
                v14->vt->vf17(v14, local_318);
                v16 = *(uint128_t *)local_308;
                v17 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v16, v_shuffle32x4(v16, *(uint128_u *)&local_308[16], 3, 0, 7, 4), 3, 3, 6, 4)), v15);
                v14->vt->vf17(v14, local_478);
                v18 = *(uint128_t *)&local_478[48];
                v19 = (uint32_t)v17;
                v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v21 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)&local_478[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)&local_478[16], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_478, v18)));
                v22 = v_shuffle32x4(v21, v18, 0, 1, 2, 7);
                v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v22));
                v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18), 0, 1, 2, 7);
                sub_1415d1a80(a1, local_318, ((struct class_146696f80 *)(v14)));
                v26 = *(uint128_t *)local_318;
                *(uint128_t *)&local_4b8[48] = v_sub16x8(v26, v25);
                v27 = v_shuffle32x4(v_fsub32x4(v26, v25), *(uint128_u *)&local_4b8[48], 0, 1, 2, 7);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = *(uint64_u *)(sub_14436a170(((struct s_140a584c0_0 *)(v9)), v3->f0x488_32) + 72);
                v30 = v_fmul32x4(v29, v29);
                v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = rsqrtps(v32);
                v34 = v2->f0x68_f32;
                v35 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27));
                v36 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) - v34) / (v2->f0x6c_f32 - v34), 0.0f), 1.0f), v2->f0x70_f32 + -1.0f, 1.0f);
                ((void (*)(FD_ANYARGS))sub_14169f830)(v9, *(uint32_u *)(a1->f0xf40_64 + 1912),   &v37);
                v38 = (float)v12 + as_f32((uint32_t)v37) - as_f32((uint32_t)sub_141570640(a1));
                if (!(v38 >= 0.0f)) {
                    v13 = (uint128_t)as_u32(v36);
                } else {
                    v39 = v2->f0x74_f32;
                    v13 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86((v38 - v39) / (v2->f0x78_f32 - v39), 0.0f), 1.0f), v2->f0x7c_f32 + -1.0f, 1.0f) * v36);
                }
                v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                v4 = *(uint8_t *)&local_5c8[71];
            }
            xmm6 = insert128(v13, as_u32(as_f32((uint32_t)v13) * v10), 0, 32);
        }
        *(ptr_u *)local_318 = (void *)&g_1466a2700;
        *(uint64_u *)&local_318[8] = 0x100000010;
        *(uint16_u *)local_308 = 0;
        if ((uint8_t)(uint64_t)v8 != 0) {
            v40 = (uint64_t)local_308;
        } else {
            v40 = (uint64_t)local_308;
            sub_1412ef870(((uint64_t)(a1)), ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])), ((struct class_1466a2700 *)(local_318)));
        }
    } else if (v7 == 0) {
        v41 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
        a1->f0xf78_64 = (v1 & 0xfffffffffdffffff) | ((v3->f0x4a4_32 & 4) << 23);
        sub_14169e930(a1, v41);
        if (a1->f0x60_8 <= 1 && (a1->f0x1085_8 & 0x10) != 0) {
            a1->f0xf7a_8 = a1->f0xf7a_8 | 0x80;
        }
        if (*(uint8_t *)&local_5c8[128] != 0) {
            a1->f0xf79_8 = a1->f0xf79_8 | 8;
        }
        if ((int8_t)a1->f0x1085_8 >= 0) {
            v42 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
            v43 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v42->f0x3b30_64 + 8))));
            sub_141b09ea0(a1, local_508, ((struct class_146696f80 *)(v42)));
            v44 = *(uint128_t *)(((char *)((void *)a1)) + 3696);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v44, 0)) & 7) != 0) {
                v45 = *(uint128_t *)local_508;
                v46 = v_fadd32x4(v45, v_fadd32x4(v44, *(uint128_u *)(((char *)((void *)a1)) + 3728)));
            } else {
                v45 = *(uint128_t *)local_508;
                v46 = v45;
            }
            if (v2->f0xab_8 != 1) {
                v47 = 0;
            } else {
                sub_1449387e0(a1, local_318, ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])));
                v48 = *(uint128_t *)(((char *)((void *)a1)) + 3712);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) != 0) {
                    v47 = v_fadd32x4(v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3744), v48), *(uint128_u *)local_318);
                } else {
                    v47 = *(uint128_t *)local_318;
                }
            }
            v49 = a1->f0x40_32;
            v50 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
            v51 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(v43 + 80));
            v50->vt->vf18(v50, local_318, 1);
            v52 = *(uint128_t *)local_318;
            v53 = rcpps(v52);
            v54 = v_fneg32x4(v51);
            v55 = v_fmuladd32x4(v_fneg32x4(v46), v_fmuladd32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)), v54);
            v56 = v_fmul32x4(v55, v55);
            v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, 0)) & 7) == 0) {
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v58)) != 0) goto L_b53;
            }
            v59 = rsqrtps(v58);
            v60 = v_fmul32x4(v59, v59);
            v61 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v60, v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
            v63 = (struct s_141be0e00_39 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)*(uint8_t *)(((char *)(v61)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
            v64 = v63->f0x80_64;
            v65 = sub_14069d310(((struct s_140001550_33 *)(v64)));
            if (v65 == 0) {
                *(uint128_t *)local_4b8 = 0;
                v66 = 0;
            } else {
                sub_14184ded0(*(uint32_u *)v65, local_4b8);
                v66 = *(uint128_t *)local_4b8;
            }
            v67 = v_fmul32x4(v66, v62);
            v68 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
            v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v68->vt->vf18(v68, local_318, 1, v60);
            v70 = *(uint128_t *)local_318;
            v71 = rcpps(v70);
            v72 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v_fmin_x86_32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), 0), v46)), v_fmuladd32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v54);
            if (v2->f0xab_8 != 1) {
                v73 = 0;
            } else {
                v74 = sub_14069d310(((struct s_140001550_33 *)(v64)));
                if (v74 == 0) {
                    *(uint128_t *)local_538 = 0;
                } else {
                    sub_14435f050(*(uint32_u *)v74, local_538);
                }
                v75 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
                v75->vt->vf19(v75, local_518, 1);
                v76 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v75->f0x3b30_64 + 8)))) + 56);
                sub_1451e9330(((struct class_146696f80 *)(v75)), v76, ((struct s_14031f560_33 *)(local_478)), 0);
                v77 = *(uint128_t *)(((char *)((void *)a1)) + 3680);
                v78 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_478));
                v79 = *(uint32_u *)&local_478[16];
                sub_14536b740(v78, *(uint64_u *)&local_478[8], ((struct s_14029a420_1 *)(local_318)));
                v80 = *(uint128_t *)local_318;
                v81 = *(uint128_t *)local_308;
                v82 = *(uint128_t *)&local_308[16];
                v83 = *(uint128_t *)&local_308[32];
                if (v79 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v78->f0x8_64)))) {
                    v84 = u128(0x3f80000000000000, 0x0);
                    v85 = 0;
                } else {
                    v86 = VCALL(v78, 30)(v78, v79);
                    VCALL(v78, 33)(v78, (uint32_t)v86, local_318);
                    v84 = *(uint128_t *)local_318;
                    v85 = *(uint128_t *)local_308;
                }
                v87 = (uint32_t)v77;
                v88 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
                v2 = ((struct s_14039dc10_41 *)(*(ptr_u *)&local_5c8[120]));
                v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                v90 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v82, v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v81, v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v80, v83)));
                v91 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                v92 = v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v91, v_shuffle32x4(v90, v90, 2, 0, 5, 7)));
                v93 = v_fadd32x4(v92, v92);
                v94 = v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v91)));
                v95 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v84, v84, 3, 3, 7, 7), *(uint128_u *)local_518), v_fsub32x4(v94, v_fadd32x4(v90, v85)));
                v88->vt->vf17(v88, local_318, v94, v89);
                v96 = (uint32_t)v95;
                v97 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), *(uint128_u *)&local_308[16], v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), *(uint128_u *)local_308, v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)local_318)));
                v98 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_shuffle32x4(v66, v66, 1, 2, 4, 7)))), *(uint128_u *)local_538), u128(0x8000000080000000, 0x8000000080000000), v47);
                v88->vt->vf21(v88, local_478, 1);
                v88->vt->vf17(v88, local_318);
                v99 = *(uint128_t *)local_308;
                v100 = *(uint128_t *)local_318;
                v101 = *(uint128_t *)&local_308[16];
                v102 = v_shuffle32x4(v100, v101, 0, 4, 1, 5);
                v103 = v_shuffle32x4(v99, 0, 0, 4, 1, 5);
                v104 = (uint32_t)v98;
                local_328 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v100, v101, 2, 6, 3, 7), v_shuffle32x4(v99, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v102, v103, 2, 6, 3, 7), v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v103, 0, 4, 1, 5), v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                sub_1403a24e0(local_318, ((struct s_1403a70e0_0 *)(local_478)), &local_328);
                sub_1415d4170(((struct class_146699020 *)(v88)), &local_338);
                v105 = v_shuffle32x4(v_fmul32x4(local_338, *(uint128_u *)local_318), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            }
            v107 = v_fmul32x4(v72, v72);
            v108 = *(uint8_t *)&local_5c8[71];
            v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
            v109 = (uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_shuffle32x4(v109, v109, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v4 = v108;
                    goto L_b53;
                }
            }
            v110 = (struct s_141be0e00_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5c8[72] + 0x3b30) + 8))));
            v111 = (struct s_141be0e00_45 *)v110->f0x90_64;
            v112 = (void *)v110->f0x0_64;
            v113 = v111->f0x2fc_f32;
            v114 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v111)) + 704))) & 7;
            v115 = a1->f0x104c_f32;
            v116 = !f32_unordered(0.0f, v115);
            if ((uint8_t)VTCALL(v112, 36)(v110, v112, v116)   != 0 || 0.0f > v111->f0x2fc_f32) {
                v117 = 0xffffffff;
                v118 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                v4 = *(uint8_t *)&local_5c8[71];
                v118->f0x790_32 = v117;
            } else {
                v4 = *(uint8_t *)&local_5c8[71];
                v8 = (struct class_14633d7c0 *)(((uint64_t)local_318 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                if (v113 > 0.0f) {
                    v119 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                    if (v119->f0x790_32 != v119->f0x78c_32 && v114 != 7 && ((uint32_t)a1->f0xf78_64 & 0x2000000) == 0) {
                        v119->f0x794_32 = v119->f0x794_32 + 1;
                        v120 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                        if (v120->f0x794_32 <= 3) {
                            v121 = v120->f0x78c_32;
                            v120->f0x790_32 = v121;
                        }
                    }
                }
            }
            local_348 = v73;
            local_398 = v72;
            sub_1420ca6c0(((struct s_140a584c0_0 *)(v9)), &local_398, &local_348, (!f32_lessgreater(0.0f, v115) & v116) | (v114 != 7));
        }
    L_b53:
        *(ptr_u *)local_318 = (void *)&g_1466a2700;
        *(uint64_u *)&local_318[8] = 0x100000010;
        *(uint16_u *)local_308 = 0;
        v40 = (uint64_t)local_308;
        xmm6 = 0;
        sub_1412ef870(((uint64_t)(a1)), ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])), ((struct class_1466a2700 *)(local_318)));
    } else {
        *(ptr_u *)local_318 = (void *)&g_1466a2700;
        *(uint64_u *)&local_318[8] = 0x100000010;
        *(uint16_u *)local_308 = 0;
        v40 = (uint64_t)local_308;
    }
    v122 = *(uint8_t *)&g_149fee3e0;
    *(ptr_u *)&local_538[24] = v9;
    if (v122 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v123 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v123 == NULL) {
                v8 = NULL;
            } else {
                ((struct class_1465e2470 *)(v123))->ctor();
                v8 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v8 != NULL) {
                    v8->f0x8_64 = 0x100000001;
                    v8->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v8->f0x10_64 = (uint64_t)v123;
                }
            }
            v124 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v124 != NULL) {
                v125 = v124->f0x8_32;
                v124->f0x8_32 = v125 - 1;
                if (v125 == 1) {
                    v124->vt->vf1(v124);
                    v126 = v124->f0xc_32;
                    v124->f0xc_32 = v126 - 1;
                    if (v126 == 1) {
                        v124->vt->vf2(v124);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v123;
            *(ptr_u *)&g_149fee410 = v8;
            *(uint8_t *)&g_149fee3e0 = 1;
            v2 = ((struct s_14039dc10_41 *)(*(ptr_u *)&local_5c8[120]));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        v8 = (struct class_14633d7c0 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
        v4 = *(uint8_t *)&local_5c8[71];
    }
    v127 = ((struct s_141be0e00_46 *)(*(ptr_u *)&g_149fee408));
    v128 = v127->f0x48_16;
    if (v128 != 0) {
        v129 = (struct s_141be0e00_47 *)a1->f0xf48_64;
        v130 = (struct s_141be0e00_48 *)v127->f0x40_64;
        v131 = v129->f0x18_32;
        v132 = v128;
        v133 = v130;
        do {
            v134 = v132 >> 1;
            v135 = ((char *)((void *)v133)) + (v134 << 4);
            v136 = *(uint32_u *)v135;
            v132 = v136 >= v131 ? v134 : ~v134 + v132;
            v133 = (struct s_141be0e00_48 *)(v136 < v131 ? (uint64_t)v135 + 16 : (uint64_t)v133);
        } while ((int64_t)v132 > 0);
        v137 = ((char *)((void *)v130)) + ((uint32_t)v128 << 4);
        if (v133 != v137 && v133->f0x0_32 == v131) {
            v138 = (void *)v133->f0x8_64;
            v139 = *(uint64_u *)&local_538[24];
            if (v138 != NULL) {
                v140 = v129->f0x20_64;
                *(uint64_u *)&local_5c8[88] = v140;
                if ((uint8_t)(uint64_t)v8 != 0) {
                    *(uint64_u *)&local_5c8[80] = 0;
                    v141 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                    goto L_b65;
                }
                if ((a1->f0xf78_8 & 8) != 0) {
                    a1->f0x1089_8 = a1->f0x1089_8 & 0xdf;
                } else {
                    v142 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                    *(uint64_u *)local_478 = v139;
                    *(uint64_u *)&local_478[8] = v140;
                    *(uint64_u *)&local_478[16] = v142;
                    v143 = VCALL(v138, 13)(v138, local_478, v140, v137);
                    a1->f0x1088_32 = (a1->f0x1088_32 & 0xffffdfff) | ((uint32_t)(uint8_t)v143 << 13);
                    if ((a1->f0xf78_8 & 8) == 0) {
                        v4 = *(uint8_t *)&local_5c8[71];
                        *(uint64_u *)&local_5c8[80] = 0;
                        v141 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                        goto L_b65;
                    }
                }
                v144 = (struct s_141be0e00_33 *)a1->f0xf40_64;
                v145 = VCALL(v138, 3)(v138);
                v146 = (void *)v144->f0x750_64;
                if (v146 == NULL) {
                    v147 = v145;
                } else {
                    v147 = VCALL(v146, 0)(v146, 1);
                }
                v144->f0x750_64 = v145;
                a1->f0xf78_8 = a1->f0xf78_8 & 0xf7;
                v4 = *(uint8_t *)&local_5c8[71];
                v8 = (struct class_14633d7c0 *)((v145 & 0xffffffffffffff00) | *(uint8_t *)&local_5c8[96]);
                *(uint64_u *)&local_5c8[80] = (v147 & 0xffffffffffffff00) | 1;
                v141 = *(uint64_u *)(a1->f0xf40_64 + 1872);
                goto L_b65;
            }
        }
    }
    *(uint64_u *)&local_5c8[88] = 0;
    *(uint64_u *)&local_5c8[80] = 0;
    v138 = NULL;
    v141 = 0;
L_b65:
    if ((uint8_t)(uint64_t)v8 == 0) {
        if (((uint32_t)a1->f0xf78_64 & 0x2000) != 0 && v4 == 1) {
            sub_141623d50(((struct s_141623d50_0 *)(local_478)), 0);
            sub_144938810(a1, ((struct class_1466998a0 *)(*(uint64_u *)&local_5c8[72])), ((struct s_144938810_2 *)(local_478)));
            v148 = v2->f0x88_32;
            v149 = ((struct s_141be0e00_49 *)(*(ptr_u *)(a1->f0xf48_64 + 32)));
            *(uint128_t *)(((char *)((void *)v149)) + 16) = *(uint128_t *)local_478;
            v150 = ((struct s_141be0e00_50 *)(*(ptr_u *)&local_478[16]));
            v151 = (struct s_141be0e00_50 *)v149->f0x20_64;
            if (v151 != v150) {
                if (v150 != NULL) {
                    v150->f0x10_32 = v150->f0x10_32 + 1;
                    v151 = (struct s_141be0e00_50 *)v149->f0x20_64;
                }
                if (v151 != NULL) {
                    v152 = v151->f0x10_32;
                    v151->f0x10_32 = v152 - 1;
                    if (v152 == 1) {
                        VCALL(v151, 0)(v151, 1);
                    }
                }
                v149->f0x20_64 = (uint64_t)v150;
                v150 = ((struct s_141be0e00_50 *)(*(ptr_u *)&local_478[16]));
            }
            *(v256_u *)(((char *)((void *)v149)) + 40) = *(v256_u *)&local_478[24];
            *(uint128_u *)(((char *)((void *)v149)) + 72) = *(uint128_u *)&local_478[56];
            *(uint128_u *)(((char *)((void *)v149)) + 88) = *(uint128_u *)&local_478[72];
            v153 = *(v256_u *)&local_478[88];
            v154 = *(v256_u *)&local_478[152];
            v155 = *(v256_u *)&local_478[180];
            *(v256_u *)(((char *)((void *)v149)) + 136) = *(v256_u *)&local_478[120];
            *(v256_u *)(((char *)((void *)v149)) + 168) = v154;
            *(v256_u *)(((char *)((void *)v149)) + 104) = v153;
            *(v256_u *)(((char *)((void *)v149)) + 196) = v155;
            v149->f0xe4_32 = *(uint32_u *)&local_478[212];
            v149->f0xf4_32 = v148;
            v149->f0xf8_32 = 0;
            v149->f0xf0_32 = 0x3e99999a;
            v149->f0xfc_64 = 0x3f8000003e4ccccd;
            v149->f0x104_16 = 1;
            if (v150 != NULL) {
                v156 = v150->f0x10_32;
                v150->f0x10_32 = v156 - 1;
                if (v156 == 1) {
                    VCALL(v150, 0)(v150, 1, trunc128_256(v154), trunc128_256(v155));
                }
            }
        }
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0) {
        v157 = ((struct s_141be0e00_51 *)(((char *)((void *)a1)) + 2944));
    } else {
        v157 = (struct s_141be0e00_51 *)(a1->f0xf40_64 + 416);
    }
    v158 = *(uint128_t *)v157;
    v159 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
    v160 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
    v161 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
    v162 = v_fmuladd32x4(v161, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v160, u128(0x3f800000, 0x0)));
    v163 = v_fadd32x4(v162, v162);
    v164 = v157->f0xc_32;
    sub_141b09c80(a1, local_368, ((struct class_146696f80 *)(v159)));
    v165 = *(uint32_u *)local_368;
    v166 = *(uint32_u *)&local_368[4];
    v167 = *(uint32_u *)&local_368[8];
    v159->vt->vf17(v159, local_478);
    *(uint128_t *)local_4b8 = v_fmuladd32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), *(uint128_u *)&local_478[32], v_fmuladd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), *(uint128_u *)&local_478[16], v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), *(uint128_u *)local_478)));
    v168 = a1->f0x60_8;
    if (v168 > 1) {
        v169 = 0;
    } else {
        v169 = sub_141570640(a1);
    }
    v170 = ((struct class_1466998a0 *)(*(ptr_u *)&local_5c8[72]));
    v171 = *(uint32_u *)(a1->f0xf40_64 + 1932);
    local_378 = v_fadd32x4(v_fmuladd32x4(v163, v_shuffle32x4(v164, v164, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v161), v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v160)));
    sub_141b0b330(v170, v168 != 2 ? (uint32_t)(v168 != 0) : 2, &local_378, local_4b8, v171, (uint32_t)v169, 0, ((uint64_t)(local_478)));
    *(uint32_u *)local_518 = 0xffffffff;
    v172 = *(uint64_u *)&local_5c8[88];
    v173 = (struct s_141be0e00_33 *)a1->f0xf40_64;
    v174 = v173->f0x790_32;
    *(uint8_t *)&local_508[72] = a1->f0x60_8 == 2;
    *(ptr_u *)local_508 = v138;
    *(uint64_u *)&local_508[8] = v172;
    *(uint64_u *)&local_508[16] = v141;
    *(ptr_u *)&local_508[24] = local_478;
    v175 = *(uint8_t *)&local_5c8[96];
    *(ptr_u *)&local_508[32] = local_318;
    *(uint128_u *)&local_508[48] = 0;
    *(uint32_u *)&local_508[64] = v174;
    *(uint8_t *)&local_508[68] = *(uint32_u *)&local_5c8[128];
    v176 = ((struct s_141be0e00_52 *)(*(ptr_u *)&local_5c8[120]));
    *(uint8_t *)&local_508[69] = 1;
    *(uint8_t *)&local_508[71] = 0;
    *(uint8_t *)&local_508[76] = 0;
    *(uint8_t *)&local_508[70] = v176->f0xaa_8;
    *(uint8_t *)&local_508[73] = v4 ^ 1;
    if (v175 == 0) {
        v173->f0x798_32 = 0xffffffff;
        *(ptr_u *)&local_508[48] = local_518;
        *(uint64_u *)&local_508[56] = a1->f0xf40_64 + 1944;
    }
    v177 = a1->f0x1084_32;
    v178 = ((struct s_140a584c0_0 *)(*(ptr_u *)&local_538[24]));
    v179 = *(uint64_u *)&local_5c8[80];
    *(uint8_t *)&local_508[74] = (uint8_t)(v177 >> 13) & 1;
    *(uint8_t *)&local_508[75] = (uint8_t)(v177 >> 14) & 1;
    *(uint64_u *)&local_508[40] = *(uint64_u *)&local_4b8[24];
    *(uint8_t *)&local_508[77] = v179;
    v180 = sub_144367c00(v178, ((struct s_144367c00_1 *)(local_508)), __noarg, __noarg);
    v181 = *(uint32_u *)local_518;
    if (v181 != -1) {
        v182 = (uint64_t)local_5c8 + *(uint16_u *)(v40 + ((uint64_t)v181 << 1));
        v183 = v182 + 736;
        if ((uint32_t)VCALL(v183, 1)(v183)   == 0 && *(uint8_t *)(v182 + 752) == 2) {
            v184 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v185 = (struct s_141be0e00_55 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v184)) + ((uint64_t)*(uint8_t *)(((char *)(v184)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            *(uint8_t *)(v185->f0x90_64 + 2321) = *(uint8_t *)(v182 + 748);
        }
    }
    if ((uint8_t)v180 != 0) {
        return (uint8_t)v180 == 0;
    }
    if ((a1->f0xf7b_8 & 2) != 0) {
        v186 = ((struct class_146699020 *)(*(ptr_u *)&local_538[16]));
        v187 = v186->f0x488_32;
        *(uint32_u *)(a1->f0xf40_64 + 1912) = v187;
        *(uint32_u *)(a1->f0xf40_64 + 1916) = 0;
        ((void (*)(FD_ANYARGS))sub_14169f830)(v178, v187,   &v188);
        a1->f0x1064_32 = v188;
    } else {
        v186 = ((struct class_146699020 *)(*(ptr_u *)&local_538[16]));
        if (v179 != 0 && (v186->f0x420_8 & 1) != 0) {
            v189 = (struct s_141be0e00_33 *)a1->f0xf40_64;
            v190 = v189->f0x798_32;
            if (v190 != -1) {
                v189->f0x77c_32 = *(uint32_u *)(((char *)(sub_1412eed20(v178, v190))) + 352);
            }
        }
    }
    if (*(uint8_t *)&local_5c8[71] == 0) {
        if ((a1->f0xf7b_8 & 4) != 0) {
            v191 = *(uint128_t *)(a1->f0xf40_64 + 400);
            v192 = a1->f0xf68_32;
            if (v192 != 0) {
                v193 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v192 << 4);
                if (*(uint16_u *)(v193 + 8) != (uint16_t)(v192 >> 16)) {
                    v194 = 0x3f800000;
                    v195 = 0;
                    v196 = 0x3f80000000000000;
                    v197 = u128(0x3f800000, 0x0);
                } else {
                    v198 = ((struct s_141be0e00_58 *)(*(ptr_u *)v193));
                    if (v198 == NULL) {
                        v194 = 0x3f800000;
                        v195 = 0;
                        v196 = 0x3f80000000000000;
                        v197 = u128(0x3f800000, 0x0);
                    } else {
                        v199 = ((struct s_141be0e00_60 *)(*(ptr_u *)(v198->f0x8_64 + 32)));
                        if (v199 == NULL) {
                            v200 = 0x3f800000;
                            v201 = u128(0x3f800000, 0x0);
                            v202 = 0x3f80000000000000;
                            v203 = 0;
                        } else if (v199->f0x10_8 != 6) {
                            v200 = 0x3f800000;
                            v201 = u128(0x3f800000, 0x0);
                            v202 = 0x3f80000000000000;
                            v203 = 0;
                        } else {
                            v204 = a1->f0xf6c_16;
                            if (v204 == 0xfffe) {
                                v200 = 0x3f800000;
                                v201 = u128(0x3f800000, 0x0);
                                v202 = 0x3f80000000000000;
                                v203 = 0;
                            } else {
                                v205 = (uint16_t)sub_1403dc2f0(v198, v204);
                                if (v205 == 0xffff || v205 >= v199->f0x9a_16) {
                                    v200 = 0x3f800000;
                                    v201 = u128(0x3f800000, 0x0);
                                    v202 = 0x3f80000000000000;
                                    v203 = 0;
                                } else {
                                    v206 = v199->f0x78_64 + ((uint32_t)v205 << 6);
                                    v200 = *(uint128_t *)v206;
                                    v201 = *(uint128_t *)(v206 + 32);
                                    v202 = *(uint128_t *)(v206 + 16);
                                    v203 = *(uint128_t *)(v206 + 48);
                                }
                            }
                        }
                        v207 = *(uint128_t *)(((char *)((void *)v198)) + 128);
                        v208 = *(uint128_t *)(((char *)((void *)v198)) + 80);
                        v209 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v210 = v_fmuladd32x4(v_shuffle64x2(v209, v209, 1, 3), 0x4200000042000000, v207);
                        v211 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v212 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v211), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v211, v211);
                        v213 = v_fround_rtz32x4(v_fmul32x4(v210, v212));
                        v214 = v_truncsats32to16x4(v_ftosi_rtz32x4(v213));
                        v215 = ((uint128_t)v214 << 64) | v214;
                        *(uint128_t *)&local_5c8[96] = v215;
                        *(uint128_t *)&local_5c8[128] = v_shuffle32x4(v_shuffle32x4(v210, v_fmuladd32x4(v_fneg32x4(v213), u128(0x4200000042000000, 0x4200000042000000), v210), 4, 5, 2, 3), v215, 0, 1, 2, 4);
                        v216 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                        v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                        v219 = rsqrtps(v218);
                        v220 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v198)) + 96), 4, 5, 6, 3);
                        v221 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v218) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v219, v219), v218), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v219, v219), v218);
                        v222 = rcpps(v221);
                        v223 = v_select32x4(v_fcmp_oeq32x4(v221, v221 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v221, v222, u128(0xbf800000bf800000, 0xbf800000bf800000))), v222, v222));
                        v224 = v_fmul32x4(v200, v223);
                        v225 = v_fmul32x4(v202, v223);
                        v226 = v_fmul32x4(v223, v201);
                        v227 = *(uint128_t *)&local_5c8[128];
                        v228 = (uint32_t)v224;
                        v229 = (uint32_t)v225;
                        v230 = (uint32_t)v226;
                        v231 = (uint32_t)v203;
                        v232 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v198)) + 112), 4, 5, 6, 3);
                        v233 = v_fmuladd32x4(v232, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmuladd32x4(v208, v_shuffle32x4(v231, v231, 0, 0, 0, 0), v227)));
                        v234 = v_shuffle32x4(v233, (uint128_t)*(uint32_u *)&local_5c8[96], 0, 1, 2, 4);
                        v235 = v_fround_rtz32x4(v_fmul32x4(v234, v212));
                        v236 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v235));
                        v194 = v_fmuladd32x4(v232, v_shuffle32x4(v224, v224, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v224, v224, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v208)));
                        v195 = v_shuffle32x4(v_shuffle32x4(v233, v_fmuladd32x4(v_fneg32x4(v235), u128(0x4200000042000000, 0x4200000042000000), v234), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v227), 0, 1, 2, 7);
                        v196 = v_shuffle32x4(v_fmuladd32x4(v232, v_shuffle32x4(v225, v225, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v225, v225, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v208))), 0, 0, 1, 2, 7);
                        v197 = v_shuffle32x4(v_fmuladd32x4(v232, v_shuffle32x4(v226, v226, 2, 2, 6, 6), v_fmuladd32x4(v220, v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v208))), 0, 0, 1, 2, 7);
                    }
                }
                v237 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v191, v191, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v238 = v_fmuladd32x4(v_shuffle64x2(v237, v237, 1, 3), 0x4200000042000000, v191);
                v239 = (uint32_t)v238;
                v240 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v241 = v_fmuladd32x4(v197, v_shuffle32x4(v238, v238, 2, 2, 6, 6), v_fmuladd32x4(v196, v_shuffle32x4(v238, v238, 1, 1, 5, 5), v_fmuladd32x4(v194, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v195)));
                v242 = v_shuffle32x4(v241, v195, 0, 1, 2, 7);
                v243 = v_fround_rtz32x4(v_fmul32x4(v242, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v240), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v240, v240)));
                v244 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v243));
                v191 = v_shuffle32x4(v_shuffle32x4(v241, v_fmuladd32x4(v_fneg32x4(v243), u128(0x4200000042000000, 0x4200000042000000), v242), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v195), 0, 1, 2, 7);
            }
            sub_1415d1a80(a1, local_538, ((struct class_146696f80 *)(*(uint64_u *)&local_5c8[72])));
            v245 = *(uint128_t *)local_538;
            *(uint128_t *)&local_4b8[32] = v_sub16x8(v245, v191);
            v246 = v_shuffle32x4(v_fsub32x4(v245, v191), *(uint128_u *)&local_4b8[32], 0, 1, 2, 7);
            v247 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v246, v246, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v248 = a1->f0xf40_64 + 1880;
            *(uint64_u *)v248 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v247, v247, 1, 3), 0x4200000042000000, v246), (uint128_t)*(uint64_u *)v248);
            a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfb;
        }
        sub_14169f360(v178, xmm6, a1->f0x60_8 == 2);
        v249 = a1->f0xf40_64 + 1912;
        *(float_u *)v249 = as_f32((uint32_t)xmm6) + *(float_u *)v249;
        v250 = a1->f0xf40_64 + 1916;
        *(float_u *)v250 = as_f32((uint32_t)xmm6) + *(float_u *)v250;
        a1->f0xf7a_8 = a1->f0xf7a_8 & 0xfb;
        v251 = (struct s_141be0e00_33 *)a1->f0xf40_64;
        v252 = ((char *)((void *)v251)) + 560;
        v253 = sub_1415707e0(((struct s_140a584c0_0 *)(v252)), v251->f0x78c_32);
        sub_1412ee8c0(((struct s_140a584c0_0 *)(v252)), local_388, (uint32_t)v253, 1.0f);
        v254 = *(uint128_t *)local_388;
        v255 = ((char *)((void *)v251)) + 416;
        v256 = (uint64_t)v254;
        v257 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v256, v256, 2, 0, 1, 3), v_fmul32x4(v_shuffle32x4(v256, v256, 1, 2, 0, 3), 0x3f800000));
        v258 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v257, v254, 0, 5, 2, 3), 4, 5, 2, 3);
        v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 2, 0, 5, 6), v_shuffle32x4(v258, v258, 1, 2, 4, 5));
        v260 = v_fadd32x4(v259, v_shuffle32x4(v258, v258, 0, 1, 6, 4));
        v261 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v258, v259), v260, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v262 = rsqrtps(v261);
        v263 = v_shuffle32x4(0, v257, 2, 0, 5, 4);
        v264 = (uint32_t)v257;
        v265 = v_shuffle32x4(v264, v264, 0, 0, 0, 0);
        v266 = v_shuffle32x4(v_shuffle32x4(v257, 0, 4, 5, 2, 3), v254, 0, 2, 4, 4);
        v267 = (uint32_t)v_fcmp_olt32x4(0, v260);
        v268 = v_fadd32x4(v263, v266);
        v269 = v_fsub32x4(v263, v266);
        v270 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v261), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262));
        v271 = v_shuffle32x4(v268, v269, 4, 1, 2, 3);
        v272 = v_shuffle32x4(v268, v269, 0, 5, 2, 3);
        v273 = (uint32_t)v270;
        v274 = *(uint32_u *)&local_388[4];
        v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
        v276 = v_select32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v270, v270, 3, 3, 7, 7), v_shuffle32x4(v269, v261, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v265, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v275, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v270, v270, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v268, v269, 1, 0, 6, 6), v261, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v265, v275), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v272, v272, 1, 2), v261, 0, 5, 2, 3), v_shuffle32x4(v270, v270, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v271, v271, 0, 2, 5, 4), v261, 4, 1, 2, 3)))));
        if (v251->f0x228_8 == 0) {
            *(uint128_t *)v255 = v276;
            *(uint128_t *)(((char *)((void *)v251)) + 448) = 0;
            *(uint128_t *)(((char *)((void *)v251)) + 512) = 0;
            v251->f0x228_8 = 1;
        }
        *(uint128_t *)(((char *)((void *)v251)) + 432) = v276;
        sub_1418cc710(((struct s_140438b20_0 *)(v255)), a1->f0x40_32, 1);
        sub_1415d1a80(a1, local_538, ((struct class_146696f80 *)(*(uint64_u *)&local_5c8[72])));
        v277 = a1->f0xf68_32;
        if (v277 != 0) {
            v278 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v277 << 4);
            if (*(uint16_u *)(v278 + 8) != (uint16_t)(v277 >> 16)) {
                v279 = 0;
                v280 = 0x3f800000;
                v281 = u128(0x3f800000, 0x0);
                v282 = 0x3f80000000000000;
            } else {
                v283 = ((struct s_141be0e00_61 *)(*(ptr_u *)v278));
                if (v283 == NULL) {
                    v279 = 0;
                    v280 = 0x3f800000;
                    v281 = u128(0x3f800000, 0x0);
                    v282 = 0x3f80000000000000;
                } else {
                    v284 = ((struct s_140940800_62 *)(*(ptr_u *)(v283->f0x8_64 + 32)));
                    if (v284 == NULL) {
                        v285 = 0x3f800000;
                        v286 = 0x3f80000000000000;
                        v287 = u128(0x3f800000, 0x0);
                        v288 = 0;
                    } else if (v284->f0x10_8 != 6) {
                        v285 = 0x3f800000;
                        v286 = 0x3f80000000000000;
                        v287 = u128(0x3f800000, 0x0);
                        v288 = 0;
                    } else {
                        v289 = a1->f0xf6c_16;
                        if (v289 == 0xfffe) {
                            v285 = 0x3f800000;
                            v286 = 0x3f80000000000000;
                            v287 = u128(0x3f800000, 0x0);
                            v288 = 0;
                        } else {
                            v290 = (uint16_t)sub_1403dc2f0(v283, v289);
                            if (v290 == 0xffff) {
                                v285 = 0x3f800000;
                                v286 = 0x3f80000000000000;
                                v287 = u128(0x3f800000, 0x0);
                                v288 = 0;
                            } else if (v290 >= v284->f0x9a_16) {
                                v285 = 0x3f800000;
                                v286 = 0x3f80000000000000;
                                v287 = u128(0x3f800000, 0x0);
                                v288 = 0;
                            } else {
                                v291 = v284->f0x78_64 + ((uint32_t)v290 << 6);
                                v285 = *(uint128_t *)v291;
                                v286 = *(uint128_t *)(v291 + 16);
                                v287 = *(uint128_t *)(v291 + 32);
                                v288 = *(uint128_t *)(v291 + 48);
                            }
                        }
                    }
                    v292 = *(uint128_t *)(((char *)((void *)v283)) + 128);
                    v293 = *(uint128_t *)(((char *)((void *)v283)) + 80);
                    v294 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v283)) + 96), 4, 5, 6, 3);
                    v295 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v292, v292, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v296 = v_fmuladd32x4(v_shuffle64x2(v295, v295, 1, 3), 0x4200000042000000, v292);
                    v297 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v298 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v297), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v297, v297);
                    v299 = v_fround_rtz32x4(v_fmul32x4(v296, v298));
                    v300 = v_truncsats32to16x4(v_ftosi_rtz32x4(v299));
                    v301 = ((uint128_t)v300 << 64) | v300;
                    v302 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                    v303 = v_shuffle32x4(v_shuffle32x4(v296, v_fmuladd32x4(v_fneg32x4(v299), u128(0x4200000042000000, 0x4200000042000000), v296), 4, 5, 2, 3), v301, 0, 1, 2, 4);
                    v304 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                    v306 = rsqrtps(v305);
                    v307 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v305) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v306, v306), v305), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v306, v306), v305);
                    v308 = rcpps(v307);
                    v309 = v_select32x4(v_fcmp_oeq32x4(v307 ^ u128(0x8000000080000000, 0x8000000080000000), v307), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v307, v308, u128(0xbf800000bf800000, 0xbf800000bf800000))), v308, v308));
                    v310 = v_fmul32x4(v285, v309);
                    v311 = v_fmul32x4(v286, v309);
                    v312 = v_fmul32x4(v287, v309);
                    v313 = (uint32_t)v310;
                    v314 = (uint32_t)v311;
                    v315 = (uint32_t)v312;
                    v316 = (uint32_t)v288;
                    v317 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v283)) + 112), 4, 5, 6, 3);
                    v318 = v_fmuladd32x4(v317, v_shuffle32x4(v288, v288, 2, 2, 2, 2), v_fmuladd32x4(v294, v_shuffle32x4(v288, v288, 1, 1, 1, 1), v_fmuladd32x4(v293, v_shuffle32x4(v316, v316, 0, 0, 0, 0), v303)));
                    v319 = v_shuffle32x4(v318, v301, 0, 1, 2, 4);
                    v320 = v_fround_rtz32x4(v_fmul32x4(v319, v298));
                    v321 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v320));
                    v279 = v_shuffle32x4(v_shuffle32x4(v318, v_fmuladd32x4(v_fneg32x4(v320), u128(0x4200000042000000, 0x4200000042000000), v319), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v321, v321, 0, 0, 0, 0), v303), 0, 1, 2, 7);
                    v280 = v_fmuladd32x4(v317, v_shuffle32x4(v310, v310, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v310, v310, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v313, v313, 0, 0, 0, 0), v293)));
                    v281 = v_shuffle32x4(v_fmuladd32x4(v317, v_shuffle32x4(v312, v312, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v312, v312, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v293))), 0, 0, 1, 2, 7);
                    v282 = v_shuffle32x4(v_fmuladd32x4(v317, v_shuffle32x4(v311, v311, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v311, v311, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0), v293))), 0, 0, 1, 2, 7);
                }
            }
            v322 = *(uint128_t *)local_538;
            v323 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v322, v322, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v324 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v279, v279, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v325 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v323, v323, 1, 3), v322), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v324, v324, 1, 3), v_fneg32x4(v279)));
            v326 = v_shuffle32x4(v280, v281, 0, 4, 1, 5);
            v327 = v_shuffle32x4(v282, 0, 0, 4, 1, 5);
            v328 = (uint32_t)v325;
            v329 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v280, v281, 2, 6, 3, 7), v_shuffle32x4(v282, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v325, v325, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v326, v327, 2, 6, 3, 7), v_shuffle32x4(v325, v325, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v328, v328, 0, 0, 0, 0), v_shuffle32x4(v326, v327, 0, 4, 1, 5))));
            v330 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v331 = v_fround_rtz32x4(v_fmul32x4(v329, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v330), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v330, v330)));
            v332 = v_truncsats32to16x4(v_ftosi_rtz32x4(v331));
            *(uint128_t *)local_538 = v_shuffle32x4(v_shuffle32x4(v329, v_fmuladd32x4(v_fneg32x4(v331), u128(0x4200000042000000, 0x4200000042000000), v329), 4, 5, 2, 3), ((uint128_t)v332 << 64) | v332, 0, 1, 2, 4);
        }
        *(uint128_t *)(a1->f0xf40_64 + 400) = *(uint128_t *)local_538;
        v333 = (struct s_141be0e00_33 *)a1->f0xf40_64;
        v334 = v333->f0x78c_32;
        v335 = ((char *)((void *)v333)) + 560;
        if (a1->f0x60_8 > 1) {
            v336 = *(float_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v335)), v334 + 1) + 216);
        } else {
            v337 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v335)), v334) + 216);
            v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
            v339 = (struct s_141be0e00_65 *)sub_1415707a0(((struct s_140a584c0_0 *)(v335)), v334 + 1);
            if (v339 == NULL) {
                v336 = as_f32((uint32_t)v338);
            } else {
                v340 = v339->f0xd8_f32;
                v341 = (uint32_t)sub_141570640(a1);
                v342 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v343 = v_fround_rdn32x4(v342);
                v344 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v343), v_fmul32x4(v342, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v345 = v_fmul32x4(v344, v344);
                v346 = v_fmuladd32x4(v345, v_fmuladd32x4(v345, v_fmuladd32x4(v345, v_fmuladd32x4(v345, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v347 = (uint128_t)as_u32(v340 - as_f32((uint32_t)v338));
                v336 = as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v343) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v344), v346, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v346, v344)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v347, v347, 0, 0, 0, 0), v338));
            }
        }
        v348 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v349 = (struct s_141be0e00_68 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v348)) + ((uint64_t)*(uint8_t *)(((char *)(v348)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        *(float_u *)(v349->f0x90_64 + 756) = 1.0f - v336;
    } else {
        if (a1->f0x60_8 > 1) {
            a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfd;
            return (uint8_t)v180 == 0;
        }
        v350 = sub_1415707e0(v178, *(uint32_u *)(a1->f0xf40_64 + 1932) + 1);
        v351 = (uint32_t)sub_14013d470(v186->f0x24c_32) ^ ((uint32_t)v350 + 1);
        v352 = (struct s_141be0e00_57 *)sub_1412eed00(v178, (uint32_t)v350);
        v353 = v352->f0x14c_32 & 0x120;
        if (((v353 ^ 0x120) | v351) == 0) {
            v354 = (uint32_t)(as_f32((uint32_t)sub_141570640(a1)) > 0.8f) << 1;
            a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffffd) | v354;
        } else {
            if (v353 != 32) {
                v355 = 0;
            } else {
                if (!(v352->f0x144_f32 > 0.3f)) {
                    v356 = 0;
                    a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffffd) | v356;
                    a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfd;
                    return (uint8_t)v180 == 0;
                }
                v355 = (uint32_t)(as_f32((uint32_t)sub_141570640(a1)) > 0.8f) << 1;
            }
            a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffffd) | v355;
        }
    }
    a1->f0xf7b_8 = a1->f0xf7b_8 & 0xfd;
    return (uint8_t)v180 == 0;
}
