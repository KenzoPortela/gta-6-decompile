#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14149b460.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140037f30.h"
#include "unsorted/14005c4d0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402a1900.h"
#include "unsorted/14031a940.h"
#include "unsorted/140e1daf0.h"
#include "unsorted/140f5c870.h"
#include "unsorted/14133b830.h"
#include "unsorted/142571370.h"
#include "unsorted/142579170.h"
#include "unsorted/142579260.h"
#include "unsorted/143a72700.h"
#include "unsorted/143a81410.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144f048e0.h"
#include "unsorted/145052960.h"
#include "unsorted/1450df170.h"
#include "unsorted/145168ba0.h"
#include "unsorted/145200f60.h"
#include "unsorted/1452017b0.h"
#include "unsorted/145334cc0.h"
#include "unsorted/1453e3640.h"
#include "unsorted/1455871c0.h"
#include "unsorted/1455ae430.h"

int32_t sub_14149b460(struct s_14149b460_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v4;
    struct s_14149b460_32 *v2;
    int64_t v3;
    void *v5, *v8, *v10, *v11, *v12, *v16, *v17;
    struct s_14149b460_33 *v6;
    uint32_t v7, v9, v13, v14, v15, v20, v21;
    struct s_14149b460_34 *v18;
    struct s_14149b460_35 *v19;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    v1 = sub_14149b9f0(a1, &local_48, &local_38, a4);
    sub_14149b730(a1);
    v2 = (struct s_14149b460_32 *)a1->f0x0_64;
    if ((int8_t)v2->f0xdd_8 < 0) {
        sub_14149d790(a1);
        v2 = (struct s_14149b460_32 *)a1->f0x0_64;
    }
    if ((int32_t)v2->f0xe4_32 < 1) {
        sub_14149b660(a1);
        return v1;
    }
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = (void *)v2 + v4;
        v6 = *(ptr_u *)(v5 + 2168);
        if (v6 == NULL) goto continue_b12;
        v7 = v6->f0x18_32;
        if ((v7 >> 9) & 1) {
            v8 = v5 + 1649;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
            v9 = v6->f0x18_32;
        } else {
            v9 = v7;
        }
        if ((v9 >> 30) & 1) {
            v10 = v5 + 1649;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
        }
        if ((v6->f0x26_8 & 2) != 0) {
            v11 = v5 + 1649;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 8;
        }
        if ((int8_t)v6->f0x8_8 < 0) {
            v12 = v5 + 1648;
            v13 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v13 | 0x200;
            v14 = v6->f0x18_32;
            if ((((v14 & 0xe0000) > 0x5ffff) & (v6->f0x8_8 >> 7)) != 1) {
                v15 = v14;
            } else {
                *(uint32_u *)v12 = v13 | 0x4200;
                v15 = v6->f0x18_32;
            }
        } else {
            v15 = v6->f0x18_32;
        }
        if ((v15 >> 25) & 1) {
            v16 = v5 + 1649;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
        }
        if ((v6->f0x2a_8 & 0x20) != 0) {
            v17 = v5 + 1650;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
        }
        if (v6->f0x0_32 + 6 < 5) {
            v18 = (struct s_14149b460_34 *)sub_1402a1900(a1->f0x8_64 + 0x168060, v6);
            v19 = (struct s_14149b460_35 *)sub_144f0eb80(v18->f0x0_32, *(uint32_u *)(a1->f0x0_64 + 40));
            v20 = v18->f0x4_16;
            v21 = ((v20 >> 2) * 0x5817) >> 21;
            *(uint64_u *)(a1->f0x0_64 + v4 + 2168) = (uint64_t)(v21 * 0xfffffe8c + v20) * 44 + *(uint64_u *)(*(uint64_u *)(v19->f0x98_64 + 16) + (v21 << 4));
            v2 = (struct s_14149b460_32 *)a1->f0x0_64;
        }
    continue_b12:
        v3 = v3 + 1;
    } while (v3 < (int32_t)v2->f0xe4_32);
    sub_14149b660(a1);
    return v1;
}

void sub_14149b660(struct s_14149b660_0 *a1)
{
    struct s_14149b660_32 *v1;
    int32_t v2;
    uint64_t v3, v7;
    uint128_t v4, v5, v6, v8;
    uint32_t v9;
    float v10;
    uint128_t local_38;

    v1 = (struct s_14149b660_32 *)a1->f0x0_64;
    v1->f0x6e10_32 = 0x40ff0000;
    v2 = v1->f0xe4_32;
    if (v2 < 2) {
        return;
    }
    v3 = (uint32_t)(v2 - 1);
    v4 = *(uint128_t *)((void *)v1 + (v3 << 4) + 608);
    v5 = v_fsub32x4(v4, *(uint128_u *)((void *)v1 + ((uint64_t)(uint32_t)(v2 - 2) << 4) + 608));
    v6 = v_fmul32x4(v5, v5);
    if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        v7 = *(uint64_u *)((void *)v1 + (v3 << 3) + 2168);
        if (v7 != 0) {
            v8 = atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v9 = v1->f0x28_32;
            local_38 = v4;
            v10 = as_f32((uint32_t)sub_14149b830(a1, &local_38, v7, v8, v9));
            if (v10 >= 0.0f) {
                *(float_u *)(a1->f0x0_64 + 0x6e10) = v10;
            }
        }
    }
    return;
}

void sub_14149b730(void *a1)
{
    struct s_14149b730_32 *v1;
    int32_t v2, v3, v6, v13;
    uint32_t v4, v12, v18;
    uint64_t v5, v10, v11, v16, v17;
    int64_t v7, v14;
    uint128_t v8, v9;
    void *v15;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xe4_32;
    if (v2 < 3) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3;
        v6 = v3 + 1;
        v7 = v5 + 1;
        v8 = v_fsub32x4(*(uint128_t *)((void *)v1 + (v5 << 4) + 608), *(uint128_u *)((void *)v1 + (v7 << 4) + 608));
        v9 = v_fmul32x4(v8, v8);
        if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v10 = v5 << 3;
            v11 = (uint64_t)v1 + v10 + 1648;
            v12 = *(uint32_u *)((void *)v1 + (v7 << 3) + 1648) | *(uint32_u *)v11;
            if (((uint8_t)v12 & 0x67) == 0) {
                v13 = v4 - 1;
                *(uint32_u *)v11 = v12;
                if (v6 >= v13) {
                    v14 = (uint32_t)v13;
                } else {
                    do {
                        v15 = (void *)v1 + (v10 << 1);
                        v7 = v7 + 1;
                        *(uint128_t *)(v15 + 624) = *(uint128_t *)(v15 + 640);
                        v16 = *(uint64_u *)a1 + v10;
                        *(uint64_u *)(v16 + 2176) = *(uint64_u *)(v16 + 2184);
                        v17 = *(uint64_u *)a1 + v10;
                        *(uint64_u *)(v17 + 1656) = *(uint64_u *)(v17 + 1664);
                        v1 = *(ptr_u *)a1;
                        v14 = (int64_t)(int32_t)v1->f0xe4_32 - 1;
                        v10 = v10 + 8;
                    } while (v7 < v14);
                }
                v1->f0xe4_32 = v14;
                goto continue_b4;
            }
        }
        v3 = v6;
    continue_b4:
        v18 = v1->f0xe4_32;
        v4 = v18;
    } while (v3 < (int32_t)(v4 - 2));
    return;
}

uint128_t sub_14149b830(struct s_14149b830_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v8;
    uint128_t v2, v3, v5, v6, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v4, v7, v9;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = cosf(a4);
    v3 = sinf(a4);
    v4 = a1->f0x8_64 + 0x1ca060;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_99 = 0;
    v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v5, v2, 0, 4, -1, -1), v5, 0, 1, -1, 4), u128(0x40ff000040ff0000, 0x40ff000040ff0000));
    *(uint64_u *)local_98 = v6;
    local_58 = *(uint128_t *)a2;
    v7 = sub_140e1daf0((void *)a1 + 16, &local_58, local_98, &local_88, a3, 1, 0, v1, &local_99);
    v8 = *(uint32_u *)(a1->f0x0_64 + 584);
    local_68 = v_fadd32x4(v6, *(uint128_u *)a2);
    local_78 = *(uint128_t *)a2;
    v9 = sub_145200f60((void *)a1 + 8240, &local_78, &local_68, sub_1452017b0, 0x6000000, local_98, 0, v8);
    if (v7 != 0 || local_99 != 1) {
        v10 = 0xbf800000;
    } else {
        v11 = v_fsub32x4(local_88, *(uint128_u *)a2);
        v12 = v_fmul32x4(v11, v11);
        v10 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    }
    if ((uint8_t)v9 == 0) {
        v13 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)a2);
        v14 = v_fmul32x4(v13, v13);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v10)), v16, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v16))), 0, 32));
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v10)), insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10))), 0, 32), v10);
}

