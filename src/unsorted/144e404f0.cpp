#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e404f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038650.h"
#include "unsorted/140038920.h"
#include "unsorted/1400389e0.h"
#include "unsorted/140038aa0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140039840.h"
#include "unsorted/140039bd0.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14016a100.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140229980.h"
#include "unsorted/1402357a0.h"
#include "unsorted/140275110.h"
#include "unsorted/14031c2f0.h"
#include "unsorted/140350610.h"
#include "unsorted/140736230.h"
#include "unsorted/140900fb0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/140c6f790.h"
#include "unsorted/140d95330.h"
#include "unsorted/141fe9870.h"
#include "unsorted/14374f0a0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e44170.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144ebf7f0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14506f090.h"
#include "unsorted/1450705d0.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14522e030.h"
#include "unsorted/1455db8cc.h"

void sub_144e404f0(struct s_144e404f0_0 *a1)
{
    void *v1;
    struct s_144e404f0_32 *v2;
    float v3, v4, v5, v6, v7, v8;

    sub_144e405c0(a1);
    sub_144e43df0(a1);
    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144e404f0_32 *)sub_144f56f90(v1);
    if (v2 == NULL) {
        return;
    }
    sub_144e40660(a1, ((struct s_140901660_0 *)(v2)));
    sub_144e43b00(a1, ((struct s_144e43b00_1 *)(v2)));
    v3 = v2->f0x170_f32;
    v4 = a1->f0x38_f32;
    v5 = *(float_u *)&g_14abce278;
    if (v4 > v3) {
        v6 = f32_fma(v5, 6.0f, v3);
        v7 = v6;
        v8 = v4;
    } else {
        if (!(v3 > v4)) {
            sub_144e405a0(v2, v3); return;
        }
        v6 = f32_fma(v5, -6.0f, v3);
        v7 = v4;
        v8 = v6;
    }
    if (!(v7 > v8)) {
        sub_144e405a0(v2, v6); return;
    }
    sub_144e405a0(v2, v4); return;
}

__regs_t sub_144e405a0(struct s_144e405a0_0 *a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x170_f32;
    if (v1 != a2) {
        a1->f0x170_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_144e405c0(struct s_144e405c0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(*(uint64_u *)(v1 + 32) + 1035) & 4) != 0) {
        if ((a1->f0xd5_8 & 2) == 0) {
            v2 = 0x3f800000;
        } else {
            v2 = 0;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40610)(*(uint32_u *)(v1 + 156),   &v2);
    }
    a1->f0x20_32 = v2;
    return;
}

void sub_144e40610(uint32_t a1)
{
    struct s_144e40610_32 *v1;
    struct s_144e40610_33 *v2;
    uint32_t v3;

    v1 = (struct s_144e40610_32 *)sub_144fe39f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144e40610_33 *)sub_144ebf7f0(((struct s_14019bd30_0 *)(v1->f0x88_64)));
        if (v2 != NULL) {
            v3 = v2->f0xd0_32;
            if ((v3 & 0x7ff) == 576) {
                sub_140039bd0(((struct s_140001440_32 *)(v2->f0x10_64)), v3); return;
            }
        }
    }
    return;
}

void sub_144e40660(struct s_144e40660_0 *a1, struct s_144e40660_1 *a2)
{
    float v1, v2, v7, v8, v9, v12;
    uint64_t v3;
    struct s_144e40660_32 *v4;
    uint128_t v5, v6, v10;
    bool v11;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = v1 * 0.5f;
    if ((uint8_t)sub_14522e030(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x8b0_8) != 0) {
        sub_14374f0a0(((struct s_140d95960_35 *)(a2)));
    } else {
        sub_144e407b0(((struct s_140d95960_35 *)(a2)), v2);
    }
    sub_144e40830(((struct s_144e40830_0 *)(a2)), v2);
    v3 = a1->f0x8_64;
    v4 = (struct s_144e40660_32 *)sub_1450572a0(*(uint32_u *)((v3 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        if ((uint8_t)sub_14506f5d0() != 0) {
            if ((uint8_t)sub_14506f540() != 0) {
                v5 = (uint128_t)as_u32(v1);
            } else {
                v5 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            v5 = (uint128_t)as_u32(v2);
        }
        sub_144e407f0(((struct s_140b25f70_41 *)(a2)), v5);
        v3 = a1->f0x8_64;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_144e408d0)(v3,   &v6);
    v7 = a1->f0x34_f32;
    v8 = *(float_u *)&g_14abce278;
    if (as_f32((uint32_t)v6) > v7) {
        v9 = f32_fma(v8, 0.2f, v7);
        v10 = (uint128_t)as_u32(v9);
        v11 = !(v9 > as_f32((uint32_t)v6));
    } else {
        if (!(v7 > as_f32((uint32_t)v6))) {
            sub_144e40790(((struct s_140c6fe80_0 *)(a2)), v7); return;
        }
        v12 = f32_fma(v8, -0.2f, v7);
        v10 = (uint128_t)as_u32(v12);
        v11 = !(as_f32((uint32_t)v6) > v12);
    }
    a1->f0x34_32 = v10;
    if (v11) {
        sub_144e40790(((struct s_140c6fe80_0 *)(a2)), v10); return;
    }
    a1->f0x34_32 = v6;
    sub_144e40790(((struct s_140c6fe80_0 *)(a2)), v6); return;
}

__regs_t sub_144e40790(struct s_144e40790_0 *a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x454_f32;
    if (v1 != a2) {
        a1->f0x454_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

__regs_t sub_144e407b0(struct s_144e407b0_0 *a1, float a2)
{
    uint64_t rax;
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x440_f32;
    v2 = v1 - a2;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (f32_lessgreater(v1, as_f32((uint32_t)v3)) || f32_unordered(v1, as_f32((uint32_t)v3))) {
        a1->f0x440_32 = v3;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   v3);
}

__regs_t sub_144e407f0(struct s_144e407f0_0 *a1, float a2)
{
    uint64_t rax;
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x450_f32;
    v2 = v1 + a2;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (f32_lessgreater(v1, as_f32((uint32_t)v3)) || f32_unordered(v1, as_f32((uint32_t)v3))) {
        a1->f0x450_32 = v3;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   v3);
}

void sub_144e40830(struct s_144e40830_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x448_f32;
    v2 = a1->f0x44c_f32;
    v3 = v1 - a2;
    v4 = v2 - a2;
    v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    if (v1 != v5) {
        a1->f0x448_f32 = v5;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
        v6 = a1->f0x44c_f32;
    } else {
        v6 = v2;
    }
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    if (v6 != v7) {
        a1->f0x44c_f32 = v7;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

uint128_t sub_144e408d0(uint64_t a1)
{
    uint64_t v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5, v6, v9;
    float v7, v8, v10;
    uint128_t local_68;
    uint32_t local_50;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_144e409c0_0 *)sub_144db7a10(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_50)));
        if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(*(uint64_u *)(v1 + 32))), ((struct s_1400095e0_35 *)(&local_50))) == 0) {
            v3 = 0;
        } else {
            sub_144e409c0(v2, &local_68);
            v4 = local_68;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
            v10 = as_f32((uint32_t)v9) / as_f32(local_50);
            v3 = ~insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        }
    }
    return v3;
}

void sub_144e409c0(struct s_144e409c0_0 *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_144e40a00(a1, &local_28);
    sub_144e44170(a1->f0x8_64, &local_38);
    *(uint128_t *)a2 = v_fsub32x4(local_28, local_38);
    return;
}