int32_t sub_14149b9f0(struct s_14149b9f0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t v1, v32, v33, v34, v35, v38, v39, v40, v42, v43, v44, v45, v48, v49, v50, v51, v52, v63,
        v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v102, v103, v104,
        v147, v148, v149, v155, v160, v178, v179, v180, v181, v182, v183, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v200, v201, v204, v206, v207, v208, v209, v210, v266, v267,
        v268, v271, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v300, v301, v302,
        v309, v312, v313;
    void *v2, *v4, *v5, *v6, *v7, *v9, *v19, *v21, *v25, *v31, *v41, *v108, *v140, *v144, *v150, *v157,
        *v158, *v164, *v170, *v171, *v233, *v235, *v236, *v285, *v286, *v297, *v299, *v307, *v317;
    struct s_14149b9f0_32 *v3, *v8, *v28, *v64, *v205, *v256, *v329, *v330, *v331, *v333, *v334;
    uint32_t v10, v11, v12, v30, v53, v54, v60, v65, v67, v87, v88, v89, v90, v94, v98, v99, v114, v121,
        v122, v124, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v143, v153, v156, v161, v162, v165, v169, v174, v213, v215, v221, v223, v228, v229, v237, v240,
        v244, v248, v255, v259, v260, v262, v264, v287, v290, v293, v294, v295, v308, v321, v324, v326;
    uint64_t v13, v14, v15, v16, v17, v18, v20, v22, v24, v26, v27, v29, v55, v71, v91, v92, v93, v96,
        v100, v110, v113, v126, v145, v146, v151, v152, v166, v167, v172, v173, v175, v177, v185, v187,
        v202, v231, v232, v234, v257, v258, v261, v289, v291, v296, v310, v311, v316, v318, v319, v320,
        v322, v328, v332;
    struct s_145168ba0_3 *v23;
    float v36, v37, v46, v47, v62, v86, v105, v106, v176, v184, v199, v203, v252, v254, v265, v269, v270,
        v306;
    struct s_145168ba0_0 *v56;
    uint8_t v57, v59, v68, v115, v142, v163, v211, v218, v227, v239, v243, v247, v263, v314, v315;
    struct s_14149b9f0_33 *v58;
    struct s_14149b9f0_35 *v61;
    int32_t v66, v107, v327;
    bool v95, v112;
    struct s_145168ba0_3 *v97;
    struct s_145168ba0_0 *v101;
    struct s_144f0ec80_0 *v109;
    struct s_14149b9f0_36 *v111;
    struct s_14149b9f0_37 *v116, *v224;
    struct s_14149b9f0_38 *v117;
    struct s_14149b9f0_59 *v118;
    struct s_14149b9f0_60 *v119;
    struct s_14149b9f0_61 *v120;
    struct s_14149b9f0_63 *v123;
    uint16_t v141, v154, v168;
    struct s_14149b9f0_68 *v159;
    struct s_145053f30_0 *v186;
    struct s_14149b9f0_39 *v212;
    struct s_14149b9f0_40 *v214;
    struct s_14149b9f0_42 *v216;
    struct s_14149b9f0_43 *v217;
    struct s_14149b9f0_44 *v219;
    struct s_14149b9f0_45 *v220;
    struct s_14149b9f0_46 *v222;
    struct s_14149b9f0_47 *v225;
    struct s_14149b9f0_48 *v226;
    struct s_14149b9f0_49 *v230;
    struct s_14149b9f0_50 *v238;
    struct s_14149b9f0_52 *v241;
    struct s_14149b9f0_53 *v242;
    struct s_14149b9f0_56 *v245;
    struct s_14149b9f0_57 *v246;
    struct s_14149b9f0_71 *v249;
    struct s_14149b9f0_72 *v250;
    struct s_14149b9f0_73 *v251;
    struct s_14149b9f0_74 *v253;
    struct s_1450df170_0 *v272;
    struct s_1450df170_2 *v273;
    struct s_145168ba0_3 *v288;
    struct s_145168ba0_0 *v292;
    struct s_14149b9f0_75 *v298, *v304;
    struct s_14149b9f0_76 *v303;
    struct s_14149b9f0_77 *v305;
    struct s_145168ba0_3 *v323;
    struct s_145168ba0_0 *v325;
    uint8_t local_8f8[112];
    uint8_t local_884[12];
    uint8_t local_878[72];
    uint8_t local_830[72];
    uint8_t local_7e8[16];
    uint8_t local_7d8[72];
    uint64_t local_790;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint8_t local_618[16];
    uint8_t local_608[16];
    uint8_t local_508[16];
    uint8_t local_4f8[1040];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_8f8[92] = a4;
    local_628 = v1;
    local_638 = *(uint128_t *)a2;
    if ((uint8_t)sub_1455871c0(a1, &local_638, &local_628, local_618, &local_790, local_7d8, local_7e8, local_884) == 0) {
        return (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_14149b9f0_32 *)a1->f0x0_64;
    if ((v3->f0xd5_8 & 4) != 0) {
        v4 = (void *)((uint64_t)v2 + 0x1df0b8);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfb;
        v3 = (struct s_14149b9f0_32 *)a1->f0x0_64;
    }
    if ((int32_t)v3->f0xd8_32 >= 0) {
        v5 = (void *)((uint64_t)v2 + 0x1df0b9);
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        v3 = (struct s_14149b9f0_32 *)a1->f0x0_64;
    }
    if ((v3->f0xdc_8 & 1) != 0) {
        v6 = (void *)((uint64_t)v2 + 0x1df0ba);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x10;
    }
    if (a1->f0x2110_32 != 0) {
        v7 = (void *)((uint64_t)v2 + 0x1df0b8);
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
    }
    v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
    *(ptr_u *)&local_830[48] = (void *)a1 + 16;
    v9 = (void *)a1->f0x8_64;
    v10 = v8->f0xd0_32;
    a1->f0x2021_8 = (uint8_t)(v10 >> 23) & 1;
    a1->f0x2022_8 = (uint8_t)(v10 >> 30) & 1;
    v11 = v8->f0xdc_32;
    v12 = *(uint32_u *)((uint64_t)v9 + 0x168060);
    v13 = (v11 >> 15) & 1;
    *(uint32_u *)&local_8f8[76] = v8->f0x28_32;
    v14 = (v11 >> 16) & 1;
    *(uint32_u *)&local_878[64] = v12;
    *(uint32_u *)local_830 = 0;
    *(uint16_u *)&local_830[4] = 0;
    a1->f0x2098_32 = 0;
    *(uint64_u *)&local_7d8[32] = (v13 << 39) | ((v14 << 38) | ((v14 << 37) | (v13 << 36)));
    if (*(uint32_u *)local_884 != 0) {
        v15 = local_790;
        *(ptr_u *)&local_884[4] = a1;
        *(ptr_u *)&local_878[24] = v2;
        *(uint64_u *)&local_878[56] = (uint64_t)v2 + 0x1da740;
        *(ptr_u *)&local_7d8[56] = (void *)a1 + 8240;
        *(uint64_u *)&local_7d8[16] = (uint64_t)v2 + 0x1de080;
        *(uint64_u *)&local_830[8] = v15;
        v16 = 1;
        v17 = 0;
        for (;;) {
            v18 = sub_145053980(a1->f0x0_64);
            *(uint32_u *)&local_7e8[12] = v18;
            if ((uint8_t)v18 != 0) break;
            v19 = (void *)a1->f0x8_64;
            v20 = (int32_t)v16;
            v21 = *(ptr_u *)&local_878[56];
            v22 = (uint32_t)v17;
            v23 = *(ptr_u *)((uint64_t)v2 + (v20 << 3) + 0x1dd060);
            v24 = (uint32_t)v16;
            *(uint64_u *)&local_8f8[104] = v20;
            *(uint64_u *)&local_8f8[80] = v24;
            v25 = (void *)((uint64_t)v19 + 0x1ca060);
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            v26 = (v24 << 4) + (uint64_t)v21;
            v27 = (v22 << 4) + (uint64_t)v21;
            a1->f0x2020_8 = 0;
            a1->f0x209c_8 = 0;
            v28 = (struct s_14149b9f0_32 *)a1->f0x0_64;
            v29 = *(uint64_u *)((uint64_t)v2 + 0x1df0b8);
            v30 = v28->f0xd8_32;
            if ((v30 >> 12) & 1) {
                v31 = *(ptr_u *)((uint64_t)v2 + 0x1dc810);
                if (v31 != NULL && (*(uint8_t *)(v31 + 27) & 8) == 0) {
                    v32 = *(uint128_t *)v26;
                    v33 = v_fsub32x4(v32, *(uint128_u *)((void *)v28 + 304));
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = *(float_u *)((uint64_t)v2 + 0x1df0e8);
                    v37 = v36 * v36;
                    if (v37 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) && (v38 = v_fsub32x4(v32, *(uint128_u *)v27), v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7), v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v37 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) {
                        v29 = v29 & 0xfffffffffff7ffff;
                    }
                }
            }
            if ((v28->f0xde_8 & 0x40) != 0) {
                v41 = *(ptr_u *)((uint64_t)v2 + 0x1dc810);
                if (v41 != NULL && (*(uint8_t *)(v41 + 38) & 0x40) == 0) {
                    v42 = *(uint128_t *)v26;
                    v43 = v_fsub32x4(v42, *(uint128_u *)((void *)v28 + 304));
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = *(float_u *)((uint64_t)v2 + 0x1df0e8);
                    v47 = v46 * v46;
                    if (v47 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) && (v48 = v_fsub32x4(v42, *(uint128_u *)v27), v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7), v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v47 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))))) {
                        v29 = v29 & 0xffffffffffdfffff;
                    }
                }
            }
            v51 = *(uint128_t *)v27;
            v52 = *(uint128_t *)v26;
            *(uint64_u *)&local_8f8[96] = v17;
            *(uint64_u *)&local_878[32] = v29;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717), v51), v52) & v_fcmp_ole32x4(v52, v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v51))) & 7) != 0) {
                v53 = *(uint32_u *)((uint64_t)v2 + 0x1df0c0);
                v54 = *(uint32_u *)&local_8f8[76];
                local_6a8 = *(uint128_t *)v26;
                v55 = *(uint64_u *)&local_830[8];
                v56 = *(ptr_u *)&local_830[48];
                local_6b8 = *(uint128_t *)v27;
                v57 = (uint8_t)sub_145168ba0(v56, &local_6b8, &local_6a8, v23, v55, v29 | 1, v53, v54);
                v58 = *(ptr_u *)&local_884[4];
                if (v58->f0x2110_32 == 0) {
                    v59 = 1;
                } else {
                    v60 = *(uint32_u *)(v58->f0x0_64 + 584);
                    local_6c8 = *(uint128_t *)v26;
                    local_6d8 = *(uint128_t *)v27;
                    *(uint128_u *)&local_8f8[40] = 0;
                    v59 = (uint8_t)sub_145200f60(*(uint64_u *)&local_7d8[56], &local_6d8, &local_6c8, sub_1452017b0, *(uint64_u *)&local_7d8[32], *(uint64_u *)&local_8f8[40], *(uint64_u *)&local_8f8[48], v60);
                }
                if ((uint32_t)v16 <= (uint32_t)*(uint64_u *)&local_8f8[96] + 1) {
                    v61 = *(ptr_u *)&local_884[4];
                    v61->f0x2020_8 = 0;
                    v61->f0x209c_8 = 0;
                    v62 = 0.010000001f;
                } else {
                    v61 = *(ptr_u *)&local_884[4];
                    if ((v61->f0x2020_8 & 1) == 0) {
                        v62 = 0.010000001f;
                    } else {
                        v63 = *(uint128_t *)v26;
                        local_6e8 = *(uint128_t *)v27;
                        v64 = (struct s_14149b9f0_32 *)v61->f0x0_64;
                        local_768 = v63;
                        if ((uint8_t)sub_14133b830(v64, &local_6e8, &local_768) == 0) {
                            v62 = 0.010000001f;
                        } else {
                            v61->f0x2020_8 = 0;
                            v62 = 0.010000001f;
                        }
                    }
                }
                v28 = (struct s_14149b9f0_32 *)v61->f0x0_64;
                v65 = v28->f0xd8_32;
                if (((uint8_t)v65 & 0x10) != 0) {
                    v66 = v28->f0xe4_32;
                    v2 = *(ptr_u *)&local_878[24];
                    if (v66 < 2) {
                        v67 = v65;
                        v68 = 0;
                    } else {
                        v69 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)v27);
                        v70 = v_fmul32x4(v69, v69);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > v62)) {
                            v67 = v65;
                            v68 = 0;
                        } else {
                            v71 = (uint64_t)(uint32_t)(v66 - 2) << 4;
                            v72 = v_fsub32x4(*(uint128_t *)((void *)v28 + ((uint64_t)(uint32_t)(v66 - 1) << 4) + 608), *(uint128_u *)((void *)v28 + v71 + 608));
                            v73 = v_fmul32x4(v72, v72);
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 0.010000001f)) {
                                v67 = v65;
                                v68 = 0;
                            } else {
                                v74 = v_shuffle32x4(v69, 0, 0, 1, 6, 3);
                                v75 = v_shuffle32x4(v72, 0, 0, 1, 6, 3);
                                v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                v79 = rsqrtps(v78);
                                v80 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v83 = rsqrtps(v82);
                                v84 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v75), v_fcmp_olt32x4(0, v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v74)), 0, 0, 1, 2, 7);
                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                v67 = v65;
                                v68 = 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
                            }
                        }
                    }
                } else {
                    v2 = *(ptr_u *)&local_878[24];
                    v67 = v65;
                    v68 = 0;
                }
            } else {
                v67 = v30;
                v57 = 1;
                v59 = 1;
                v68 = 0;
            }
            if ((v67 >> 27) & 1) {
                v86 = *(float_u *)((uint64_t)v2 + (v22 << 2) + 0x1dc858);
                if (!(v28->f0x220_f32 > v86)) {
                    v87 = 0;
                    v88 = 0;
                } else {
                    v87 = f32_to_i32_trunc(v86);
                    v88 = f32_to_i32_trunc(*(float_u *)((uint64_t)v2 + (*(uint64_u *)&local_8f8[80] << 2) + 0x1dc858));
                }
            } else {
                v87 = 0;
                v88 = 0;
            }
            if ((v57 & v59) == 0) {
                a1 = *(ptr_u *)&local_884[4];
                v89 = *(uint32_u *)local_884;
            } else {
                a1 = *(ptr_u *)&local_884[4];
                v90 = *(uint32_u *)local_884;
                if (((v68 | (v87 != v88) | (a1->f0x209c_8 | a1->f0x2020_8)) & 1) == 0) {
                    if ((uint32_t)v16 != v90) {
                        v91 = (uint32_t)*(uint64_u *)&local_8f8[96];
                        rbx = v90;
                        goto continue_b93;
                    }
                    v92 = *(uint64_u *)&local_8f8[104];
                    v93 = *(uint64_u *)&local_878[32];
                    v94 = *(uint64_u *)&local_8f8[96];
                    v95 = v94 == 0;
                    v96 = a1->f0x8_64 + 0x1ca060;
                    *(uint32_u *)v96 = *(uint32_u *)v96 + 1;
                    v97 = *(ptr_u *)((uint64_t)v2 + (v92 << 3) + 0x1dd060);
                    v98 = *(uint32_u *)((uint64_t)v2 + 0x1df0c0);
                    v99 = *(uint32_u *)&local_8f8[76];
                    local_748 = *(uint128_t *)v26;
                    v100 = *(uint64_u *)&local_830[8];
                    v101 = *(ptr_u *)&local_830[48];
                    local_758 = *(uint128_t *)v27;
                    sub_145168ba0(v101, &local_758, &local_748, v97, v100, v93 | 0x10, v98, v99);
                    v102 = v_fsub32x4(*(uint128_t *)v27, *(uint128_u *)v26);
                    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                    v106 = as_f32(rsqrtss(as_u32(v105)));
                    if ((uint8_t)sub_143a86d10(a1, *(uint32_u *)&local_8f8[92], v95, 0.1f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v105) & as_u32(f32_fma(f32_fma(-0.5f, v106 * v106 * v105, 0.5f), v106, v106) * v105))) != 0) {
                        v91 = v94;
                        rbx = ((uint64_t)v90 & 0xffffffffffffff00) | (uint8_t)v95;
                        goto continue_b93;
                    }
                    break;
                }
                v89 = v90;
            }
            v107 = v16 - 1;
            v108 = (void *)a1->f0x8_64;
            *(uint32_u *)&local_878[68] = v107;
            *(uint64_u *)&local_830[24] = v107;
            v109 = *(ptr_u *)(v108 + 0xf0010);
            v110 = *(uint64_u *)((uint64_t)v2 + (*(uint64_u *)&local_8f8[104] << 3) + 0x1dd060);
            *(uint64_u *)&local_8f8[80] = v110;
            v111 = (struct s_14149b9f0_36 *)sub_144f0ec80(v109, v110);
            v112 = v111 == NULL;
            if (!v112) {
                if ((uint32_t)v16 == v89 && v89 >= 2) {
                    rbx = *(uint64_u *)&local_8f8[96];
                    if (((uint32_t)v111->f0x10_16 & 0x380) == 0) goto L_b84;
                    v113 = *(uint64_u *)&local_8f8[80];
                    v114 = 1;
                    v115 = v113 == *(uint64_u *)((uint64_t)v2 + (*(uint64_u *)&local_830[24] << 3) + 0x1dd060);
                    goto L_b58;
                }
            }
            rbx = *(uint64_u *)&local_8f8[96];
            if (!v112) {
                v114 = v111->f0x10_32 & 0x380;
                v115 = 0;
            L_b58:
                if (v114 != 0 && v115 == 0 && (((uint32_t)v16 > (uint32_t)(rbx + 1)) & (v59 ^ 1)) == 0) {
                    v116 = (struct s_14149b9f0_37 *)sub_144f0eb80(*(uint32_u *)*(uint64_u *)&local_8f8[80], *(uint32_u *)&local_8f8[76]);
                    if (v59 == 0 && ((uint32_t)v111->f0x10_16 & 0x380) == 0) {
                        *(uint32_u *)(a1->f0x0_64 + 24) = 13;
                        return 0;
                    }
                    v117 = (struct s_14149b9f0_38 *)sub_144f0ec80(*(uint64_u *)(a1->f0x8_64 + 0xf0010), *(uint64_u *)&local_8f8[80]);
                    if (v117 == NULL || ((uint32_t)v117->f0x10_16 & 0x380) == 0) {
                        if ((uint32_t)v16 == 0) {
                            *(uint64_u *)&local_830[8] = *(uint64_u *)((uint64_t)v2 + 0x1dd060);
                            v16 = 0;
                            v91 = 0;
                            goto continue_b93;
                        }
                        v118 = *(ptr_u *)((uint64_t)v2 + (*(uint64_u *)&local_830[24] << 3) + 0x1dd060);
                        v119 = (struct s_14149b9f0_60 *)sub_144f0eb80(v118->f0x0_32, *(uint32_u *)&local_8f8[76]);
                        if ((v118->f0x9_8 & 0x10) != 0) {
                            v120 = (struct s_14149b9f0_61 *)sub_1402a1900(a1->f0x8_64 + 0x168060, v118);
                            v119 = (struct s_14149b9f0_60 *)sub_144f0eb80(v120->f0x0_32, *(uint32_u *)(a1->f0x0_64 + 40));
                            v121 = v120->f0x4_16;
                            v122 = ((v121 >> 2) * 0x5817) >> 21;
                            v118 = (struct s_14149b9f0_59 *)((uint64_t)(v122 * 0xfffffe8c + v121) * 44 + *(uint64_u *)(*(uint64_u *)(v119->f0x98_64 + 16) + (v122 << 4)));
                            rbx = *(uint64_u *)&local_8f8[96];
                        }
                        v123 = (struct s_14149b9f0_63 *)sub_144f0eb80(*(uint32_u *)*(uint64_u *)&local_8f8[80], *(uint32_u *)&local_8f8[76]);
                        if (v119 == NULL || v123 == NULL) {
                            *(uint64_u *)&local_830[8] = *(uint64_u *)((uint64_t)v2 + (*(uint64_u *)&local_8f8[104] << 3) + 0x1dd060);
                            goto L_b89;
                        }
                        v124 = v118->f0x4_32;
                        v125 = v124 & 0xf;
                        if (v125 == 0) {
                            v126 = 0;
                            v127 = v125;
                            v128 = v124;
                        } else {
                            v129 = v124;
                            v126 = 0;
                            do {
                                v130 = (v129 >> 4) & 0xfffff;
                                v131 = (uint32_t)(v126 + v130) / 1365;
                                sub_144f0ed60((uint64_t)(v130 - v131 * 1365 + (uint32_t)v126) * 12 + *(uint64_u *)(*(uint64_u *)(v119->f0x88_64 + 16) + (v131 << 4)), *(uint64_u *)(a1->f0x8_64 + 0x168050), local_508, local_608);
                                v132 = *(uint32_u *)local_508;
                                v133 = *(uint32_u *)local_608;
                                if (((v133 != 0xffff) & (v132 != -1)) != 1 || v132 != *(uint32_u *)*(uint64_u *)&local_8f8[80]) goto continue_b107;
                                if ((uint64_t)(v133 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v123->f0x98_64 + 16) + ((v133 / 372) << 4)) == *(uint64_u *)&local_8f8[80]) {
                                    v134 = v118->f0x4_32;
                                    v127 = v134 & 0xf;
                                    v128 = v134;
                                    goto L_b112;
                                }
                            continue_b107:
                                v135 = v118->f0x4_32;
                                v136 = (uint32_t)v126 + 1;
                                v137 = v135 & 0xf;
                                v129 = v135;
                                v126 = v136;
                            } while (v136 < v137);
                            v126 = v136;
                            v127 = v137;
                            v128 = v135;
                        }
                    L_b112:
                        if ((uint32_t)v126 != v127) {
                            v138 = (v128 >> 4) & 0xfffff;
                            v139 = v138 + v126;
                            v140 = *(ptr_u *)(v119->f0x80_64 + 16);
                            v141 = *(uint16_u *)(*(uint64_u *)(v140 + (v139 >> 13 << 4)) + ((uint64_t)(v139 & 0x1fff) << 1));
                            v142 = (uint8_t)v119->f0x10_32 & 1;
                            if (v142 != 0) {
                                v143 = (((uint32_t)v141 >> 1) * 0xc00d) >> 26;
                                v144 = *(ptr_u *)(*(uint64_u *)(v119->f0x70_64 + 16) + (v143 << 4));
                                if (v144 == NULL) {
                                    v145 = v119->f0x78_64;
                                    v146 = (uint32_t)v141 << 4;
                                    v147 = u128(0x3780000037800000, 0x3780000037800000);
                                    v148 = u128(0x8080010080800504, 0x8080030280800100);
                                    v149 = *(uint128_t *)(v145 + v146);
                                } else {
                                    v150 = v144 + (uint64_t)(v141 + v143 * 0xfffff556) * 6;
                                    v147 = u128(0x3780000037800000, 0x3780000037800000);
                                    v148 = u128(0x8080010080800504, 0x8080030280800100);
                                    v149 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v150, *(uint16_u *)(v150 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v119 + 96)), *(uint128_u *)v119->f0xe0_64);
                                }
                            } else {
                                v151 = v119->f0x78_64;
                                v152 = (uint32_t)v141 << 4;
                                v147 = u128(0x3780000037800000, 0x3780000037800000);
                                v148 = u128(0x8080010080800504, 0x8080030280800100);
                                v149 = *(uint128_t *)(v151 + v152);
                            }
                            v153 = ((uint32_t)v126 + 1) % v127 + v138;
                            v154 = *(uint16_u *)(*(uint64_u *)(v140 + (v153 >> 13 << 4)) + ((uint64_t)(v153 & 0x1fff) << 1));
                            if (v142 == 0) {
                                v155 = *(uint128_t *)(v119->f0x78_64 + ((uint32_t)v154 << 4));
                            } else {
                                v156 = (((uint32_t)v154 >> 1) * 0xc00d) >> 26;
                                v157 = *(ptr_u *)(*(uint64_u *)(v119->f0x70_64 + 16) + (v156 << 4));
                                if (v157 == NULL) {
                                    v155 = *(uint128_t *)(v119->f0x78_64 + ((uint32_t)v154 << 4));
                                } else {
                                    v158 = v157 + (uint64_t)(v154 + v156 * 0xfffff556) * 6;
                                    v155 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v158, *(uint16_u *)(v158 + 4), 32, 16), v148)), v_fmul32x4(v147, *(uint128_u *)((void *)v119 + 96)), *(uint128_u *)v119->f0xe0_64);
                                }
                            }
                            v159 = *(ptr_u *)&local_8f8[80];
                            *(uint128_t *)&local_830[8] = v149;
                            *(uint128_t *)&local_878[32] = v155;
                            v160 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v155, v149));
                            *(uint128_t *)local_878 = v160;
                            v161 = v159->f0x4_32;
                            v162 = v161 & 0xf;
                            if (v162 != 0) {
                                v163 = v123->f0x10_32;
                                v164 = *(ptr_u *)(v123->f0x80_64 + 16);
                                v165 = (v161 >> 4) & 0xfffff;
                                v166 = 0;
                                do {
                                    v167 = (uint64_t)local_8f8 + v166 + 752;
                                    v168 = *(uint16_u *)(*(uint64_u *)(v164 + (v165 >> 13 << 4)) + ((uint64_t)(v165 & 0x1fff) << 1));
                                    if ((v163 & 1) != 0) {
                                        v169 = (((uint32_t)v168 >> 1) * 0xc00d) >> 26;
                                        v170 = *(ptr_u *)(*(uint64_u *)(v123->f0x70_64 + 16) + (v169 << 4));
                                        if (v170 != NULL) {
                                            v2 = *(ptr_u *)&local_878[24];
                                            v171 = v170 + (uint64_t)(v168 + v169 * 0xfffff556) * 6;
                                            *(uint128_t *)v167 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v171, *(uint16_u *)(v171 + 4), 32, 16), v148)), v147), *(uint128_t *)((void *)v123 + 96), *(uint128_u *)v123->f0xe0_64);
                                            goto continue_b133;
                                        }
                                        v172 = v123->f0x78_64;
                                        v173 = (uint32_t)v168 << 4;
                                        v2 = *(ptr_u *)&local_878[24];
                                    } else {
                                        v172 = v123->f0x78_64;
                                        v173 = (uint32_t)v168 << 4;
                                    }
                                    *(uint128_t *)v167 = *(uint128_t *)(v172 + v173);
                                continue_b133:
                                    v166 = v166 + 16;
                                    v165 = v165 + 1;
                                } while (v162 << 4 != v166);
                                v174 = v162 - 1;
                                v175 = (uint64_t)local_608;
                                v176 = 3.4028235e38f;
                                v177 = 0;
                                do {
                                    v178 = *(uint128_t *)(local_8f8 + ((uint64_t)v174 << 4) + 752);
                                    v179 = v_fsub32x4(*(uint128_t *)v175, v178);
                                    local_708 = v179;
                                    local_788 = v160;
                                    local_778 = v178;
                                    v180 = (uint32_t)sub_144e9cad0(&local_778, &local_708, &local_788);
                                    v181 = v_fmuladd32x4(v179, v_shuffle32x4(v180, v180, 0, 0, 0, 0), v178);
                                    v182 = v_fsub32x4(v181, v160);
                                    v183 = v_fmul32x4(v182, v182);
                                    v184 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)));
                                    if (v176 > v184) {
                                        xmm15 = v181;
                                    }
                                    v185 = v177 + 1;
                                    v174 = v177;
                                    v175 = v175 + 16;
                                    v176 = f32_min_x86(v184, v176);
                                    v177 = v185;
                                } while (v162 != v177);
                            }
                            v186 = *(ptr_u *)&local_8f8[80];
                            *(uint64_u *)local_508 = 65;
                            v187 = sub_1425736c0(v186, local_608, local_508, local_878);
                            v188 = v_fsub32x4(xmm15, v160);
                            v189 = *(uint128_t *)(local_4f8 + ((uint64_t)(uint32_t)v187 << 4));
                            v190 = v_fmul32x4(v188, v188);
                            v191 = v_fsub32x4(v189, v160);
                            v192 = v_fmul32x4(v191, v191);
                            v193 = (uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                            v194 = (uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                            v195 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v194, v194, 0, 0, 0, 0));
                            v196 = v_select32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), xmm15, v189);
                            v197 = v_fsub32x4(v196, v160);
                            v198 = atan2f(v197 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v197, v197, 1, 1, 3, 3));
                            if (0.0f > as_f32((uint32_t)v198)) {
                                do {
                                    v199 = as_f32((uint32_t)v198) + 6.2831855f;
                                    v198 = insert128(v198, as_u32(v199), 0, 32);
                                } while (0.0f > v199);
                            }
                            v200 = *(uint128_t *)&local_830[8];
                            v201 = *(uint128_t *)&local_878[32];
                            rbx = *(uint64_u *)&local_8f8[96];
                            v202 = *(uint64_u *)&local_8f8[104];
                            if (!(as_f32((uint32_t)v198) >= 6.2831855f)) {
                                v203 = as_f32((uint32_t)v198);
                            } else {
                                do {
                                    v203 = as_f32((uint32_t)v198) + -6.2831855f;
                                    v198 = insert128(v198, as_u32(v203), 0, 32);
                                } while (v203 >= 6.2831855f);
                            }
                            v204 = v_fsub32x4(v201, v200);
                            v205 = (struct s_14149b9f0_32 *)a1->f0x0_64;
                            v206 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                            *(uint8_t *)((void *)v205 + ((int64_t)(int32_t)v205->f0xe4_32 << 3) + 1652) = f32_to_i32_trunc(v203 * 40.584507f);
                            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                            v209 = rsqrtps(v208);
                            v210 = v_fcmp_olt32x4(0, v208) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v204);
                            sub_142579170(v205, local_878, v118, *(uint64_u *)&local_7d8[16] + (v202 << 3));
                            local_718 = v_fadd32x4(v196, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v210, v210, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v210, v210, 1, 2, 4, 7), 0x3f800000)));
                            sub_142579170(a1->f0x0_64, &local_718, 0, local_830);
                            if (*(int32_u *)(a1->f0x0_64 + 228) < *(int32_u *)&local_8f8[92]) {
                                v211 = 0;
                                goto L_b87;
                            }
                            break;
                        }
                        v211 = 0;
                    } else {
                        v212 = (struct s_14149b9f0_39 *)v117->f0x0_64;
                        v213 = *(uint32_u *)&local_8f8[76];
                        *(ptr_u *)&local_7d8[48] = v117;
                        v214 = (struct s_14149b9f0_40 *)sub_144f0eb80(v212->f0x0_32, v213);
                        v215 = v214->f0xc8_32;
                        *(ptr_u *)&local_7d8[24] = v212;
                        *(ptr_u *)&local_878[32] = v214;
                        *(ptr_u *)&local_830[56] = v214;
                        if (v215 + 6 <= 4) {
                            v216 = *(ptr_u *)&local_7d8[24];
                            v217 = *(ptr_u *)(*(uint64_u *)&local_878[32] + 152);
                            v218 = v216->f0x24_8;
                            v219 = (struct s_14149b9f0_44 *)sub_1453e3640(*(uint64_u *)(a1->f0x8_64 + 0x168068), (uint32_t)(((uint64_t)v216 - *(uint64_u *)(v217->f0x10_64 + ((uint32_t)v218 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v217->f0x18_64 + ((uint64_t)v218 << 2)));
                            v220 = (struct s_14149b9f0_45 *)sub_144f0eb80(v219->f0x0_32, *(uint32_u *)&local_8f8[76]);
                            v221 = v219->f0x4_16;
                            v222 = (struct s_14149b9f0_46 *)v220->f0x98_64;
                            *(ptr_u *)&local_830[56] = v220;
                            v223 = ((v221 >> 2) * 0x5817) >> 21;
                            v212 = (struct s_14149b9f0_39 *)((uint64_t)(v223 * 0xfffffe8c + v221) * 44 + *(uint64_u *)(v222->f0x10_64 + (v223 << 4)));
                        }
                        if (v116->f0xc8_32 + 6 > 4) {
                            v224 = v116;
                        } else {
                            v225 = *(ptr_u *)&local_8f8[80];
                            v226 = (struct s_14149b9f0_48 *)v116->f0x98_64;
                            v227 = v225->f0x24_8;
                            v228 = *(uint32_u *)sub_1453e3640(*(uint64_u *)(a1->f0x8_64 + 0x168068), (uint32_t)(((uint64_t)v225 - *(uint64_u *)(v226->f0x10_64 + ((uint32_t)v227 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v226->f0x18_64 + ((uint64_t)v227 << 2)));
                            v224 = (struct s_14149b9f0_37 *)sub_144f0eb80(v228, *(uint32_u *)&local_8f8[76]);
                        }
                        v229 = v212->f0x20_32;
                        if (((uint8_t)v229 & 0x3f) == 0) {
                            v202 = *(uint64_u *)&local_8f8[104];
                            v211 = 0;
                            goto L_b87;
                        }
                        v230 = *(ptr_u *)&local_830[56];
                        v231 = a1->f0x8_64;
                        *(ptr_u *)&local_7d8[40] = v224;
                        *(ptr_u *)&local_830[64] = v116;
                        v232 = ((v229 >> 5) & 0x3fffe) + v230->f0xb0_64;
                        v233 = (void *)v230->f0xa8_64;
                        *(uint64_u *)&local_7d8[64] = v231;
                        v234 = 0;
                        do {
                            v235 = v233 + ((uint32_t)*(uint16_u *)(v232 + (v234 << 1)) << 5);
                            v236 = v235 + 24;
                            v237 = *(uint32_u *)v236;
                            if (((uint8_t)v237 & 4) != 0) goto continue_b82;
                            v238 = (struct s_14149b9f0_50 *)sub_1455ae430(*(uint64_u *)(*(uint64_u *)&local_7d8[64] + 0x108030), v235);
                            if (v238 == NULL) goto continue_b82;
                            v239 = v238->f0x0_32;
                            if ((v239 & 1) != 0) {
                                v240 = *(uint32_u *)&local_878[64];
                            } else {
                                v240 = *(uint32_u *)(v235 + 16);
                            }
                            if (v240 != *(uint32_u *)(*(uint64_u *)&local_878[32] + 200)) goto continue_b82;
                            *(uint32_u *)&local_7e8[8] = v238->f0x4_16;
                            v241 = *(ptr_u *)(*(uint64_u *)&local_878[32] + 152);
                            v242 = *(ptr_u *)&local_7d8[24];
                            v243 = v242->f0x24_8;
                            if ((uint32_t)(((uint64_t)v242 - *(uint64_u *)(v241->f0x10_64 + ((uint32_t)v243 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v241->f0x18_64 + ((uint64_t)v243 << 2)) != *(uint32_u *)&local_7e8[8]) goto continue_b82;
                            if ((v239 & 2) != 0) {
                                v244 = *(uint32_u *)&local_878[64];
                            } else {
                                v244 = *(uint32_u *)(v235 + 20);
                            }
                            if (v244 != *(uint32_u *)(*(uint64_u *)&local_830[64] + 200)) goto continue_b82;
                            v245 = *(ptr_u *)&local_8f8[80];
                            v246 = *(ptr_u *)(*(uint64_u *)&local_830[64] + 152);
                            v247 = v245->f0x24_8;
                            v248 = (uint32_t)(((uint64_t)v245 - *(uint64_u *)(v246->f0x10_64 + ((uint32_t)v247 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v246->f0x18_64 + ((uint64_t)v247 << 2));
                            if (v248 != v238->f0x6_16) goto continue_b82;
                            if (((v237 >> 20) & 0xf) != ((*(uint32_u *)(*(uint64_u *)&local_7d8[48] + 16) >> 7) & 7)) goto continue_b82;
                            v249 = *(ptr_u *)&local_830[56];
                            a1 = *(ptr_u *)&local_884[4];
                            v2 = *(ptr_u *)&local_878[24];
                            v250 = (struct s_14149b9f0_72 *)v249->f0xe0_64;
                            v251 = *(ptr_u *)&local_7d8[40];
                            v252 = f32_fma(v249->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(v235 + 4) * 1.5259022e-5f, v250->f0x8_f32);
                            *(uint64_u *)local_508 = v_fmuladd32x4((uint128_t)v249->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v235)), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v250->f0x0_64);
                            *(float_u *)&local_508[8] = v252;
                            v253 = (struct s_14149b9f0_74 *)v251->f0xe0_64;
                            v254 = f32_fma(v251->f0x68_f32, (float)(int32_t)(uint32_t)*(uint16_u *)(v235 + 10) * 1.5259022e-5f, v253->f0x8_f32);
                            *(uint64_u *)local_608 = v_fmuladd32x4((uint128_t)v251->f0x60_64, v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v235 + 6))), u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v253->f0x0_64);
                            *(float_u *)&local_608[8] = v254;
                            v255 = ((*(uint32_u *)v236 >> 20) & 0xf) - 1;
                            v211 = v255 < 6;
                            if (v255 > 5) {
                                v202 = *(uint64_u *)&local_8f8[104];
                                rbx = *(uint64_u *)&local_8f8[96];
                                goto L_b87;
                            }
                            v256 = (struct s_14149b9f0_32 *)a1->f0x0_64;
                            if ((int32_t)(v256->f0xe4_32 + 3) >= *(int32_u *)&local_8f8[92]) {
                                v257 = v248;
                                return (v257 & 0xffffffffffffff00) | 1;
                            }
                            v258 = *(uint32_u *)&local_878[68];
                            if ((uint32_t)v16 != 0) {
                                sub_142579170(v256, (v258 << 4) + *(uint64_u *)&local_878[56], *(uint64_u *)((uint64_t)v2 + (*(uint64_u *)&local_830[24] << 3) + 0x1dd060), local_830);
                            }
                            *(uint32_u *)local_878 = 0;
                            *(uint16_u *)&local_878[4] = 0;
                            v259 = ((*(uint32_u *)v236 >> 20) & 0xf) - 1;
                            if (v259 > 5) {
                                v260 = 0;
                            } else {
                                switch ((uint64_t)v259) {
                                case 0:
                                    *(uint32_u *)local_878 = 32;
                                    v260 = 32;
                                    break;
                                case 1:
                                    *(uint32_u *)local_878 = 64;
                                    v260 = 64;
                                    break;
                                case 2: case 3:
                                    if (!(*(float_u *)&local_608[8] - *(float_u *)&local_508[8] > 2.0f)) {
                                        *(uint32_u *)local_878 = 4;
                                        v260 = 4;
                                    } else {
                                        *(uint32_u *)local_878 = 1;
                                        v260 = 1;
                                    }
                                    break;
                                case 4:
                                    *(uint32_u *)local_878 = 2;
                                    v260 = 2;
                                    break;
                                case 5:
                                    *(uint32_u *)local_878 = 8;
                                    v260 = 8;
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                            v261 = *(uint64_u *)&local_830[24];
                            *(uint8_t *)&local_878[5] = (uint8_t)(*(uint32_u *)v236 >> 3) & 0x3f;
                            v262 = *(uint32_u *)(*(uint64_u *)&local_7d8[16] + (v261 << 3)) & 0x4200;
                            if (v262 != 0) {
                                *(uint32_u *)local_878 = v260 | v262;
                            }
                            v263 = *(uint8_t *)(v235 + 28);
                            *(uint8_t *)&local_878[4] = v263;
                            v264 = *(uint32_u *)v236;
                            if (((v264 >> 20) & 0xf) - 3 <= 3) {
                                v265 = (float)(int32_t)(uint32_t)v263 * 0.024639944f;
                                v266 = v_select32x4(insert128(0x800000, (uint32_t)-(int32_t)(v265 <= 3.1415927f), 0, 32), insert128(0x800000, as_u32(v265), 0, 32), insert128(0x800000, as_u32(v265 + -6.2831855f), 0, 32));
                                v267 = as_u128(sinf(v266)) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v268 = cosf(v266);
                                v269 = as_f32((uint32_t)v266) + -1.5707964f;
                                v270 = (float)(int32_t)((v264 >> 15) & 0x1f);
                                *(uint128_t *)&local_878[32] = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v267, v268, 0, 4, -1, -1), v267, 0, 1, -1, 4), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
                                *(uint128_t *)&local_830[24] = as_u128(cosf(v269));
                                v271 = sinf(v269);
                                v272 = *(ptr_u *)&local_830[64];
                                v273 = *(ptr_u *)&local_8f8[80];
                                v274 = v271 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v275 = v_shuffle32x4(v_shuffle32x4(v274, (uint128_t)*(uint32_u *)&local_830[24], 0, 4, -1, -1), v274, 0, 1, -1, 4);
                                v276 = (uint128_t)as_u32(v270 * 0.5f);
                                v277 = v_fmuladd32x4(v_fneg32x4(v275), v_shuffle32x4(v276, v276, 0, 0, 0, 0), *(uint128_u *)local_508);
                                v278 = v_fmul32x4(v275, v_shuffle32x4((uint128_t)as_u32(v270), (uint128_t)as_u32(v270), 0, 0, 0, 0));
                                v279 = v_shuffle32x4(v_fmul32x4(v278, v278), 0, 0, 1, 2, 7);
                                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                                v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                v282 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_878[56] + (v258 << 4)), v277), v278), 0, 0, 1, 2, 7);
                                v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                                v284 = rcpps(v281);
                                *(uint128_t *)&local_830[24] = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                                *(uint128_t *)local_508 = v_fsub32x4(v_fmuladd32x4(v278, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v281) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v281, v284, u128(0xbf800000bf800000, 0xbf800000bf800000))), v284, v284), *(uint128_u *)&local_830[24]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v277), *(uint128_u *)&local_878[32]);
                                local_6f8 = *(uint128_t *)local_508;
                                sub_1450df170(v272, &local_6f8, v273, local_608);
                                *(uint128_t *)local_608 = v_fadd32x4(*(uint128_t *)&local_878[32], *(uint128_u *)local_608);
                            }
                            sub_142579170(a1->f0x0_64, local_508, *(uint64_u *)&local_830[8], local_878);
                            sub_142579170(a1->f0x0_64, local_608, *(uint64_u *)&local_8f8[80], local_830);
                            *(uint128_t *)v26 = *(uint128_t *)local_608;
                            v202 = *(uint64_u *)&local_8f8[104];
                            rbx = *(uint64_u *)&local_8f8[96];
                            goto L_b87;
                        continue_b82:
                            v234 = v234 + 1;
                        } while ((v229 & 0x3f) != (uint32_t)v234);
                        v2 = *(ptr_u *)&local_878[24];
                        a1 = *(ptr_u *)&local_884[4];
                        v211 = 0;
                    }
                    v202 = *(uint64_u *)&local_8f8[104];
                    rbx = *(uint64_u *)&local_8f8[96];
                    goto L_b87;
                }
            }
        L_b84:
            if ((uint32_t)v16 <= (uint32_t)(rbx + 1)) {
                v202 = *(uint64_u *)&local_8f8[104];
                v211 = 0;
            } else {
                v202 = *(uint64_u *)&local_830[24];
                v285 = *(ptr_u *)&local_878[56];
                v286 = (void *)((uint64_t)v108 + 0x1ca060);
                *(uint32_u *)v286 = *(uint32_u *)v286 + 1;
                v287 = *(uint32_u *)((uint64_t)v2 + 0x1df0c0);
                v288 = *(ptr_u *)((uint64_t)v2 + (v202 << 3) + 0x1dd060);
                v289 = *(uint64_u *)&local_878[32] | 0x10;
                v290 = *(uint32_u *)&local_8f8[76];
                local_728 = *(uint128_t *)(v285 + ((uint64_t)(uint32_t)v202 << 4));
                v291 = *(uint64_u *)&local_830[8];
                v292 = *(ptr_u *)&local_830[48];
                local_738 = *(uint128_t *)v27;
                sub_145168ba0(v292, &local_738, &local_728, v288, v291, v289, v287, v290);
                v16 = *(uint32_u *)&local_878[68];
                v211 = 0;
            }
        L_b87:
            v91 = (uint32_t)v16;
            *(uint64_u *)&local_830[8] = *(uint64_u *)((uint64_t)v2 + (v202 << 3) + 0x1dd060);
            if (v211 != 0 || (uint32_t)v16 == 0) goto continue_b93;
        L_b89:
            if ((uint8_t)sub_143a86d10(a1, *(uint32_u *)&local_8f8[92], (uint32_t)rbx == 0, 3.4028235e38f) == 0) break;
            v91 = (uint32_t)v16;
            sub_142579170(a1->f0x0_64, (v91 << 4) + *(uint64_u *)&local_878[56], *(uint64_u *)&local_830[8], local_830);
            if (*(int32_u *)(a1->f0x0_64 + 228) >= *(int32_u *)&local_8f8[92]) break;
        continue_b93:
            v293 = (uint32_t)v16 + 1;
            if (v293 > *(uint32_u *)local_884) {
                v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
                goto L_b164;
            }
            v16 = v293;
            v17 = (uint32_t)v91;
        }
        v294 = *(uint32_u *)&local_7e8[12];
        return ((uint64_t)v294 & 0xffffffffffffff00) | ((uint8_t)v294 ^ 1);
    }
L_b164:
    v295 = v8->f0xe4_32;
    if (v295 != 1) {
        v296 = v295;
    } else {
        v297 = (void *)((uint64_t)v2 + 0x1df0a0);
        v298 = *(ptr_u *)v297;
        if (v298 == NULL) {
            v299 = (void *)((uint64_t)v2 + 0x1da740);
            v300 = v_fsub32x4(*(uint128_t *)((void *)v8 + 608), *(uint128_u *)v299);
            v301 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
            v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
            if (!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7))))) {
                v296 = 1;
                goto L_b172;
            }
            *(uint128_t *)&v8->f0x270_64 = *(uint128_t *)(v299 + ((uint64_t)*(uint32_u *)((uint64_t)v2 + 0x1df0c4) << 4));
        } else {
            v303 = (struct s_14149b9f0_76 *)sub_144f0eb80(v298->f0x10_32, 0);
            v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
            if (v303 == NULL) {
                v296 = v8->f0xe4_32;
                goto L_b172;
            }
            v304 = *(ptr_u *)v297;
            v305 = (struct s_14149b9f0_77 *)v303->f0xa0_64;
            v306 = f32_fma((float)(int32_t)(uint32_t)v304->f0x4_16, v303->f0x68_f32 * 1.5259022e-5f, v305->f0x8_f32);
            v8->f0x270_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v304->f0x0_32)), v_fmul32x4((uint128_t)v303->f0x60_64, u128(0x3780008037800080, 0x3780008037800080)), (uint128_t)v305->f0x0_64);
            v8->f0x278_f32 = v306;
        }
        v307 = v2 + ((int64_t)*(int32_u *)((uint64_t)v2 + 0x1df0c4) << 3);
        *(uint64_u *)(a1->f0x0_64 + 2176) = *(uint64_u *)((uint64_t)v307 + 0x1dd060);
        *(uint64_u *)(a1->f0x0_64 + 1656) = *(uint64_u *)((uint64_t)v307 + 0x1de080);
        v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
        v308 = v8->f0xe4_32 + 1;
        v8->f0xe4_32 = v308;
        v296 = v308;
    }