void sub_144e40a00(struct s_144e40a00_0 *a1, void *a2)
{
    struct s_144e40a00_33 *v1;
    uint128_t v2, v66, v67, v68, v69, v70, v72, v73, v75, v76, v77, v78, v79, v142, v382;
    uint32_t v3, v14, v16, v18, v21, v22, v30, v50, v52, v54, v56, v58, v90, v91, v94, v97, v98, v126,
        v127, v130, v133, v134, v152, v153, v156, v159, v160, v188, v189, v192, v195, v196, v214, v215,
        v216, v218, v219, v224, v233, v244, v245, v246, v248, v249, v254, v268, v269, v272, v275, v276,
        v305, v306, v309, v312, v313, v337, v338, v339, v341, v342, v347, v366, v367, v368, v370, v371,
        v376, v394, v395, v396, v398, v399, v404, v422, v423, v424, v426, v427, v432, v450, v451, v452,
        v454, v455, v460, v478, v479, v480, v482, v483, v488;
    struct s_144e40a00_34 *v4;
    void *v5, *v12, *v32, *v44, *v48, *v80, *v81, *v88, *v107, *v117, *v120, *v124, *v143, *v144, *v150,
        *v169, *v182, *v186, *v205, *v231, *v266, *v284, *v296, *v299, *v303, *v328, *v354, *v383, *v385,
        *v410, *v437, *v439, *v441, *v466;
    uint64_t v6, v8, v9, v11, v13, v15, v31, v33, v45, v47, v49, v51, v71, v82, v84, v85, v87, v89, v93,
        v106, v108, v121, v123, v125, v129, v145, v146, v147, v149, v151, v155, v168, v170, v183, v185,
        v187, v191, v204, v208, v210, v211, v213, v223, v230, v232, v236, v238, v240, v241, v243, v253,
        v262, v263, v265, v267, v271, v285, v300, v302, v304, v308, v324, v327, v331, v333, v334, v336,
        v346, v353, v355, v358, v360, v362, v363, v365, v375, v384, v388, v390, v391, v393, v403, v409,
        v411, v414, v416, v418, v419, v421, v431, v440, v444, v446, v447, v449, v459, v465, v467, v470,
        v472, v474, v475, v477, v487;
    uint16_t v7, v38, v39, v41, v83, v113, v114, v116, v176, v177, v179, v206, v235, v237, v261, v291,
        v293, v295, v329, v356, v359, v386, v412, v415, v442, v469, v471;
    struct s_144e40a00_35 *v10, *v34, *v43, *v46, *v86, *v109, *v119, *v122, *v148, *v171, *v181, *v184,
        *v209, *v212, *v239, *v242, *v260, *v264, *v286, *v298, *v301, *v332, *v335, *v361, *v364, *v389,
        *v392, *v417, *v420, *v445, *v448, *v473, *v476;
    bool v17, v19, v24, v28, v53, v55, v60, v64, v92, v95, v100, v104, v128, v131, v136, v140, v154, v157,
        v162, v166, v190, v193, v198, v202, v217, v222, v225, v226, v229, v247, v252, v255, v256, v259,
        v270, v273, v278, v282, v307, v310, v315, v319, v340, v345, v348, v349, v352, v369, v374, v377,
        v380, v397, v402, v405, v408, v425, v430, v433, v436, v453, v458, v461, v464, v481, v486, v489,
        v492;
    int64_t v20, v23, v25, v26, v27, v57, v59, v61, v62, v63, v96, v99, v101, v102, v103, v132, v135,
        v137, v138, v139, v158, v161, v163, v164, v165, v194, v197, v199, v200, v201, v220, v221, v227,
        v228, v250, v251, v257, v258, v274, v277, v279, v280, v281, v311, v314, v316, v317, v318, v343,
        v344, v350, v351, v372, v373, v378, v379, v400, v401, v406, v407, v428, v429, v434, v435, v456,
        v457, v462, v463, v484, v485, v490, v491;
    struct s_144e40a00_40 *v29, *v105, *v167, *v203, *v283, *v320, *v323;
    uint8_t v35, v37, v110, v112, v141, v174, v175, v234, v288, v325, v326, v357, v413, v468;
    struct s_144e40a00_51 *v36;
    struct s_144e40a00_86 *v40;
    struct s_144e40a00_43 *v42, *v118, *v180, *v297;
    int8_t v65;
    struct s_144e40a00_63 *v74;
    struct s_144e40a00_68 *v111;
    struct s_144e40a00_90 *v115;
    struct s_144e40a00_82 *v172;
    struct s_144e40a00_83 *v173;
    struct s_144e40a00_96 *v178;
    struct s_144e40a00_94 *v207;
    struct s_144e40a00_41 *v287;
    struct s_144e40a00_42 *v289;
    struct s_144e40a00_97 *v290;
    struct s_144e40a00_98 *v292;
    struct s_144e40a00_99 *v294;
    struct s_144e40a00_44 *v321, *v322;
    struct s_144e40a00_91 *v330;
    struct s_144e43960_0 *v381, *v438;
    struct s_144e40a00_87 *v387;
    struct s_144e40a00_76 *v443;
    uint8_t local_108[24];
    uint8_t local_f0[56];
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    v3 = (uint32_t)(uint16_t)v2 | 0x10000;
    if (v1 == NULL) {
        VCALL(a1, 43)(a1, a2, 0, v3); return;
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_f0[32] = a2;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    v7 = *(uint16_u *)v6;
    *(uint64_u *)&local_f0[48] = v6;
    if (v7 == 0) {
        *(uint32_u *)&local_108[16] = v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v8 == 0) {
            v9 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v10 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v10->f0x1440_8 = 1;
                v11 = sub_1400063f0();
                v10->f0x1438_64 = v11;
                v12 = ((char *)((void *)v10)) + 5176;
            } else {
                v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v11 = *(uint64_u *)v12;
            }
            if (v11 != v9) {
                v13 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v11 = sub_1400063f0();
                    *(uint64_u *)v12 = v11;
                }
                if (v11 != v13) {
                    v14 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b470:
                        v15 = v14;
                        if ((v14 & 0x1ff0000) == 0) {
                            v16 = *(uint32_u *)&g_14a95deb8;
                            v17 = v14 == v16;
                            *(uint32_u *)&g_14a95deb8 = v17 ? v14 + 1 : v16;
                            if (v17) break;
                            v14 = v17 ? v15 : (uint64_t)v16;
                        } else {
                            v18 = *(uint32_u *)&g_14a95deb8;
                            v19 = v14 == v18;
                            *(uint32_u *)&g_14a95deb8 = v19 ? v14 + 256 : v18;
                            if (v14 != v18) {
                                v14 = v19 ? v15 : (uint64_t)v18;
                                continue;
                            }
                            v20 = *(uint64_u *)&g_14a95dec0;
                            v21 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v22 = v21;
                            while (v22 != 0) {
                                if (v20 < 4294967296) {
                                    pause();
                                    v20 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v23 = *(uint64_u *)&g_14a95dec0;
                                    v24 = v20 == v23;
                                    *(uint64_u *)&g_14a95dec0 = v24 ? v20 + -4294967296 : v23;
                                    v25 = v24 ? v20 : v23;
                                    if (v20 == v25) {
                                        v14 = v15;
                                        goto continue_b470;
                                    }
                                    v20 = v25;
                                }
                                v22 = v22 - 1;
                            }
                            v26 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_108 = v26;
                                for (; v26 <= 4294967295; v26 = *(uint64_u *)local_108) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                        v14 = v15;
                                        goto continue_b470;
                                    }
                                }
                                v27 = *(uint64_u *)&g_14a95dec0;
                                v28 = v26 == v27;
                                *(uint64_u *)&g_14a95dec0 = v28 ? v26 + -4294967296 : v27;
                                v26 = v28 ? v26 : v27;
                            } while (*(uint64_u *)local_108 != (uint64_t)v26);
                            v14 = v15;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v29 = (struct s_144e40a00_40 *)v1->f0x38_64;
        if (v29 == NULL) {
            v30 = *(uint32_u *)&local_108[16];
            v31 = 0xffffffff;
        } else {
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            v33 = v29->f0xa8_64;
            v34 = ((struct s_14002dab0_33 *)(*(ptr_u *)v32));
            v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v36 = ((struct s_140038110_0 *)(((char *)((void *)v34)) + 4848));
            if (v35 != 0) {
                v31 = 0;
                v37 = v35;
            } else {
                v31 = 0;
                sub_1455db994();
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            for (;;) {
                v38 = v34->f0x12ea_16;
                if (v31 < v38) {
                    if (v37 == 0) {
                        sub_1455db994();
                        v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v36->f0x0_64 != v33) {
                        v31 = v31 + 1;
                        v36 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 16));
                        if (v37 != 0) continue;
                        sub_1455db994();
                        v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        continue;
                    }
                    v36->f0x8_16 = v36->f0x8_16 + 1;
                } else {
                    if (v37 == 0) {
                        sub_1455db994();
                        v39 = v34->f0x12ea_16;
                        v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34->f0x12ea_16 = v39 + 1;
                        if (v40->f0x8_8 != 0) {
                            v41 = v39;
                        } else {
                            sub_1455db994();
                            v41 = v39;
                        }
                    } else {
                        v34->f0x12ea_16 = v38 + 1;
                        v41 = v38;
                    }
                    v42 = (struct s_144e40a00_43 *)v29->f0xa8_64;
                    v31 = v41;
                    v43 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v44 = ((char *)((void *)v43)) + ((uint32_t)v41 << 4);
                    *(ptr_u *)(((char *)(v44)) + 4848) = v42;
                    *(uint16_u *)(((char *)(v44)) + 4856) = 1;
                    v45 = v42->f0x20_64;
                    if (v43->f0x1440_8 != 1) {
                        v46 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v46->f0x1440_8 = 1;
                        v47 = sub_1400063f0();
                        v46->f0x1438_64 = v47;
                        v48 = ((char *)((void *)v46)) + 5176;
                    } else {
                        v48 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v47 = *(uint64_u *)v48;
                    }
                    if (v47 != v45) {
                        v49 = v42->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v47 = sub_1400063f0();
                            *(uint64_u *)v48 = v47;
                        }
                        if (v47 != v49) {
                            v50 = v42->f0x8_32;
                            for (;;) {
                            continue_b487:
                                v51 = v50;
                                if ((v50 & 0x1ff0000) == 0) {
                                    v52 = v42->f0x8_32;
                                    v53 = v50 == v52;
                                    v42->f0x8_32 = v53 ? v50 + 1 : v52;
                                    if (v53) break;
                                    v50 = v53 ? v51 : (uint64_t)v52;
                                } else {
                                    v54 = v42->f0x8_32;
                                    v55 = v50 == v54;
                                    v42->f0x8_32 = v55 ? v50 + 256 : v54;
                                    if (v50 != v54) {
                                        v50 = v55 ? v51 : (uint64_t)v54;
                                        continue;
                                    }
                                    v56 = ((uint32_t)v42->f0x10_64 >> 7) & 0xffffff;
                                    v57 = v42->f0x10_64;
                                    v58 = v56;
                                    while (v58 != 0) {
                                        if (v57 < 4294967296) {
                                            pause();
                                            v57 = v42->f0x10_64;
                                        } else {
                                            v59 = v42->f0x10_64;
                                            v60 = v57 == v59;
                                            v42->f0x10_64 = v60 ? v57 + -4294967296 : v59;
                                            v61 = v60 ? v57 : v59;
                                            if (v57 == v61) {
                                                v50 = v51;
                                                goto continue_b487;
                                            }
                                            v57 = v61;
                                        }
                                        v58 = v58 - 1;
                                    }
                                    v62 = v42->f0x10_64;
                                    do {
                                        *(uint64_u *)local_108 = v62;
                                        for (; v62 <= 4294967295; v62 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(((char *)((void *)v42)) + 16, 1, local_108) != 0) {
                                                v50 = v51;
                                                goto continue_b487;
                                            }
                                        }
                                        v63 = v42->f0x10_64;
                                        v64 = v62 == v63;
                                        v42->f0x10_64 = v64 ? v62 + -4294967296 : v63;
                                        v62 = v64 ? v62 : v63;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v62);
                                    v50 = v51;
                                }
                            }
                        }
                    }
                }
                v30 = *(uint32_u *)&local_108[16];
                break;
            }
        }
    } else {
        v30 = v3;
        v31 = 0xffffffff;
    }
    v65 = v1->f0x1a_8;
    if ((v65 & 0x20) != 0) {
        v66 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66);
        v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v70 = v_fround_rtz32x4(v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69)));
        v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
        v72 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
        if (v65 < 0) {
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
            v75 = v74->f0x50_32;
            v76 = v74->f0x54_32;
            v77 = v74->f0x58_32;
            v78 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 112), 4, 5, 6, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 96), 4, 5, 6, 3), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72))));
        } else {
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v78 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v72);
        }
        sub_144e43930(v1, ((struct s_14016a100_0 *)(&local_a0)));
        v80 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_f0[40] = local_a0;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v80)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v81 = (void *)*(uint64_t __seg_gs *)0x58;
            v82 = *(uint64_u *)v81 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v81)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v83 = *(uint16_u *)v82;
        *(uint64_u *)&local_f0[24] = v82;
        if (v83 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v84 == 0) {
                v85 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v86 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v86->f0x1440_8 = 1;
                    v87 = sub_1400063f0();
                    v86->f0x1438_64 = v87;
                    v88 = ((char *)((void *)v86)) + 5176;
                } else {
                    v88 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v87 = *(uint64_u *)v88;
                }
                v30 = v30;
                if (v87 != v85) {
                    v89 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v87 = sub_1400063f0();
                        *(uint64_u *)v88 = v87;
                    }
                    if (v87 != v89) {
                        v90 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                        continue_b503:
                            if ((v90 & 0x1ff0000) == 0) {
                                v91 = *(uint32_u *)&g_14a95deb8;
                                v92 = v90 == v91;
                                *(uint32_u *)&g_14a95deb8 = v92 ? v90 + 1 : v91;
                                if (v92) break;
                                v90 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                            } else {
                                v93 = v90;
                                v94 = *(uint32_u *)&g_14a95deb8;
                                v95 = v90 == v94;
                                *(uint32_u *)&g_14a95deb8 = v95 ? v90 + 256 : v94;
                                if (v90 != v94) {
                                    v90 = v95 ? v93 : (uint64_t)v94;
                                    continue;
                                }
                                v96 = *(uint64_u *)&g_14a95dec0;
                                v97 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                v98 = v97;
                                while (v98 != 0) {
                                    if (v96 < 4294967296) {
                                        pause();
                                        v96 = *(uint64_u *)&g_14a95dec0;
                                    } else {
                                        v99 = *(uint64_u *)&g_14a95dec0;
                                        v100 = v96 == v99;
                                        *(uint64_u *)&g_14a95dec0 = v100 ? v96 + -4294967296 : v99;
                                        v101 = v100 ? v96 : v99;
                                        if (v96 == v101) {
                                            v90 = v93;
                                            goto continue_b503;
                                        }
                                        v96 = v101;
                                    }
                                    v98 = v98 - 1;
                                }
                                v102 = *(uint64_u *)&g_14a95dec0;
                                do {
                                    *(uint64_u *)local_108 = v102;
                                    for (; v102 <= 4294967295; v102 = *(uint64_u *)local_108) {
                                        if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                            v90 = v93;
                                            goto continue_b503;
                                        }
                                    }
                                    v103 = *(uint64_u *)&g_14a95dec0;
                                    v104 = v102 == v103;
                                    *(uint64_u *)&g_14a95dec0 = v104 ? v102 + -4294967296 : v103;
                                    v102 = v104 ? v102 : v103;
                                } while (*(uint64_u *)local_108 != (uint64_t)v102);
                                v90 = v93;
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v84 = *(uint16_u *)v84 + 1;
            v105 = (struct s_144e40a00_40 *)v1->f0x38_64;
            if (v105 == NULL) {
                v106 = 0xffffffff;
            } else {
                v107 = (void *)*(uint64_t __seg_gs *)0x58;
                v108 = v105->f0xa8_64;
                v109 = ((struct s_14002dab0_33 *)(*(ptr_u *)v107));
                v110 = *(uint8_t *)(*(uint64_u *)(((char *)(v107)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v111 = ((struct s_140038110_0 *)(((char *)((void *)v109)) + 4848));
                if (v110 != 0) {
                    v106 = 0;
                    v112 = v110;
                } else {
                    v106 = 0;
                    sub_1455db994();
                    v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v113 = v109->f0x12ea_16;
                    if (v106 >= v113) break;
                    if (v112 == 0) {
                        sub_1455db994();
                        v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v111->f0x0_64 == v108) {
                        v111->f0x8_16 = v111->f0x8_16 + 1;
                        v30 = v30;
                        goto L_b12;
                    }
                    v106 = v106 + 1;
                    v111 = ((struct s_140038110_0 *)(((char *)((void *)v111)) + 16));
                    if (v112 == 0) {
                        sub_1455db994();
                        v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                }
                if (v112 == 0) {
                    sub_1455db994();
                    v114 = v109->f0x12ea_16;
                    v115 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v109->f0x12ea_16 = v114 + 1;
                    if (v115->f0x8_8 != 0) {
                        v116 = v114;
                    } else {
                        sub_1455db994();
                        v116 = v114;
                    }
                } else {
                    v109->f0x12ea_16 = v113 + 1;
                    v116 = v113;
                }
                v117 = (void *)*(uint64_t __seg_gs *)0x58;
                v118 = (struct s_144e40a00_43 *)v105->f0xa8_64;
                *(uint64_u *)&local_f0[16] = v116;
                v119 = ((struct s_14002dab0_33 *)(*(ptr_u *)v117));
                v120 = ((char *)((void *)v119)) + ((uint32_t)v116 << 4);
                *(ptr_u *)(((char *)(v120)) + 4848) = v118;
                *(uint16_u *)(((char *)(v120)) + 4856) = 1;
                v121 = v118->f0x20_64;
                if (v119->f0x1440_8 != 1) {
                    v122 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v122->f0x1440_8 = 1;
                    v123 = sub_1400063f0();
                    v122->f0x1438_64 = v123;
                    v124 = ((char *)((void *)v122)) + 5176;
                } else {
                    v124 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v123 = *(uint64_u *)v124;
                }
                if (v123 == v121) {
                    v30 = v30;
                    v106 = *(uint64_u *)&local_f0[16];
                } else {
                    v125 = v118->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v123 = sub_1400063f0();
                        *(uint64_u *)v124 = v123;
                    }
                    if (v123 == v125) {
                        v30 = v30;
                        v106 = *(uint64_u *)&local_f0[16];
                    } else {
                        v126 = v118->f0x8_32;
                        for (;;) {
                        continue_b520:
                            if ((v126 & 0x1ff0000) == 0) {
                                v127 = v118->f0x8_32;
                                v128 = v126 == v127;
                                v118->f0x8_32 = v128 ? v126 + 1 : v127;
                                if (v128) {
                                    v30 = v30;
                                    break;
                                }
                                v126 = v128 ? (uint64_t)v126 : (uint64_t)v127;
                            } else {
                                v129 = v126;
                                v130 = v118->f0x8_32;
                                v131 = v126 == v130;
                                v118->f0x8_32 = v131 ? v126 + 256 : v130;
                                if (v126 != v130) {
                                    v126 = v131 ? v129 : (uint64_t)v130;
                                    continue;
                                }
                                v132 = v118->f0x10_64;
                                v133 = ((uint32_t)v118->f0x10_64 >> 7) & 0xffffff;
                                v134 = v133;
                                while (v134 != 0) {
                                    if (v132 < 4294967296) {
                                        pause();
                                        v132 = v118->f0x10_64;
                                    } else {
                                        v135 = v118->f0x10_64;
                                        v136 = v132 == v135;
                                        v118->f0x10_64 = v136 ? v132 + -4294967296 : v135;
                                        v137 = v136 ? v132 : v135;
                                        if (v132 == v137) {
                                            v126 = v129;
                                            goto continue_b520;
                                        }
                                        v132 = v137;
                                    }
                                    v134 = v134 - 1;
                                }
                                v138 = v118->f0x10_64;
                                do {
                                    *(uint64_u *)local_108 = v138;
                                    for (; v138 <= 4294967295; v138 = *(uint64_u *)local_108) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v118)) + 16, 1, local_108) != 0) {
                                            v126 = v129;
                                            goto continue_b520;
                                        }
                                    }
                                    v139 = v118->f0x10_64;
                                    v140 = v138 == v139;
                                    v118->f0x10_64 = v140 ? v138 + -4294967296 : v139;
                                    v138 = v140 ? v138 : v139;
                                } while (*(uint64_u *)local_108 != (uint64_t)v138);
                                v126 = v129;
                            }
                        }
                        v106 = *(uint64_u *)&local_f0[16];
                    }
                }
            }
        } else {
            v106 = 0xffffffff;
        }
    L_b12:
        v141 = v1->f0x156_8;
        *(uint64_u *)&local_f0[16] = v106;
        if (v141 != 2) {
            if ((v1->f0x1c_8 & 8) == 0) {
                v142 = 0;
                v143 = *(ptr_u *)&local_f0[24];
                goto L_b34;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v144 = (void *)*(uint64_t __seg_gs *)0x58;
                v145 = *(uint64_u *)v144 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v144)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v145 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v145 == 0) {
                *(uint64_u *)&local_f0[8] = v145;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v146 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v146 == 0) {
                    v147 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v148 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v148->f0x1440_8 = 1;
                        v149 = sub_1400063f0();
                        v148->f0x1438_64 = v149;
                        v150 = ((char *)((void *)v148)) + 5176;
                    } else {
                        v150 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v149 = *(uint64_u *)v150;
                    }
                    if (v149 != v147) {
                        v151 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v149 = sub_1400063f0();
                            *(uint64_u *)v150 = v149;
                        }
                        if (v149 != v151) {
                            v152 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b582:
                                if ((v152 & 0x1ff0000) == 0) {
                                    v153 = *(uint32_u *)&g_14a95deb8;
                                    v154 = v152 == v153;
                                    *(uint32_u *)&g_14a95deb8 = v154 ? v152 + 1 : v153;
                                    if (v154) break;
                                    v152 = v154 ? (uint64_t)v152 : (uint64_t)v153;
                                } else {
                                    v155 = v152;
                                    v156 = *(uint32_u *)&g_14a95deb8;
                                    v157 = v152 == v156;
                                    *(uint32_u *)&g_14a95deb8 = v157 ? v152 + 256 : v156;
                                    if (v152 != v156) {
                                        v152 = v157 ? v155 : (uint64_t)v156;
                                        continue;
                                    }
                                    v158 = *(uint64_u *)&g_14a95dec0;
                                    v159 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v160 = v159;
                                    while (v160 != 0) {
                                        if (v158 < 4294967296) {
                                            pause();
                                            v158 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v161 = *(uint64_u *)&g_14a95dec0;
                                            v162 = v158 == v161;
                                            *(uint64_u *)&g_14a95dec0 = v162 ? v158 + -4294967296 : v161;
                                            v163 = v162 ? v158 : v161;
                                            if (v158 == v163) {
                                                v152 = v155;
                                                goto continue_b582;
                                            }
                                            v158 = v163;
                                        }
                                        v160 = v160 - 1;
                                    }
                                    v164 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_108 = v164;
                                        for (; v164 <= 4294967295; v164 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                                v152 = v155;
                                                goto continue_b582;
                                            }
                                        }
                                        v165 = *(uint64_u *)&g_14a95dec0;
                                        v166 = v164 == v165;
                                        *(uint64_u *)&g_14a95dec0 = v166 ? v164 + -4294967296 : v165;
                                        v164 = v166 ? v164 : v165;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v164);
                                    v152 = v155;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v146 = *(uint16_u *)v146 + 1;
                v167 = (struct s_144e40a00_40 *)v1->f0x38_64;
                if (v167 == NULL) {
                    v145 = *(uint64_u *)&local_f0[8];
                    v168 = 0xffffffff;
                } else {
                    *(uint32_u *)&local_108[16] = v30;
                    v169 = (void *)*(uint64_t __seg_gs *)0x58;
                    v170 = v167->f0xa8_64;
                    v171 = ((struct s_14002dab0_33 *)(*(ptr_u *)v169));
                    v172 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v169)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v173 = ((struct s_140038110_0 *)(((char *)((void *)v171)) + 4848));
                    v174 = v172->f0x8_8;
                    if (v174 != 0) {
                        v168 = 0;
                        v175 = v174;
                    } else {
                        v168 = 0;
                        sub_1455db994();
                        v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    for (;;) {
                        v176 = v171->f0x12ea_16;
                        if (v168 < v176) {
                            if (v175 == 0) {
                                sub_1455db994();
                                v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            }
                            if (v173->f0x0_64 != v170) {
                                v168 = v168 + 1;
                                v173 = ((struct s_140038110_0 *)(((char *)((void *)v173)) + 16));
                                if (v175 != 0) continue;
                                sub_1455db994();
                                v175 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                continue;
                            }
                            v173->f0x8_16 = v173->f0x8_16 + 1;
                        } else {
                            if (v175 == 0) {
                                sub_1455db994();
                                v177 = v171->f0x12ea_16;
                                v178 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v171->f0x12ea_16 = v177 + 1;
                                if (v178->f0x8_8 != 0) {
                                    v179 = v177;
                                } else {
                                    sub_1455db994();
                                    v179 = v177;
                                }
                            } else {
                                v171->f0x12ea_16 = v176 + 1;
                                v179 = v176;
                            }
                            v180 = (struct s_144e40a00_43 *)v167->f0xa8_64;
                            v168 = v179;
                            v181 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v182 = ((char *)((void *)v181)) + ((uint32_t)v179 << 4);
                            *(ptr_u *)(((char *)(v182)) + 4848) = v180;
                            *(uint16_u *)(((char *)(v182)) + 4856) = 1;
                            v183 = v180->f0x20_64;
                            if (v181->f0x1440_8 != 1) {
                                v184 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v184->f0x1440_8 = 1;
                                v185 = sub_1400063f0();
                                v184->f0x1438_64 = v185;
                                v186 = ((char *)((void *)v184)) + 5176;
                            } else {
                                v186 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                v185 = *(uint64_u *)v186;
                            }
                            if (v185 != v183) {
                                v187 = v180->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v185 = sub_1400063f0();
                                    *(uint64_u *)v186 = v185;
                                }
                                if (v185 != v187) {
                                    v188 = v180->f0x8_32;
                                    for (;;) {
                                    continue_b599:
                                        if ((v188 & 0x1ff0000) == 0) {
                                            v189 = v180->f0x8_32;
                                            v190 = v188 == v189;
                                            v180->f0x8_32 = v190 ? v188 + 1 : v189;
                                            if (v190) break;
                                            v188 = v190 ? (uint64_t)v188 : (uint64_t)v189;
                                        } else {
                                            v191 = v188;
                                            v192 = v180->f0x8_32;
                                            v193 = v188 == v192;
                                            v180->f0x8_32 = v193 ? v188 + 256 : v192;
                                            if (v188 != v192) {
                                                v188 = v193 ? v191 : (uint64_t)v192;
                                                continue;
                                            }
                                            v194 = v180->f0x10_64;
                                            v195 = ((uint32_t)v180->f0x10_64 >> 7) & 0xffffff;
                                            v196 = v195;
                                            while (v196 != 0) {
                                                if (v194 < 4294967296) {
                                                    pause();
                                                    v194 = v180->f0x10_64;
                                                } else {
                                                    v197 = v180->f0x10_64;
                                                    v198 = v194 == v197;
                                                    v180->f0x10_64 = v198 ? v194 + -4294967296 : v197;
                                                    v199 = v198 ? v194 : v197;
                                                    if (v194 == v199) {
                                                        v188 = v191;
                                                        goto continue_b599;
                                                    }
                                                    v194 = v199;
                                                }
                                                v196 = v196 - 1;
                                            }
                                            v200 = v180->f0x10_64;
                                            do {
                                                *(uint64_u *)local_108 = v200;
                                                for (; v200 <= 4294967295; v200 = *(uint64_u *)local_108) {
                                                    if ((uint8_t)sub_140006180(((char *)((void *)v180)) + 16, 1, local_108) != 0) {
                                                        v188 = v191;
                                                        goto continue_b599;
                                                    }
                                                }
                                                v201 = v180->f0x10_64;
                                                v202 = v200 == v201;
                                                v180->f0x10_64 = v202 ? v200 + -4294967296 : v201;
                                                v200 = v202 ? v200 : v201;
                                            } while (*(uint64_u *)local_108 != (uint64_t)v200);
                                            v188 = v191;
                                        }
                                    }
                                }
                            }
                        }
                        v145 = *(uint64_u *)&local_f0[8];
                        v30 = *(uint32_u *)&local_108[16];
                        break;
                    }
                }
            } else {
                v168 = 0xffffffff;
            }
            v203 = (struct s_144e40a00_40 *)v1->f0x38_64;
            if (v203 != NULL) {
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v203->f0xa8_64 + 128)));
            }
            v143 = *(ptr_u *)&local_f0[24];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v145 != 0) {
                v142 = 0;
                goto L_b34;
            }
            if ((int32_t)v168 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v204 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v168 << 4);
                v205 = (void *)(v204 + 4856);
                v206 = *(uint16_u *)v205;
                *(uint16_u *)v205 = v206 - 1;
                if (v206 == 1) {
                    v207 = ((struct s_144e26140_51 *)(*(ptr_u *)(v204 + 4848)));
                    v208 = v207->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v209 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v209->f0x1440_8 = 1;
                        v210 = sub_1400063f0();
                        v209->f0x1438_64 = v210;
                    } else {
                        v210 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v210 != v208) {
                        v211 = v207->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v212 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v212->f0x1440_8 = 1;
                            v213 = sub_1400063f0();
                            v212->f0x1438_64 = v213;
                        } else {
                            v213 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v213 != v211) {
                            v214 = v207->f0x8_32 - 1;
                            v207->f0x8_32 = v214;
                            if ((uint8_t)v214 == 0) {
                                if ((v214 & 0xff0000) == 0) {
                                    if ((v214 & 0xff00) != 0) {
                                        v215 = v207->f0x8_32;
                                        for (;;) {
                                            v216 = v207->f0x8_32;
                                            v217 = v215 == v216;
                                            v207->f0x8_32 = v217 ? v215 & 0xffff00ff : v216;
                                            v218 = v217 ? (uint64_t)v215 : (uint64_t)v216;
                                            if (v215 != v216) {
                                                v215 = v218;
                                            } else {
                                                break;
                                            }
                                        }
                                        v219 = (v218 >> 8) & 0xff;
                                        if (v219 != 0) {
                                            v220 = v207->f0x10_64;
                                            *(uint64_u *)local_108 = v220;
                                            for (;;) {
                                                if (v220 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v207)) + 16, v219, local_108) != 0) break;
                                                    v220 = *(uint64_u *)local_108;
                                                } else {
                                                    v221 = v207->f0x10_64;
                                                    v222 = v220 == v221;
                                                    v207->f0x10_64 = v222 ? v220 + ((uint64_t)v219 << 32) : (uint64_t)v221;
                                                    v220 = v222 ? v220 : v221;
                                                    if (*(uint64_u *)local_108 == (uint64_t)v220) break;
                                                    *(uint64_u *)local_108 = v220;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v223 = v214;
                                    for (;;) {
                                        if (((uint32_t)v223 & 0xff0000) == 0) break;
                                        v224 = v207->f0x8_32;
                                        v225 = (uint32_t)v223 == v224;
                                        v207->f0x8_32 = v225 ? (uint32_t)(v223 - 0x10000) : v224;
                                        v226 = (uint32_t)v223 != v224;
                                        if (v226) {
                                            v223 = v225 ? (uint64_t)(uint32_t)v223 : (uint64_t)v224;
                                        } else {
                                            v227 = v207->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_108 = v227;
                                                for (;;) {
                                                    if (v227 > -1) {
                                                        v228 = v207->f0x18_64;
                                                        v229 = v227 == v228;
                                                        v207->f0x18_64 = v229 ? v227 + 4294967296 : v228;
                                                        v227 = v229 ? v227 : v228;
                                                        if (*(uint64_u *)local_108 == (uint64_t)v227) goto break_b398;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v207)) + 24, 1, local_108) != 0) goto break_b398;
                                                    v227 = *(uint64_u *)local_108;
                                                }
                                            }
                                        }
                                    break_b398:
                                        if (!v226) break;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v143 = *(ptr_u *)&local_f0[24];
                    v230 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v230 = *(uint16_u *)v230 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v231 = (void *)*(uint64_t __seg_gs *)0x58;
                v232 = *(uint64_u *)v231 + 4976;
                v233 = (uint32_t)*(uint16_u *)v232 - 1;
                v234 = *(uint8_t *)(*(uint64_u *)(((char *)(v231)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v232 = v233;
                if (v234 != 0) {
                    v235 = v233;
                } else {
                    sub_1455db994();
                    v235 = *(uint16_u *)v232;
                }
                if (v235 != 0) {
                    v142 = 0;
                    goto L_b34;
                }
            } else {
                v236 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v237 = *(uint16_u *)v236;
                *(uint16_u *)v236 = v237 - 1;
                if (v237 != 1) {
                    v142 = 0;
                    goto L_b34;
                }
            }
            v238 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v239 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v239->f0x1440_8 = 1;
                v240 = sub_1400063f0();
                v239->f0x1438_64 = v240;
            } else {
                v240 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v240 == v238) {
                v142 = 0;
            } else {
                v241 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v242 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v242->f0x1440_8 = 1;
                    v243 = sub_1400063f0();
                    v242->f0x1438_64 = v243;
                } else {
                    v243 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v243 == v241) {
                    v142 = 0;
                } else {
                    v244 = *(uint32_u *)&g_14a95deb8 - 1;
                    *(uint32_u *)&g_14a95deb8 = v244;
                    if ((uint8_t)v244 != 0) {
                        v142 = 0;
                        goto L_b34;
                    }
                    if ((v244 & 0xff0000) == 0) {
                        if ((v244 & 0xff00) == 0) {
                            v142 = 0;
                            goto L_b34;
                        }
                        v245 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v246 = *(uint32_u *)&g_14a95deb8;
                            v247 = v245 == v246;
                            *(uint32_u *)&g_14a95deb8 = v247 ? v245 & 0xffff00ff : v246;
                            v248 = v247 ? (uint64_t)v245 : (uint64_t)v246;
                            if (v245 != v246) {
                                v245 = v248;
                            } else {
                                break;
                            }
                        }
                        v249 = (v248 >> 8) & 0xff;
                        if (v249 == 0) {
                            v142 = 0;
                        } else {
                            v250 = *(uint64_u *)&g_14a95dec0;
                            *(uint64_u *)local_108 = v250;
                            for (;;) {
                                if (v250 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v249, local_108) != 0) {
                                        v142 = 0;
                                        break;
                                    }
                                    v250 = *(uint64_u *)local_108;
                                } else {
                                    v251 = *(uint64_u *)&g_14a95dec0;
                                    v252 = v250 == v251;
                                    *(uint64_u *)&g_14a95dec0 = v252 ? v250 + ((uint64_t)v249 << 32) : (uint64_t)v251;
                                    v250 = v252 ? v250 : v251;
                                    if (*(uint64_u *)local_108 == (uint64_t)v250) {
                                        v142 = 0;
                                        break;
                                    }
                                    *(uint64_u *)local_108 = v250;
                                }
                            }
                        }
                    } else {
                        v253 = v244;
                        for (;;) {
                            if (((uint32_t)v253 & 0xff0000) == 0) {
                                v142 = 0;
                                break;
                            }
                            v254 = *(uint32_u *)&g_14a95deb8;
                            v255 = (uint32_t)v253 == v254;
                            *(uint32_u *)&g_14a95deb8 = v255 ? (uint32_t)(v253 - 0x10000) : v254;
                            v256 = (uint32_t)v253 != v254;
                            if (v256) {
                                v253 = v255 ? (uint64_t)(uint32_t)v253 : (uint64_t)v254;
                            } else {
                                v257 = *(uint64_u *)&g_14a95dec8;
                                for (;;) {
                                    *(uint64_u *)local_108 = v257;
                                    for (;;) {
                                        if (v257 > -1) {
                                            v258 = *(uint64_u *)&g_14a95dec8;
                                            v259 = v257 == v258;
                                            *(uint64_u *)&g_14a95dec8 = v259 ? v257 + 4294967296 : v258;
                                            v257 = v259 ? v257 : v258;
                                            if (*(uint64_u *)local_108 == (uint64_t)v257) goto break_b292;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_108) != 0) goto break_b292;
                                        v257 = *(uint64_u *)local_108;
                                    }
                                }
                            }
                        break_b292:
                            if (!v256) {
                                v142 = 0;
                                break;
                            }
                        }
                    }
                }
            }
        } else {
            local_b8 = v78;
            sub_140038650(v1, local_108, *(uint64_u *)&local_f0[40], &local_b8, v30);
            v142 = *(uint128_t *)local_108;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v260 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)&local_108[16] = 0xffffffff;
            v261 = v260->f0x12e8_16;
            *(ptr_u *)&local_f0[8] = v260;
            if (v261 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v262 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v262 == 0) {
                    v263 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v264 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v264->f0x1440_8 = 1;
                        v265 = sub_1400063f0();
                        v264->f0x1438_64 = v265;
                        v266 = ((char *)((void *)v264)) + 5176;
                    } else {
                        v266 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v265 = *(uint64_u *)v266;
                    }
                    if (v265 != v263) {
                        v267 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v265 = sub_1400063f0();
                            *(uint64_u *)v266 = v265;
                        }
                        if (v265 != v267) {
                            v268 = *(uint32_u *)&g_14a95deb8;
                            for (;;) {
                            continue_b537:
                                if ((v268 & 0x1ff0000) == 0) {
                                    v269 = *(uint32_u *)&g_14a95deb8;
                                    v270 = v268 == v269;
                                    *(uint32_u *)&g_14a95deb8 = v270 ? v268 + 1 : v269;
                                    if (v270) break;
                                    v268 = v270 ? (uint64_t)v268 : (uint64_t)v269;
                                } else {
                                    v271 = v268;
                                    v272 = *(uint32_u *)&g_14a95deb8;
                                    v273 = v268 == v272;
                                    *(uint32_u *)&g_14a95deb8 = v273 ? v268 + 256 : v272;
                                    if (v268 != v272) {
                                        v268 = v273 ? v271 : (uint64_t)v272;
                                        continue;
                                    }
                                    v274 = *(uint64_u *)&g_14a95dec0;
                                    v275 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                    v276 = v275;
                                    while (v276 != 0) {
                                        if (v274 < 4294967296) {
                                            pause();
                                            v274 = *(uint64_u *)&g_14a95dec0;
                                        } else {
                                            v277 = *(uint64_u *)&g_14a95dec0;
                                            v278 = v274 == v277;
                                            *(uint64_u *)&g_14a95dec0 = v278 ? v274 + -4294967296 : v277;
                                            v279 = v278 ? v274 : v277;
                                            if (v274 == v279) {
                                                v268 = v271;
                                                goto continue_b537;
                                            }
                                            v274 = v279;
                                        }
                                        v276 = v276 - 1;
                                    }
                                    v280 = *(uint64_u *)&g_14a95dec0;
                                    do {
                                        *(uint64_u *)local_108 = v280;
                                        for (; v280 <= 4294967295; v280 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_108) != 0) {
                                                v268 = v271;
                                                goto continue_b537;
                                            }
                                        }
                                        v281 = *(uint64_u *)&g_14a95dec0;
                                        v282 = v280 == v281;
                                        *(uint64_u *)&g_14a95dec0 = v282 ? v280 + -4294967296 : v281;
                                        v280 = v282 ? v280 : v281;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v280);
                                    v268 = v271;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v262 = *(uint16_u *)v262 + 1;
                v283 = (struct s_144e40a00_40 *)v1->f0x38_64;
                if (v283 != NULL) {
                    v284 = (void *)*(uint64_t __seg_gs *)0x58;
                    v285 = v283->f0xa8_64;
                    v286 = ((struct s_14002dab0_33 *)(*(ptr_u *)v284));
                    v287 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v284)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&local_108[16] = 0;
                    v288 = v287->f0x8_8;
                    v289 = ((struct s_140038110_0 *)(((char *)((void *)v286)) + 4848));
                    for (;;) {
                        if (v288 == 0) {
                            sub_1455db994();
                            v290 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v288 = v290->f0x8_8;
                        }
                        v291 = v286->f0x12ea_16;
                        if (*(uint64_u *)&local_108[16] >= v291) break;
                        if (v288 == 0) {
                            sub_1455db994();
                            v292 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v288 = v292->f0x8_8;
                        }
                        if (v289->f0x0_64 == v285) {
                            v289->f0x8_16 = v289->f0x8_16 + 1;
                            v30 = v30;
                            goto L_b25;
                        }
                        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_108[16] + 1;
                        v289 = ((struct s_140038110_0 *)(((char *)((void *)v289)) + 16));
                    }
                    if (v288 == 0) {
                        sub_1455db994();
                        v293 = v286->f0x12ea_16;
                        v294 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v286->f0x12ea_16 = v293 + 1;
                        if (v294->f0x8_8 != 0) {
                            v295 = v293;
                        } else {
                            sub_1455db994();
                            v295 = v293;
                        }
                    } else {
                        v286->f0x12ea_16 = v291 + 1;
                        v295 = v291;
                    }
                    v296 = (void *)*(uint64_t __seg_gs *)0x58;
                    v297 = (struct s_144e40a00_43 *)v283->f0xa8_64;
                    v30 = v30;
                    *(uint64_u *)&local_108[16] = v295;
                    v298 = ((struct s_14002dab0_33 *)(*(ptr_u *)v296));
                    v299 = ((char *)((void *)v298)) + ((uint32_t)v295 << 4);
                    *(ptr_u *)(((char *)(v299)) + 4848) = v297;
                    *(uint16_u *)(((char *)(v299)) + 4856) = 1;
                    v300 = v297->f0x20_64;
                    if (v298->f0x1440_8 != 1) {
                        v301 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v301->f0x1440_8 = 1;
                        v302 = sub_1400063f0();
                        v301->f0x1438_64 = v302;
                        v303 = ((char *)((void *)v301)) + 5176;
                    } else {
                        v303 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v302 = *(uint64_u *)v303;
                    }
                    if (v302 != v300) {
                        v304 = v297->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v302 = sub_1400063f0();
                            *(uint64_u *)v303 = v302;
                        }
                        if (v302 != v304) {
                            v305 = v297->f0x8_32;
                            for (;;) {
                            continue_b554:
                                if ((v305 & 0x1ff0000) == 0) {
                                    v306 = v297->f0x8_32;
                                    v307 = v305 == v306;
                                    v297->f0x8_32 = v307 ? v305 + 1 : v306;
                                    if (v307) break;
                                    v305 = v307 ? (uint64_t)v305 : (uint64_t)v306;
                                } else {
                                    v308 = v305;
                                    v309 = v297->f0x8_32;
                                    v310 = v305 == v309;
                                    v297->f0x8_32 = v310 ? v305 + 256 : v309;
                                    if (v305 != v309) {
                                        v305 = v310 ? v308 : (uint64_t)v309;
                                        continue;
                                    }
                                    v311 = v297->f0x10_64;
                                    v312 = ((uint32_t)v297->f0x10_64 >> 7) & 0xffffff;
                                    v313 = v312;
                                    while (v313 != 0) {
                                        if (v311 < 4294967296) {
                                            pause();
                                            v311 = v297->f0x10_64;
                                        } else {
                                            v314 = v297->f0x10_64;
                                            v315 = v311 == v314;
                                            v297->f0x10_64 = v315 ? v311 + -4294967296 : v314;
                                            v316 = v315 ? v311 : v314;
                                            if (v311 == v316) {
                                                v305 = v308;
                                                goto continue_b554;
                                            }
                                            v311 = v316;
                                        }
                                        v313 = v313 - 1;
                                    }
                                    v317 = v297->f0x10_64;
                                    do {
                                        *(uint64_u *)local_108 = v317;
                                        for (; v317 <= 4294967295; v317 = *(uint64_u *)local_108) {
                                            if ((uint8_t)sub_140006180(((char *)((void *)v297)) + 16, 1, local_108) != 0) {
                                                v305 = v308;
                                                goto continue_b554;
                                            }
                                        }
                                        v318 = v297->f0x10_64;
                                        v319 = v317 == v318;
                                        v297->f0x10_64 = v319 ? v317 + -4294967296 : v318;
                                        v317 = v319 ? v317 : v318;
                                    } while (*(uint64_u *)local_108 != (uint64_t)v317);
                                    v305 = v308;
                                }
                            }
                        }
                    }
                }
            }
        L_b25:
            v320 = (struct s_144e40a00_40 *)v1->f0x38_64;
            if (v320 != NULL) {
                v321 = ((struct s_140736230_41 *)(*(ptr_u *)v320->f0xa8_64));
                v322 = (*(uint8_t *)(v321->f0x80_64 + 26) & 0x20) == 0 ? v321 : NULL;
                if ((void *)v320 != v322) {
                    for (;;) {
                        v323 = (struct s_144e40a00_40 *)v320->f0x88_64;
                        if (v323 != NULL) {
                            v1 = (struct s_144e40a00_33 *)v323->f0x80_64;
                            local_78 = v78;
                            sub_140038650(v1, local_108, v320->f0xb0_64, &local_78, v30);
                            v142 = v_fadd32x4(v142, *(uint128_u *)local_108);
                            v320 = (struct s_144e40a00_40 *)v320->f0x88_64;
                            if ((void *)v320 == v322) break;
                        } else {
                            if (v322 == NULL) break;
                            v320 = NULL;
                        }
                    }
                }
            }
            v324 = *(uint64_u *)&local_f0[8] + 4840;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v324 != 0) {
                v143 = *(ptr_u *)&local_f0[24];
                goto L_b34;
            }
            v143 = *(ptr_u *)&local_f0[24];
            v325 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (*(int32_u *)&local_108[16] < 0) {
                v326 = v325;
            } else {
                if (v325 == 0) {
                    sub_1455db994();
                }
                v327 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_108[16] << 4);
                v328 = (void *)(v327 + 4856);
                v329 = *(uint16_u *)v328;
                *(uint16_u *)v328 = v329 - 1;
                if (v329 == 1) {
                    v330 = ((struct s_144e26140_51 *)(*(ptr_u *)(v327 + 4848)));
                    v331 = v330->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v332 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v332->f0x1440_8 = 1;
                        v333 = sub_1400063f0();
                        v332->f0x1438_64 = v333;
                    } else {
                        v333 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v333 != v331) {
                        v334 = v330->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v335 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v335->f0x1440_8 = 1;
                            v336 = sub_1400063f0();
                            v335->f0x1438_64 = v336;
                        } else {
                            v336 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v336 != v334) {
                            v337 = v330->f0x8_32 - 1;
                            v330->f0x8_32 = v337;
                            if ((uint8_t)v337 == 0) {
                                if ((v337 & 0xff0000) == 0) {
                                    if ((v337 & 0xff00) != 0) {
                                        v338 = v330->f0x8_32;
                                        for (;;) {
                                            v339 = v330->f0x8_32;
                                            v340 = v338 == v339;
                                            v330->f0x8_32 = v340 ? v338 & 0xffff00ff : v339;
                                            v341 = v340 ? (uint64_t)v338 : (uint64_t)v339;
                                            if (v338 != v339) {
                                                v338 = v341;
                                            } else {
                                                break;
                                            }
                                        }
                                        v342 = (v341 >> 8) & 0xff;
                                        if (v342 != 0) {
                                            v343 = v330->f0x10_64;
                                            *(uint64_u *)local_f0 = v343;
                                            for (;;) {
                                                if (v343 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v330)) + 16, v342, local_f0) != 0) break;
                                                    v343 = *(uint64_u *)local_f0;
                                                } else {
                                                    v344 = v330->f0x10_64;
                                                    v345 = v343 == v344;
                                                    v330->f0x10_64 = v345 ? v343 + ((uint64_t)v342 << 32) : (uint64_t)v344;
                                                    v343 = v345 ? v343 : v344;
                                                    if (*(uint64_u *)local_f0 == (uint64_t)v343) break;
                                                    *(uint64_u *)local_f0 = v343;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v346 = v337;
                                    for (;;) {
                                        if (((uint32_t)v346 & 0xff0000) == 0) break;
                                        v347 = v330->f0x8_32;
                                        v348 = (uint32_t)v346 == v347;
                                        v330->f0x8_32 = v348 ? (uint32_t)(v346 - 0x10000) : v347;
                                        v349 = (uint32_t)v346 != v347;
                                        if (v349) {
                                            v346 = v348 ? (uint64_t)(uint32_t)v346 : (uint64_t)v347;
                                        } else {
                                            v350 = v330->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_f0 = v350;
                                                for (;;) {
                                                    if (v350 > -1) {
                                                        v351 = v330->f0x18_64;
                                                        v352 = v350 == v351;
                                                        v330->f0x18_64 = v352 ? v350 + 4294967296 : v351;
                                                        v350 = v352 ? v350 : v351;
                                                        if (*(uint64_u *)local_f0 == (uint64_t)v350) goto break_b363;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v330)) + 24, 1, local_f0) != 0) goto break_b363;
                                                    v350 = *(uint64_u *)local_f0;
                                                }
                                            }
                                        }
                                    break_b363:
                                        if (!v349) break;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v143 = *(ptr_u *)&local_f0[24];
                    v353 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v353 = *(uint16_u *)v353 - 1;
                }
                v326 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v326 == 0) {
                sub_1455db994();
                v354 = (void *)*(uint64_t __seg_gs *)0x58;
                v355 = *(uint64_u *)v354 + 4976;
                v356 = *(uint16_u *)v355;
                v357 = *(uint8_t *)(*(uint64_u *)(((char *)(v354)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v355 = v356 - 1;
                if (v357 == 0) {
                    sub_1455db994();
                    if (*(uint16_u *)v355 != 0) goto L_b34;
                } else if (v356 != 1) goto L_b34;
            } else {
                v358 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v359 = *(uint16_u *)v358;
                *(uint16_u *)v358 = v359 - 1;
                if (v359 != 1) goto L_b34;
            }
            v360 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v361 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v361->f0x1440_8 = 1;
                v362 = sub_1400063f0();
                v361->f0x1438_64 = v362;
            } else {
                v362 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v362 != v360) {
                v363 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v364 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v364->f0x1440_8 = 1;
                    v365 = sub_1400063f0();
                    v364->f0x1438_64 = v365;
                } else {
                    v365 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v365 != v363) {
                    v366 = *(uint32_u *)&g_14a95deb8 - 1;
                    *(uint32_u *)&g_14a95deb8 = v366;
                    if ((uint8_t)v366 != 0) goto L_b34;
                    if ((v366 & 0xff0000) == 0) {
                        if ((v366 & 0xff00) == 0) goto L_b34;
                        v367 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v368 = *(uint32_u *)&g_14a95deb8;
                            v369 = v367 == v368;
                            *(uint32_u *)&g_14a95deb8 = v369 ? v367 & 0xffff00ff : v368;
                            v370 = v369 ? (uint64_t)v367 : (uint64_t)v368;
                            if (v367 != v368) {
                                v367 = v370;
                            } else {
                                break;
                            }
                        }
                        v371 = (v370 >> 8) & 0xff;
                        if (v371 == 0) goto L_b34;
                        v372 = *(uint64_u *)&g_14a95dec0;
                        *(uint64_u *)local_f0 = v372;
                        for (;;) {
                            if (v372 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v371, local_f0) != 0) break;
                                v372 = *(uint64_u *)local_f0;
                            } else {
                                v373 = *(uint64_u *)&g_14a95dec0;
                                v374 = v372 == v373;
                                *(uint64_u *)&g_14a95dec0 = v374 ? v372 + ((uint64_t)v371 << 32) : (uint64_t)v373;
                                v372 = v374 ? v372 : v373;
                                if (*(uint64_u *)local_f0 == (uint64_t)v372) break;
                                *(uint64_u *)local_f0 = v372;
                            }
                        }
                    } else {
                        v375 = v366;
                        do {
                            if (((uint32_t)v375 & 0xff0000) == 0) break;
                            v376 = *(uint32_u *)&g_14a95deb8;
                            v377 = (uint32_t)v375 == v376;
                            *(uint32_u *)&g_14a95deb8 = v377 ? (uint32_t)(v375 - 0x10000) : v376;
                            if ((uint32_t)v375 != v376) {
                                v375 = v377 ? (uint64_t)(uint32_t)v375 : (uint64_t)v376;
                            } else {
                                v378 = *(uint64_u *)&g_14a95dec8;
                                for (;;) {
                                    *(uint64_u *)local_f0 = v378;
                                    for (;;) {
                                        if (v378 > -1) {
                                            v379 = *(uint64_u *)&g_14a95dec8;
                                            v380 = v378 == v379;
                                            *(uint64_u *)&g_14a95dec8 = v380 ? v378 + 4294967296 : v379;
                                            v378 = v380 ? v378 : v379;
                                            if (*(uint64_u *)local_f0 == (uint64_t)v378) goto break_b571;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_f0) != 0) goto break_b571;
                                        v378 = *(uint64_u *)local_f0;
                                    }
                                }
                            }
                        break_b571:;
                        } while (!v377);
                    }
                }
            }
        }
    L_b34:
        v381 = (struct s_144e43960_0 *)v1->f0x28_64;
        if (v381 != NULL) {
            if (v1->f0x156_8 == 1) {
                if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_f0[40]) != 0) goto L_b37;
            }
            local_88 = v78;
            sub_144e43960(v381, local_108, &local_88, v30);
            v382 = *(uint128_t *)local_108;
            goto L_b81;
        }
    L_b37:
        v383 = (void *)v1->f0x20_64;
        if (v383 == NULL) {
            if (v1->f0x156_8 != 2) {
                v382 = 0;
            } else {
                local_98 = v78;
                sub_144e43a30(v1, local_108, &local_98, v30);
                v382 = *(uint128_t *)local_108;
            }
        } else {
            local_b8 = v78;
            VCALL(v383, 24)(v383, local_108, *(uint64_u *)&local_f0[40], &local_b8);
            v382 = *(uint128_t *)local_108;
        }
    L_b81:
        *(uint128_t *)*(uint64_u *)&local_f0[32] = v_fadd32x4(v382, v142);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v143 == 0) {
            if (*(int32_u *)&local_f0[16] >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v384 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_f0[16] << 4);
                v385 = (void *)(v384 + 4856);
                v386 = *(uint16_u *)v385;
                *(uint16_u *)v385 = v386 - 1;
                if (v386 == 1) {
                    v387 = ((struct s_144e26140_51 *)(*(ptr_u *)(v384 + 4848)));
                    v388 = v387->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v389 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v389->f0x1440_8 = 1;
                        v390 = sub_1400063f0();
                        v389->f0x1438_64 = v390;
                    } else {
                        v390 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v390 != v388) {
                        v391 = v387->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v392 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v392->f0x1440_8 = 1;
                            v393 = sub_1400063f0();
                            v392->f0x1438_64 = v393;
                        } else {
                            v393 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v393 != v391) {
                            v394 = v387->f0x8_32 - 1;
                            v387->f0x8_32 = v394;
                            if ((uint8_t)v394 == 0) {
                                if ((v394 & 0xff0000) == 0) {
                                    if ((v394 & 0xff00) != 0) {
                                        v395 = v387->f0x8_32;
                                        for (;;) {
                                            v396 = v387->f0x8_32;
                                            v397 = v395 == v396;
                                            v387->f0x8_32 = v397 ? v395 & 0xffff00ff : v396;
                                            v398 = v397 ? (uint64_t)v395 : (uint64_t)v396;
                                            if (v395 != v396) {
                                                v395 = v398;
                                            } else {
                                                break;
                                            }
                                        }
                                        v399 = (v398 >> 8) & 0xff;
                                        if (v399 != 0) {
                                            v400 = v387->f0x10_64;
                                            *(uint64_u *)local_108 = v400;
                                            for (;;) {
                                                if (v400 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v387)) + 16, v399, local_108) != 0) break;
                                                    v400 = *(uint64_u *)local_108;
                                                } else {
                                                    v401 = v387->f0x10_64;
                                                    v402 = v400 == v401;
                                                    v387->f0x10_64 = v402 ? v400 + ((uint64_t)v399 << 32) : (uint64_t)v401;
                                                    v400 = v402 ? v400 : v401;
                                                    if (*(uint64_u *)local_108 == (uint64_t)v400) break;
                                                    *(uint64_u *)local_108 = v400;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v403 = v394;
                                    do {
                                        if (((uint32_t)v403 & 0xff0000) == 0) break;
                                        v404 = v387->f0x8_32;
                                        v405 = (uint32_t)v403 == v404;
                                        v387->f0x8_32 = v405 ? (uint32_t)(v403 - 0x10000) : v404;
                                        if ((uint32_t)v403 != v404) {
                                            v403 = v405 ? (uint64_t)(uint32_t)v403 : (uint64_t)v404;
                                        } else {
                                            v406 = v387->f0x18_64;
                                            for (;;) {
                                                *(uint64_u *)local_108 = v406;
                                                for (;;) {
                                                    if (v406 > -1) {
                                                        v407 = v387->f0x18_64;
                                                        v408 = v406 == v407;
                                                        v387->f0x18_64 = v408 ? v406 + 4294967296 : v407;
                                                        v406 = v408 ? v406 : v407;
                                                        if (*(uint64_u *)local_108 == (uint64_t)v406) goto break_b616;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v387)) + 24, 1, local_108) != 0) goto break_b616;
                                                    v406 = *(uint64_u *)local_108;
                                                }
                                            }
                                        }
                                    break_b616:;
                                    } while (!v405);
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v409 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v409 = *(uint16_u *)v409 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v410 = (void *)*(uint64_t __seg_gs *)0x58;
                v411 = *(uint64_u *)v410 + 4976;
                v412 = *(uint16_u *)v411;
                v413 = *(uint8_t *)(*(uint64_u *)(((char *)(v410)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v411 = v412 - 1;
                if (v413 == 0) {
                    sub_1455db994();
                    if (*(uint16_u *)v411 != 0) goto L_b83;
                } else if (v412 != 1) goto L_b83;
            } else {
                v414 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v415 = *(uint16_u *)v414;
                *(uint16_u *)v414 = v415 - 1;
                if (v415 != 1) goto L_b83;
            }
            v416 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v417 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v417->f0x1440_8 = 1;
                v418 = sub_1400063f0();
                v417->f0x1438_64 = v418;
            } else {
                v418 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v418 != v416) {
                v419 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v420 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v420->f0x1440_8 = 1;
                    v421 = sub_1400063f0();
                    v420->f0x1438_64 = v421;
                } else {
                    v421 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v421 != v419) {
                    v422 = *(uint32_u *)&g_14a95deb8 - 1;
                    *(uint32_u *)&g_14a95deb8 = v422;
                    if ((uint8_t)v422 == 0) {
                        if ((v422 & 0xff0000) == 0) {
                            if ((v422 & 0xff00) != 0) {
                                v423 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v424 = *(uint32_u *)&g_14a95deb8;
                                    v425 = v423 == v424;
                                    *(uint32_u *)&g_14a95deb8 = v425 ? v423 & 0xffff00ff : v424;
                                    v426 = v425 ? (uint64_t)v423 : (uint64_t)v424;
                                    if (v423 != v424) {
                                        v423 = v426;
                                    } else {
                                        break;
                                    }
                                }
                                v427 = (v426 >> 8) & 0xff;
                                if (v427 != 0) {
                                    v428 = *(uint64_u *)&g_14a95dec0;
                                    *(uint64_u *)local_108 = v428;
                                    for (;;) {
                                        if (v428 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v427, local_108) != 0) break;
                                            v428 = *(uint64_u *)local_108;
                                        } else {
                                            v429 = *(uint64_u *)&g_14a95dec0;
                                            v430 = v428 == v429;
                                            *(uint64_u *)&g_14a95dec0 = v430 ? v428 + ((uint64_t)v427 << 32) : (uint64_t)v429;
                                            v428 = v430 ? v428 : v429;
                                            if (*(uint64_u *)local_108 == (uint64_t)v428) break;
                                            *(uint64_u *)local_108 = v428;
                                        }
                                    }
                                }
                            }
                        } else {
                            v431 = v422;
                            do {
                                if (((uint32_t)v431 & 0xff0000) == 0) break;
                                v432 = *(uint32_u *)&g_14a95deb8;
                                v433 = (uint32_t)v431 == v432;
                                *(uint32_u *)&g_14a95deb8 = v433 ? (uint32_t)(v431 - 0x10000) : v432;
                                if ((uint32_t)v431 != v432) {
                                    v431 = v433 ? (uint64_t)(uint32_t)v431 : (uint64_t)v432;
                                } else {
                                    v434 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        *(uint64_u *)local_108 = v434;
                                        for (;;) {
                                            if (v434 > -1) {
                                                v435 = *(uint64_u *)&g_14a95dec8;
                                                v436 = v434 == v435;
                                                *(uint64_u *)&g_14a95dec8 = v436 ? v434 + 4294967296 : v435;
                                                v434 = v436 ? v434 : v435;
                                                if (*(uint64_u *)local_108 == (uint64_t)v434) goto break_b627;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_108) != 0) goto break_b627;
                                            v434 = *(uint64_u *)local_108;
                                        }
                                    }
                                }
                            break_b627:;
                            } while (!v433);
                        }
                    }
                }
            }
        }
    L_b83:
        v437 = *(ptr_u *)&local_f0[48];
    } else {
        v438 = (struct s_144e43960_0 *)v1->f0x28_64;
        if (v438 == NULL) {
            v439 = (void *)v1->f0x20_64;
            v437 = *(ptr_u *)&local_f0[48];
            if (v439 == NULL) {
                if (v1->f0x156_8 != 2) {
                    *(uint128_t *)*(uint64_u *)&local_f0[32] = 0;
                } else {
                    sub_140038920(v1, ((void *)(*(uint64_u *)&local_f0[32])), v30);
                }
            } else {
                *(uint128_t *)*(uint64_u *)&local_f0[32] = *(uint128_t *)(((char *)(v439)) + 208);
            }
        } else {
            v437 = *(ptr_u *)&local_f0[48];
            *(uint128_t *)*(uint64_u *)&local_f0[32] = *(uint128_t *)(((char *)((void *)v438)) + 128);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint16_u *)v437 != 0) {
            return;
        }
    } else if (*(uint16_u *)v437 != 0) {
        return;
    }
    if ((int32_t)v31 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v440 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v31 << 4);
        v441 = (void *)(v440 + 4856);
        v442 = *(uint16_u *)v441;
        *(uint16_u *)v441 = v442 - 1;
        if (v442 == 1) {
            v443 = ((struct s_144e26140_51 *)(*(ptr_u *)(v440 + 4848)));
            v444 = v443->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v445 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v445->f0x1440_8 = 1;
                v446 = sub_1400063f0();
                v445->f0x1438_64 = v446;
            } else {
                v446 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v446 != v444) {
                v447 = v443->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v448 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v448->f0x1440_8 = 1;
                    v449 = sub_1400063f0();
                    v448->f0x1438_64 = v449;
                } else {
                    v449 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v449 != v447) {
                    v450 = v443->f0x8_32 - 1;
                    v443->f0x8_32 = v450;
                    if ((uint8_t)v450 == 0) {
                        if ((v450 & 0xff0000) == 0) {
                            if ((v450 & 0xff00) != 0) {
                                v451 = v443->f0x8_32;
                                for (;;) {
                                    v452 = v443->f0x8_32;
                                    v453 = v451 == v452;
                                    v443->f0x8_32 = v453 ? v451 & 0xffff00ff : v452;
                                    v454 = v453 ? (uint64_t)v451 : (uint64_t)v452;
                                    if (v451 != v452) {
                                        v451 = v454;
                                    } else {
                                        break;
                                    }
                                }
                                v455 = (v454 >> 8) & 0xff;
                                if (v455 != 0) {
                                    v456 = v443->f0x10_64;
                                    *(uint64_u *)local_108 = v456;
                                    for (;;) {
                                        if (v456 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v443)) + 16, v455, local_108) != 0) break;
                                            v456 = *(uint64_u *)local_108;
                                        } else {
                                            v457 = v443->f0x10_64;
                                            v458 = v456 == v457;
                                            v443->f0x10_64 = v458 ? v456 + ((uint64_t)v455 << 32) : (uint64_t)v457;
                                            v456 = v458 ? v456 : v457;
                                            if (*(uint64_u *)local_108 == (uint64_t)v456) break;
                                            *(uint64_u *)local_108 = v456;
                                        }
                                    }
                                }
                            }
                        } else {
                            v459 = v450;
                            do {
                                if (((uint32_t)v459 & 0xff0000) == 0) break;
                                v460 = v443->f0x8_32;
                                v461 = (uint32_t)v459 == v460;
                                v443->f0x8_32 = v461 ? (uint32_t)(v459 - 0x10000) : v460;
                                if ((uint32_t)v459 != v460) {
                                    v459 = v461 ? (uint64_t)(uint32_t)v459 : (uint64_t)v460;
                                } else {
                                    v462 = v443->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_108 = v462;
                                        for (;;) {
                                            if (v462 > -1) {
                                                v463 = v443->f0x18_64;
                                                v464 = v462 == v463;
                                                v443->f0x18_64 = v464 ? v462 + 4294967296 : v463;
                                                v462 = v464 ? v462 : v463;
                                                if (*(uint64_u *)local_108 == (uint64_t)v462) goto break_b638;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v443)) + 24, 1, local_108) != 0) goto break_b638;
                                            v462 = *(uint64_u *)local_108;
                                        }
                                    }
                                }
                            break_b638:;
                            } while (!v461);
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v465 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v465 = *(uint16_u *)v465 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v466 = (void *)*(uint64_t __seg_gs *)0x58;
        v467 = *(uint64_u *)v466 + 4976;
        v468 = *(uint8_t *)(*(uint64_u *)(((char *)(v466)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v469 = (uint32_t)*(uint16_u *)v467 - 1;
        *(uint16_u *)v467 = v469;
        if (v468 == 0) {
            sub_1455db994();
            if (*(uint16_u *)v467 != 0) {
                return;
            }
        } else if (v469 != 0) {
            return;
        }
    } else {
        v470 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v471 = (uint32_t)*(uint16_u *)v470 - 1;
        *(uint16_u *)v470 = v471;
        if (v471 != 0) {
            return;
        }
    }
    v472 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v473 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v473->f0x1440_8 = 1;
        v474 = sub_1400063f0();
        v473->f0x1438_64 = v474;
    } else {
        v474 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v474 == v472) {
        return;
    }
    v475 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v476 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v476->f0x1440_8 = 1;
        v477 = sub_1400063f0();
        v476->f0x1438_64 = v477;
    } else {
        v477 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v477 == v475) {
        return;
    }
    v478 = *(uint32_u *)&g_14a95deb8 - 1;
    *(uint32_u *)&g_14a95deb8 = v478;
    if ((uint8_t)v478 != 0) {
        return;
    }
    if ((v478 & 0xff0000) == 0) {
        if ((v478 & 0xff00) == 0) {
            return;
        }
        v479 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v480 = *(uint32_u *)&g_14a95deb8;
            v481 = v479 == v480;
            *(uint32_u *)&g_14a95deb8 = v481 ? v479 & 0xffff00ff : v480;
            v482 = v481 ? (uint64_t)v479 : (uint64_t)v480;
            if (v479 != v480) {
                v479 = v482;
            } else {
                break;
            }
        }
        v483 = (v482 >> 8) & 0xff;
        if (v483 == 0) {
            return;
        }
        v484 = *(uint64_u *)&g_14a95dec0;
        *(uint64_u *)local_108 = v484;
        for (;;) {
            if (v484 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v483, local_108) != 0) {
                    return;
                }
                v484 = *(uint64_u *)local_108;
            } else {
                v485 = *(uint64_u *)&g_14a95dec0;
                v486 = v484 == v485;
                *(uint64_u *)&g_14a95dec0 = v486 ? v484 + ((uint64_t)v483 << 32) : (uint64_t)v485;
                v484 = v486 ? v484 : v485;
                if (*(uint64_u *)local_108 == (uint64_t)v484) {
                    return;
                }
                *(uint64_u *)local_108 = v484;
            }
        }
    }
    v487 = v478;
    for (;;) {
        if (((uint32_t)v487 & 0xff0000) == 0) {
            return;
        }
        v488 = *(uint32_u *)&g_14a95deb8;
        v489 = (uint32_t)v487 == v488;
        *(uint32_u *)&g_14a95deb8 = v489 ? (uint32_t)(v487 - 0x10000) : v488;
        if ((uint32_t)v487 != v488) {
            v487 = v489 ? (uint64_t)(uint32_t)v487 : (uint64_t)v488;
        } else {
            v490 = *(uint64_u *)&g_14a95dec8;
            for (;;) {
                *(uint64_u *)local_108 = v490;
                for (;;) {
                    if (v490 > -1) {
                        v491 = *(uint64_u *)&g_14a95dec8;
                        v492 = v490 == v491;
                        *(uint64_u *)&g_14a95dec8 = v492 ? v490 + 4294967296 : v491;
                        v490 = v492 ? v490 : v491;
                        if (*(uint64_u *)local_108 == (uint64_t)v490) goto break_b649;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_108) != 0) goto break_b649;
                    v490 = *(uint64_u *)local_108;
                }
            }
        }
    break_b649:
        if (v489) {
            return;
        }
    }
}