L_b172:
    v309 = *(uint128_t *)local_7d8;
    v310 = (int64_t)(int32_t)v296 - 1;
    v311 = v310 << 4;
    v257 = (v311 & 0xffffffffffffff00) | 1;
    v312 = v_fsub32x4(*(uint128_t *)((void *)v8 + v311 + 608), v309);
    v313 = v_fmul32x4(v312, v312);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7))) > 0.01f)) {
        return v257;
    }
    v314 = a1->f0x2110_32 == 0;
    if ((int32_t)v296 < 2) {
        v315 = 0;
    } else {
        v296 = (uint32_t)v296 - 2;
        v316 = v296 << 3;
        if (*(uint64_u *)((uint64_t)v2 + v316 + 0x1dd060) == 0) {
            v315 = 0;
        } else if (*(uint32_u *)((void *)v8 + (v310 << 3) + 1648) != 0) {
            v315 = 0;
        } else if (*(uint32_u *)((void *)v8 + v316 + 1648) == 0) {
            if ((v8->f0xd5_8 & 2) != 0) {
                v317 = (void *)((uint64_t)v2 + 0x1df0b8);
                *(uint8_t *)v317 = *(uint8_t *)v317 | 4;
                v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
                v296 = v8->f0xe4_32 - 2;
            }
            v318 = (int32_t)v296;
            v319 = a1->f0x8_64 + 0x1ca060;
            *(uint32_u *)v319 = *(uint32_u *)v319 + 1;
            v320 = *(uint64_u *)((uint64_t)v2 + (v318 << 3) + 0x1dd060);
            v321 = *(uint32_u *)((uint64_t)v2 + 0x1df0c0);
            v322 = *(uint64_u *)((uint64_t)v2 + 0x1df0b8);
            v323 = *(ptr_u *)local_7e8;
            local_648 = *(uint128_t *)local_7d8;
            v324 = *(uint32_u *)&local_8f8[76];
            v325 = *(ptr_u *)&local_830[48];
            local_658 = *(uint128_t *)((void *)v8 + (v318 << 4) + 608);
            v296 = sub_145168ba0(v325, &local_658, &local_648, v323, v320, v322, v321, v324);
            v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
            v315 = v296;
            if ((uint8_t)v296 == 0 || a1->f0x2110_32 == 0) {
                v257 = __clobbered_r8;
            } else {
                v326 = v8->f0x248_32;
                local_668 = *(uint128_t *)local_7d8;
                local_678 = *(uint128_t *)((void *)v8 + ((int64_t)(int32_t)v8->f0xe4_32 << 4) + 576);
                *(uint128_u *)&local_8f8[40] = 0;
                v296 = sub_145200f60((void *)a1 + 8240, &local_678, &local_668, sub_1452017b0, *(uint64_u *)&local_7d8[32], *(uint64_u *)&local_8f8[40], *(uint64_u *)&local_8f8[48], v326);
                v8 = (struct s_14149b9f0_32 *)a1->f0x0_64;
                v315 = 1;
                v314 = v296;
                v257 = __clobbered_r8;
            }
        } else {
            v315 = 0;
        }
    }
    v327 = v8->f0xe4_32;
    if (v327 < 2) {
        v328 = (v296 & 0xffffffffffffff00) | 1;
    } else {
        local_688 = *(uint128_t *)((void *)v8 + ((uint64_t)(uint32_t)(v327 - 2) << 4) + 608);
        local_698 = v309;
        v328 = sub_14133b830(v8, &local_688, &local_698);
        v257 = __clobbered_r8;
    }
    if ((v315 & v314) != 1 || (uint8_t)v328 == 0) {
        v329 = (struct s_14149b9f0_32 *)a1->f0x0_64;
        *(uint128_t *)((void *)v329 + ((int64_t)(int32_t)v329->f0xe4_32 << 4) + 608) = *(uint128_t *)local_7d8;
        v330 = (struct s_14149b9f0_32 *)a1->f0x0_64;
        *(uint64_u *)((void *)v330 + ((int64_t)(int32_t)v330->f0xe4_32 << 3) + 2168) = *(uint64_u *)local_7e8;
        v331 = (struct s_14149b9f0_32 *)a1->f0x0_64;
        *(uint64_u *)((void *)v331 + ((int64_t)(int32_t)v331->f0xe4_32 << 3) + 1648) = *(uint64_u *)((uint64_t)v2 + ((int64_t)(int32_t)(*(uint32_u *)((uint64_t)v2 + 0x1df0c4) - 1) << 3) + 0x1de080);
        v332 = a1->f0x0_64 + 228;
        *(uint32_u *)v332 = *(uint32_u *)v332 + 1;
        return (v257 & 0xffffffffffffff00) | 1;
    }
    v257 = (v257 & 0xffffffffffffff00) | 1;
    if (*(uint64_u *)((uint64_t)v2 + 0x1df0a0) == 0) {
        v333 = (struct s_14149b9f0_32 *)a1->f0x0_64;
        *(uint128_t *)((void *)v333 + ((int64_t)(int32_t)v333->f0xe4_32 << 4) + 592) = *(uint128_t *)local_7d8;
        v334 = (struct s_14149b9f0_32 *)a1->f0x0_64;
        *(uint64_u *)((void *)v334 + ((int64_t)(int32_t)v334->f0xe4_32 << 3) + 2160) = *(uint64_u *)local_7e8;
    }
    return v257;
}

void sub_14149d790(struct s_14149d790_0 *a1)
{
    struct s_14149d790_32 *v1, *v25, *v33, *v36;
    int32_t v2;
    void *v3, *v9;
    uint64_t v4, v6, v8, v12, v24, v26, v28, v30;
    uint128_t v5, v10, v11, v14, v15, v16, v17, v21, v22, v23, v27, v31, v32, v35;
    int64_t v7;
    uint32_t v13, v19, v20, v34;
    float v18;
    struct s_140e1daf0_0 *v29;
    uint8_t local_16d[5];
    uint8_t local_168[24];
    uint64_t local_150;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14149d790_32 *)a1->f0x0_64;
    v2 = v1->f0xe4_32;
    if (v2 > 62 || v2 < 2) {
        return;
    }
    v3 = (void *)a1 + 16;
    *(ptr_u *)&local_168[16] = v3;
    *(uint32_u *)&local_16d[1] = (uint32_t)(uint64_t)v3;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v4 << 1;
        v9 = (void *)v1 + v8;
        v10 = *(uint128_t *)(v9 + 608);
        v11 = *(uint128_t *)(v9 + 624);
        v12 = (uint64_t)v1 + v4 + 1648;
        v13 = *(uint32_u *)v12;
        v14 = v_fsub32x4(v5, v10);
        v15 = v_fmul32x4(v14, v14);
        if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            *(uint32_u *)v12 = v13 & 0xffffffef;
        }
        v16 = v_fsub32x4(v10, v11);
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(v18 > 0.040000003f)) goto continue_b18;
        v19 = v1->f0xdc_32;
        v20 = v1->f0x248_32;
        local_f8 = v11;
        local_108 = v10;
        v6 = ((uint64_t)((v19 >> 15) & 1) << 39) | ((v6 & 0xffffff3fffffffff) | ((uint64_t)((v19 >> 16) & 1) << 38));
        if ((uint8_t)sub_145200f60((void *)a1 + 8240, &local_108, &local_f8, sub_1452017b0, v6, local_168, 0, v20) != 0 || (a1->f0x2044_8 == 0 && a1->f0x2045_8 != 1)) goto continue_b18;
        v21 = *(uint128_t *)local_168;
        v22 = v_fsub32x4(v5, v21);
        v23 = v_fmul32x4(v22, v22);
        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) goto continue_b18;
        v24 = a1->f0x8_64 + 0x1ca060;
        *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
        v25 = (struct s_14149d790_32 *)a1->f0x0_64;
        v26 = (uint64_t)v25 + v8 + 608;
        v27 = v_fsub32x4(v21, *(uint128_u *)v26);
        *(uint128_t *)local_148 = *(uint128_t *)local_168;
        v28 = *(uint64_u *)((void *)v25 + v4 + 2168);
        local_150 = v27;
        v29 = *(ptr_u *)&local_168[16];
        local_118 = *(uint128_t *)v26;
        v30 = sub_140e1daf0(v29, &local_118, &local_150, local_148, v28, 0, 0, 0, local_16d);
        if (v30 != 0) {
            v31 = *(uint128_t *)local_168;
            v32 = v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)*(uint32_u *)&local_148[8], 0, 1, 4, 3), v31, 0, 1, 2, 4);
            if ((v13 >> 16) & 1) {
                v33 = (struct s_14149d790_32 *)a1->f0x0_64;
                local_128 = v32;
                sub_142579260(v33, (uint32_t)(v7 + 1), &local_128, v30, 0);
                v32 = v5;
            } else {
                if (!(v18 > 1e-6f)) {
                    v34 = *(uint32_u *)&local_16d[1];
                } else {
                    v35 = sub_145334cc0(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3), v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3));
                    v34 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v35)), v35, insert128(v35, as_u32(as_f32((uint32_t)v35) + 6.2831855f), 0, 32)), insert128(v35, as_u32(as_f32((uint32_t)v35) + -6.2831855f), 0, 32))), 40.584507f, 127.5f));
                }
                v36 = (struct s_14149d790_32 *)a1->f0x0_64;
                *(uint32_u *)&local_16d[1] = v34;
                local_138 = v32;
                sub_142579260(v36, (uint32_t)(v7 + 1), &local_138, v30, ((uint64_t)(uint8_t)v34 << 32) | 0x100000010000);
            }
            if (*(int32_u *)(a1->f0x0_64 + 228) > 62) break;
            v5 = v32;
        }
    continue_b18:
        v1 = (struct s_14149d790_32 *)a1->f0x0_64;
        v7 = v7 + 1;
        v4 = v4 + 8;
    } while (v7 < (int64_t)(int32_t)v1->f0xe4_32 - 1);
    return;
}