int32_t sub_144e43930(struct s_144e43940_1 *a1, struct s_144e43940_0 *a2)
{
    return sub_144e43940(a2, a1);
}

int32_t sub_144e43940(struct s_144e43940_0 *a1, struct s_144e43940_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x4_32 = 0xfffffffe;
    if (a2 == NULL) {
        a1->f0x0_32 = 0;
        return 0;
    }
    v1 = a2->f0x10_32;
    v2 = v1 + (v1 == 0);
    a1->f0x0_32 = v2;
    return v2;
}

void sub_144e43960(struct s_144e43960_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    if ((a4 >> 16) & 1) {
        v2 = *(uint128_t *)(a1->f0xc0_64 + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v6);
        __unknown("unlifted vcvtph2ps",   a4,   &v10);
        v11 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v10)));
        v4 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5), v9), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9);
    }
    v12 = v_fsub32x4(v1, v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)a1)) + 128)));
    return;
}

uint64_t sub_144e43a30(struct s_140038920_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v6;
    uint64_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    v4 = a4;
    sub_1400389e0(a1, &local_38, v4);
    v5 = sub_140038920(a1, &local_48, v4);
    v6 = local_38;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), local_48));
    return v5;
}

void *class_146535450::vf43(void *a2)
{
    sub_140038eb0(a2, ((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    return a2;
}

void sub_144e43b00(struct s_144e43b00_0 *a1, struct s_144e43b00_1 *a2)
{
    void *v1, *v12;
    float v2, v3, v4, v5, v8, v9, v16, v21, v22;
    uint128_t v6, v11, v13, v14, v15, v17, v18, v19, v20, v23;
    bool v7;
    struct s_144e43b00_32 *v10;
    uint64_t v24;
    uint128_t local_f8;
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_e8);
    v2 = *(float_u *)&local_e8[8];
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_e8);
    v3 = a1->f0x28_f32;
    v4 = *(float_u *)&g_14abce278;
    if (v2 > v3) {
        v5 = f32_fma(v4, 0.01f, v3);
        v6 = (uint128_t)as_u32(v5);
        v7 = !(v5 > v2);
    } else {
        if (!(v3 > v2)) {
            v6 = (uint128_t)as_u32(v3);
            goto L_b2;
        }
        v8 = f32_fma(v4, -0.01f, v3);
        v6 = (uint128_t)as_u32(v8);
        v7 = !(v2 > v8);
    }
    a1->f0x28_32 = v6;
    if (!v7) {
        a1->f0x28_f32 = v2;
        v6 = (uint128_t)as_u32(v2);
    }
L_b2:
    v9 = *(float_u *)&local_e8[24];
    v10 = (struct s_144e43b00_32 *)sub_144dd1230(*(uint32_u *)(((char *)(v1)) + 156));
    if (v10 != NULL && (v10->f0x10_8 & 1) != 0) {
        if (v10->f0x14_32 == 0) {
            v11 = 0xccbebc20;
        } else {
            v11 = v10->f0x18_32;
        }
        v12 = ((char *)(v1)) + 112;
        local_a8 = *(uint128_t *)v12;
        sub_144dc3790(&local_a8, local_98);
        v13 = sub_140039840(local_98, 0, 0, 0.0, 4);
        v14 = *(uint128_t *)v12;
        local_b8 = v14;
        sub_144dc3790(&local_b8, local_e8);
        v15 = *(uint32_u *)&local_e8[4];
        local_c8 = v14;
        sub_144dc3790(&local_c8, &local_f8);
        v16 = a1->f0x28_f32;
        if (as_f32((uint32_t)v13) > as_f32((uint32_t)v11)) {
            v6 = (uint128_t)as_u32(v16);
        } else {
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(local_f8, v15, 0, 4, 2, 3), v11, 0, 1, 4, 3), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v14))), *(uint128_u *)(((char *)(v1)) + 96)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v20) + 0.1f;
            if (!(v21 > v2) || !(v21 > v16)) {
                v6 = (uint128_t)as_u32(v16);
            } else {
                v22 = f32_min_x86(v21, f32_fma(*(float_u *)&g_14abce278, 0.4f, v16));
                a1->f0x28_f32 = v22;
                if (!(v22 > v9)) {
                    v6 = insert128(v20, as_u32(v22), 0, 32);
                } else {
                    a1->f0x28_f32 = v9;
                    v6 = (uint128_t)as_u32(v9);
                }
            }
        }
    }
    __unknown("unlifted vcvtps2ph",   v6,   &v23);
    a2->f0x176_16 = v23;
    sub_1450b6bd0(((struct class_1465006b0 *)(a2)));
    v24 = sub_144e43da0(a1);
    a2->f0x174_32 = (uint8_t)v24 | (a2->f0x174_32 & 0xfffffffe);
    sub_1450b6bd0(((struct class_1465006b0 *)(a2))); return;
}

int8_t sub_144e43da0(struct s_144e43da0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint8_t local_38[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_38);
        v2 = a1->f0x28_f32 > *(float_u *)&local_38[8] + 0.02f;
    }
    return v2;
}

void sub_144e43df0(struct s_144e43df0_0 *a1)
{
    uint64_t v1, v16;
    void *v2;
    struct s_1450b6bd0_0 *v3;
    float v4, v7, v10, v11, v14, v15, v17;
    struct s_144e43df0_33 *v5;
    uint128_t v6, v8, v12;
    struct s_144e43df0_34 *v9;
    int32_t v13, v18;
    struct s_144e43df0_35 *v19;
    struct s_144e43df0_37 *v20, *v21;
    uint32_t local_70;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1450b6bd0_0 *)sub_144e440e0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(float_u *)&g_14abbef4c;
    v5 = (struct s_144e43df0_33 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
    if (v5 == NULL || (v5->f0x10_8 & 4) == 0) {
        v6 = 0;
    } else {
        sub_144e440f0(v3, ((struct s_140005030_32 *)(&local_70)), 2);
        v7 = v4 + as_f32(local_70);
        v8 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + -1.0f));
        v6 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= -1.0f), 0, 32), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 1.0f), 0, 32));
    }
    sub_144e44110(v3, 2, v6);
    v9 = (struct s_144e43df0_34 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v9 == NULL) {
        v10 = 0.0f;
        sub_144e440f0(v3, ((struct s_140005030_32 *)(&local_70)), 3);
        v11 = f32_fma(v10, v4, as_f32(local_70));
        v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(v11 + -1.0f));
        sub_144e44110(v3, 3, v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) <= -1.0f), 0, 32), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 1.0f), 0, 32))); return;
    }
    v13 = v9->f0x94_32;
    if (v13 < 1) {
        v14 = 0.0f;
        v15 = 0.0f;
    } else {
        v16 = 0;
        v17 = 0.0f;
        v18 = 0;
        do {
            v19 = ((struct s_144e43df0_35 *)(*(ptr_u *)(v9->f0x98_64 + (v16 << 3))));
            if ((v19->f0x1198_8 & 0x10) == 0) goto continue_b18;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v20 = (struct s_144e43df0_37 *)v19->f0x1188_64;
            if (v20 == NULL) {
                v20 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (!(v20->f0x8_f32 > 0.0f)) goto continue_b18;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v21 = (struct s_144e43df0_37 *)v19->f0x1188_64;
            if (v21 == NULL) {
                v21 = ((struct s_141fe9870_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            v17 = v17 + v21->f0x14_f32;
            v18 = v18 + 1;
        continue_b18:
            v16 = v16 + 1;
        } while ((uint64_t)v13 != v16);
        v14 = (float)v18;
        v15 = v17;
    }
    v10 = v15 / f32_max_x86(1.0f, v14);
    sub_144e440f0(v3, ((struct s_140005030_32 *)(&local_70)), 3);
    v11 = f32_fma(v10, v4, as_f32(local_70));
    v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(v11 + -1.0f));
    sub_144e44110(v3, 3, v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) <= -1.0f), 0, 32), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 1.0f), 0, 32))); return;
}

uint64_t sub_144e440e0(void *a1)
{
    return ((uint64_t)(sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 5)));
}

uint64_t sub_144e440f0(void *a1, struct s_144e440f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a3;
    v2 = ((char *)(a1)) + v1 * 12;
    v3 = *(uint32_u *)(((char *)(v2)) + 88);
    a2->f0x0_32 = *(uint32_u *)(((char *)(v2)) + 40);
    a2->f0x4_32 = v3;
    return v1 * 3;
}

uint64_t sub_144e44110(struct s_1450b6bd0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1;
    void *v2, *v3;
    float v4, v5;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + v1 * 12;
    v3 = ((char *)(v2)) + 40;
    v4 = *(float_u *)v3;
    if (v4 == a3) {
        v5 = *(float_u *)(((char *)(v2)) + 88);
        if (v5 == 0.0f) {
            return v1 * 3;
        }
    }
    *(uint64_u *)(((char *)(v2)) + 32) = 0x3f800000;
    *(float_u *)v3 = a3;
    *(uint64_u *)(((char *)(v2)) + 80) = 0x3f80000000000000;
    *(uint32_u *)(((char *)(v2)) + 88) = 0;
    return sub_1450b6bd0(a1);
}
