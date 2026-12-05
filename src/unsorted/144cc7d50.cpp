#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cc7d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005970.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140092e40.h"
#include "unsorted/140095400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140576de0.h"
#include "unsorted/1407bd800.h"
#include "unsorted/140bda700.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140d1a670.h"
#include "unsorted/140d1a6b0.h"
#include "unsorted/141184510.h"
#include "unsorted/1411fa5e0.h"
#include "unsorted/1413c4300.h"
#include "unsorted/141603540.h"
#include "unsorted/1417f2020.h"
#include "unsorted/141abe140.h"
#include "unsorted/141b1e2b0.h"
#include "unsorted/14214eba0.h"
#include "unsorted/1449b0690.h"
#include "unsorted/144cb4580.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e8b220.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f64580.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e18b0.h"
#include "unsorted/1451d3150.h"
#include "unsorted/145247300.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/145281cc0.h"
#include "unsorted/145299ca0.h"
#include "unsorted/1452f0240.h"

void class_146722bb0::vf8(struct class_146696f80 *a2)
{
    float v1;
    struct s_144cc7d50_33 *v2, *v3;
    struct s_144cc7d50_34 *v4, *v5, *v8;
    int32_t v6, v7;
    uint32_t v9;
    uint8_t local_78[88];

    if ((uint8_t)sub_140005970(this->f0xdd0_32) == 0) {
        sub_140d1a6b0(this, 0); return;
    }
    v1 = this->f0xd58_f32;
    if (v1 == 0.0f) {
        sub_141b1f180(this);
        sub_140d1a6b0(this, 0); return;
    }
    v2 = (struct s_144cc7d50_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(this->f0xd50_64 + 156)))));
    v3 = ((struct s_144cc7d50_33 *)(*(ptr_u *)&g_14abbef18));
    if (v3 == v2) {
        v4 = (struct s_144cc7d50_34 *)v2->f0x38_64;
        v5 = v4 != NULL ? v4 : (struct s_144cc7d50_34 *)&g_14abbe488;
    } else {
        v5 = (struct s_144cc7d50_34 *)v2->f0x38_64;
        if (v5 == NULL) {
            v6 = v2->f0x88_32;
            v7 = 0;
            for (;;) {
                if (v7 >= v6) break;
                v2 = (struct s_144cc7d50_33 *)v2->f0x80_64;
                if (v2 == NULL) break;
                v5 = (struct s_144cc7d50_34 *)v2->f0x38_64;
                if (v5 != NULL) goto L_b14;
                v7 = v7 + 1;
            }
            v8 = (struct s_144cc7d50_34 *)v3->f0x38_64;
            v5 = v8 != NULL ? v8 : (struct s_144cc7d50_34 *)&g_14abbe488;
        }
    }
L_b14:
    if (v5->f0x1c0_32 == 0) {
        sub_141b1f180(this);
        sub_140d1a6b0(this, 0); return;
    }
    if ((*(uint8_t *)(this->f0x40_64 + 1602) & 8) != 0) {
        this->vt->vf14(this);
    }
    v9 = (uint32_t)sub_14214eba0(this);
    *(ptr_u *)local_78 = v5;
    *(ptr_u *)&local_78[8] = ((char *)((void *)v5)) + (uint64_t)v9 * 112;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[48] = 0x3ca3d70a;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint64_u *)&local_78[64] = 0x3f8000003f800000;
    *(uint32_u *)&local_78[72] = v9;
    *(uint64_u *)&local_78[76] = 0;
    *(uint32_u *)&local_78[84] = 0;
    sub_1417f2020(this, ((struct s_1417f2020_1 *)(local_78)));
    sub_144cc7ef0(this, ((struct s_144cc7ef0_1 *)(local_78)), a2);
    sub_144cc97c0(this, ((struct s_144cc97c0_1 *)(local_78)));
    if ((uint8_t)sub_140c61cb0(this) == 0) {
        this->vt->vf14(this); return;
    }
    sub_1411fa5e0(this, ((struct s_1400739a0_32 *)(local_78)), a2);
    return;
}

void sub_144cc7ef0(struct class_146722bb0 *a1, struct s_144cc7ef0_1 *a2, void *a3)
{
    float v1, v2, v27, v28, v29, v30, v33, v41, v43, v66, v188, v190, v193, v196, v208, v235, v262, v277,
        v292;
    uint64_t v3, v4, v14, v15, v20, v35, v36, v37, v45, v54, v56, v59, v60, v94, v106, v110, v124, v125,
        v145, v146, v156, v158, v160, v161, v180, v181, v185, v197, v199, v226, v227, v298, v301, v307,
        v308, v313, v315, v316, v326, v332, v333, v337, v339, v340;
    struct s_144cc7ef0_43 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v21, v25, v26, v31, v34, v62, v63, v64, v65, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v93, v96, v97, v98, v99, v100, v101, v102, v103, v107, v108, v109, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v126, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v148, v149, v150, v151,
        v152, v153, v154, v155, v157, v159, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v189, v195, v200, v202, v203, v204, v205, v206,
        v207, v209, v210, v211, v214, v216, v217, v218, v219, v220, v221, v222, v223, v224, v229, v230,
        v231, v232, v233, v234, v236, v237, v238, v241, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v254, v255, v256, v257, v258, v259, v260, v261, v263, v264, v265, v269, v271, v272, v273,
        v274, v275, v276, v278, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v294, v299, v302, v303, v311, v320, v324, v327, v328;
    void *v7, *v19, *v22, *v61, *v182, *v194, *v212, *v213, *v239, *v240, *v268, *v304, *v329;
    struct s_144cc7ef0_34 *v16;
    struct s_144cc7ef0_35 *v17;
    struct s_144cc7ef0_36 *v18;
    struct s_144cc7ef0_32 *v23;
    uint32_t v24, v42, v44, v49, v184, v198;
    uint8_t v32, v47, v48, v52, v105, v279;
    int64_t v38;
    struct s_144cc7ef0_42 *v39;
    struct s_144cc7ef0_37 *v40;
    struct s_144cc7ef0_39 *v46;
    struct s_144cc7ef0_40 *v50;
    v256_t v51, v293, v295, v296, v297, v300, v305, v306, v309, v310, v312, v314, v317, v318, v319, v321,
        v322, v323, v325, v330, v331, v334, v335, v336, v338, v341, v342, v343;
    struct s_144cc7ef0_41 *v53;
    int32_t v55, v57, v147, v253;
    uint16_t v58, v127, v183, v201, v228;
    bool v92, v225, v252;
    struct s_144cc7ef0_46 *v95, *v187;
    struct s_144cc7ef0_47 *v104;
    struct s_144f64640_0 *v128;
    struct s_144cc7ef0_48 *v186;
    struct s_144cc7ef0_49 *v191;
    struct s_144cc7ef0_50 *v192;
    struct s_144cc7ef0_51 *v215;
    struct s_144cc7ef0_52 *v242;
    struct s_144cc7ef0_53 *v266;
    struct s_144f64640_0 *v267;
    struct s_144cc7ef0_54 *v270;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[4];
    uint32_t local_234;
    uint64_t local_230;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint64_t local_1f0;
    uint8_t local_1e8[64];
    uint8_t local_1a8[16];
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xd58_f32;
    local_248 = (uint64_t)a3;
    if (v1 == 0.0f) {
        return;
    }
    if ((uint8_t)sub_1407bdfb0(a1->f0xdd0_32) == 0) {
        return;
    }
    sub_140d1a6b0(a1, 0);
    v2 = *(float_u *)(a2->f0x8_64 + 4);
    if (v2 == 0.0f) {
        return;
    }
    if (a1->f0xda0_32 == 0) {
        return;
    }
    if ((a1->f0x1d2_8 & 1) != 0) {
        if ((a1->f0x372_8 & 1) == 0) {
            v3 = 1;
        } else if ((a1->f0x512_8 & 1) == 0) {
            v3 = 2;
        } else if ((a1->f0x6b2_8 & 1) == 0) {
            v3 = 3;
        } else if ((a1->f0x852_8 & 1) == 0) {
            v3 = 4;
        } else if ((a1->f0x9f2_8 & 1) == 0) {
            v3 = 5;
        } else if ((a1->f0xb92_8 & 1) == 0) {
            v3 = 6;
        } else {
            if ((a1->f0xd32_8 & 1) != 0) {
                return;
            }
            v3 = 7;
        }
    } else {
        v3 = 0;
    }
    if (a2->f0x4e_8 != 0) {
        v4 = 764;
        v2 = v2 * *(float_u *)(a2->f0x0_64 + v4);
    } else if (a2->f0x4f_8 == 0) {
        if (a2->f0x50_8 == 1) {
            v5 = (struct s_144cc7ef0_43 *)a1->f0x40_64;
            v2 = v2 * *(float_u *)(a2->f0x0_64 + ((uint64_t)a2->f0x51_8 << 3) + 768);
            if ((int8_t)v5->f0x64c_8 >= 0 && a2->f0x4d_8 == 1) {
                if ((uint8_t)sub_1451d3150(v5, 10) == 0) {
                    sub_141605110(((struct class_146696f80 *)(local_248)), a1->f0xdb2_16, local_1e8);
                    sub_144cb4750(a1, &local_f8);
                    v6 = local_f8;
                    v7 = (void *)a2->f0x0_64;
                    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = rsqrtps(v10);
                    v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v11, v_fneg32x4(v11)), v6), *(uint128_u *)&local_1e8[16]), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > *(float_u *)(((char *)(v7)) + 760)) {
                        v2 = v2 * *(float_u *)(((char *)(v7)) + 756);
                    }
                }
            }
            if (a2->f0x52_8 == 1) {
                v14 = 772;
                v2 = v2 * *(float_u *)(a2->f0x0_64 + v14);
            }
        }
    } else {
        v15 = 764;
        v2 = v2 * *(float_u *)(a2->f0x0_64 + v15);
    }
    v16 = (struct s_144cc7ef0_34 *)sub_1452f0240(((struct s_14019bd30_0 *)(*(uint64_u *)(a2->f0x10_64 + 1616))));
    if (v16 != NULL) {
        v17 = (struct s_144cc7ef0_35 *)v16->f0x5f0_64;
        if (v17 != NULL) {
            v18 = (struct s_144cc7ef0_36 *)v16->f0x10_64;
            if (v18 != NULL) {
                if ((uint8_t)sub_1413c4ae0(v17->f0x39_8, (uint8_t)v17->f0x678_32, v18->f0x9c_32) != 0) goto L_b26;
            }
        }
        v19 = (void *)a2->f0x0_64;
        if (a2->f0x4c_8 != 1) {
            v2 = v2 * *(float_u *)(((char *)(v19)) + 784);
        } else {
            v2 = v2 * *(float_u *)(((char *)(v19)) + 780);
        }
    }
L_b26:
    if (a2->f0x4c_8 == 1 && a2->f0x52_8 == 1) {
        v2 = v2 * *(float_u *)(a2->f0x0_64 + ((uint64_t)a2->f0x53_8 << 2) + 792);
    }
    v20 = a1->f0xd50_64;
    if ((uint8_t)sub_14527f5c0(((void *)(v20)), 0, 0, 0) != 0) {
        v2 = v2 * *(float_u *)(a2->f0x0_64 + 748);
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(v20 + 156)))), &local_108);
    v21 = local_108;
    v22 = (void *)a2->f0x0_64;
    v23 = (struct s_144cc7ef0_32 *)a2->f0x8_64;
    v24 = a1->f0xd98_32;
    v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) / *(float_u *)(((char *)(v22)) + 744);
    local_234 = 0x3f800000;
    v30 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), v23->f0x1c_f32, 1.0f);
    v31 = sub_144cc9d20(a2, v24);
    local_240 = (uint64_t)a2;
    v32 = a2->f0x57_8;
    v33 = as_f32((uint32_t)v31) * v2 * v30;
    if (v32 != 1) {
        v34 = insert128(v31, as_u32(v33), 0, 32);
    } else {
        v35 = a1->f0xda4_32;
        v34 = insert128(v31, as_u32(v33 * *(float_u *)(((char *)(v22)) + (v35 * 9 + v35 * 18 + v35) + 624)), 0, 32);
    }
    v36 = a1->f0xd50_64;
    v37 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(v36 + 156))));
    if (v37 == 0 || (*(uint8_t *)(v37 + 17) & 1) == 0) {
        *(uint32_u *)local_238 = 0;
        v38 = v24;
    } else {
        v39 = (struct s_144cc7ef0_42 *)local_240;
        v38 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_238 = v38;
        if ((v39->f0x48_32 & 0xfffffffe) == 2 && *(uint8_t *)(v37 + 691) != 3) {
            v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) * *(float_u *)(((char *)(v22)) + 788)), 0, 32);
        }
    }
    v40 = (struct s_144cc7ef0_37 *)local_248;
    local_230 = v3;
    v41 = as_f32((uint32_t)sub_140bda800(*(uint32_u *)(v40->f0x10_64 + 28)));
    if (v32 == 0) {
        v42 = ((uint32_t)a1->f0x6b2_16 & 1) + ((uint32_t)a1->f0x512_16 & 1) + (((uint32_t)a1->f0x372_16 & 1) + ((uint32_t)a1->f0x1d2_16 & 1));
        v43 = 0.5f / (float)(int32_t)(((uint32_t)a1->f0xd32_16 & 1) + (uint64_t)(((uint32_t)a1->f0xb92_16 & 1) + (((uint32_t)a1->f0x9f2_16 & 1) + ((uint32_t)a1->f0x852_16 & 1)) + v42) + 1);
        local_234 = as_u32(v43 + 0.5f);
        v38 = v42;
    }
    v44 = a1->f0xd90_32;
    v45 = VCALL(v36, 81)(v36, v38, 0.0, 1.0f);
    v46 = (struct s_144cc7ef0_39 *)local_240;
    if ((uint8_t)v45 == 0) {
        v47 = 0;
        v48 = 0;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v36, 21)(v36))), ((struct s_14002cac0_1 *)(local_1e8)), v44);
        if (*(uint8_t *)local_1e8 == 0) {
            v47 = 0;
            v48 = 0;
        } else {
            v49 = *(uint32_u *)&local_1e8[4];
            if (v49 == -1) {
                v46 = (struct s_144cc7ef0_39 *)local_240;
                v47 = 0;
                v48 = 0;
            } else {
                v50 = (struct s_144cc7ef0_40 *)local_248;
                v51 = v_shuffle32x8(zext256_32(v49), zext256_32(v49), 0, 0, 0, 0, 0, 0, 0, 0);
                v52 = movemask32x8(v_eq32x8(v51, v_zext16to32x8(*(uint128_u *)(((char *)((void *)a1)) + 3516))));
                v53 = (struct s_144cc7ef0_41 *)sub_144e8b220(((void *)(v50->f0x0_64)), ((void *)(v50->f0x8_64)), v49);
                v54 = a1->f0xd50_64;
                if ((uint8_t)VCALL(v54, 81)(v54, trunc128_256(v51), v49)   == 0) {
                    v55 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v54, 21)(v54))), ((struct s_14002cac0_1 *)(local_1e8)), 0x295d8f8);
                    if (*(uint8_t *)local_1e8 == 0) {
                        v55 = 0xffffffff;
                    } else {
                        v55 = *(uint32_u *)&local_1e8[4];
                    }
                }
                v56 = a1->f0xd50_64;
                if ((uint8_t)VCALL(v56, 81)(v56)   == 0) {
                    v57 = 0xffffffff;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v56, 21)(v56))), ((struct s_14002cac0_1 *)(local_1e8)), 0x3363e579);
                    if (*(uint8_t *)local_1e8 == 0) {
                        v57 = 0xffffffff;
                        v56 = (uint64_t)local_1e8;
                    } else {
                        v57 = *(uint32_u *)&local_1e8[4];
                        v56 = (uint64_t)local_1e8;
                    }
                }
                v58 = v53->f0x48_16;
                v47 = ((v52 & 0xf0) != 0) | v52 | (((v52 & 2) >> 1) | ((v52 & 4) >> 2)) | ((v52 & 8) >> 3);
                v46 = (struct s_144cc7ef0_39 *)local_240;
                v59 = v55 > -1 ? (int64_t)(int32_t)(v55 - (uint32_t)v58) * 80 + (uint64_t)v53 : 0;
                if (*(uint16_u *)(v59 + 72) >= v58 || *(uint16_u *)(v59 + 78) <= v58) {
                    v60 = v57 < 0 ? 0 : (uint64_t)v53 + (int64_t)(int32_t)(v57 - (uint32_t)v58) * 80;
                    if (*(uint16_u *)(v60 + 72) >= v58 || *(uint16_u *)(v60 + 78) <= v58) {
                        v48 = 0;
                    } else {
                        v48 = 1;
                    }
                } else {
                    v48 = 1;
                }
            }
        }
    }
    v61 = *(ptr_u *)(local_248 + 16);
    v62 = *(uint128_t *)(((char *)(v61)) + 48);
    v63 = *(uint128_t *)(((char *)(v61)) + 16);
    v64 = *(uint128_t *)(((char *)(v61)) + 32);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v66 = (2.0f - 1.0f / (float)(int32_t)a1->f0xda0_32) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v41), insert128(v34, as_u32(as_f32((uint32_t)v34) / v41), 0, 32), v34));
    v67 = *(uint128_t *)v61;
    sub_144cb4760(a1, &local_118);
    v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v70 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v71 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v72 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v73 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v74 = v_fmuladd32x4(v_fneg32x4(v71), v70, v_fmul32x4(v69, v68));
    v75 = v_fmuladd32x4(v_fneg32x4(v73), v69, v_fmul32x4(v72, v71));
    v76 = v_fmuladd32x4(v_fneg32x4(v68), v72, v_fmul32x4(v73, v70));
    v77 = v_shuffle32x4(v_fmul32x4(v64, v74), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rcpps(v79);
    v81 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
    v82 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80);
    v83 = v_shuffle32x4(v75, v74, 0, 4, 1, 5);
    v84 = v_shuffle32x4(v83, v81, 0, 4, 1, 5);
    v85 = v_shuffle32x4(v83, v81, 2, 6, 3, 7);
    v86 = v_shuffle32x4(v_shuffle32x4(v75, v74, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v87 = v_fmul32x4(v82, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v65, v65, 1, 3)), 0x4200000042000000, v_fneg32x4(v62)), local_118));
    v88 = (uint32_t)v87;
    sub_144cb4750(a1, &local_128);
    v89 = v_fmul32x4(v82, local_128);
    v90 = (uint32_t)v89;
    v91 = v_fmuladd32x4(v86, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
    v92 = (uint8_t)sub_1450e1ac0(*(uint32_u *)((*(uint64_u *)(v46->f0x10_64 + 8) & 0xfffffffffffffff0) + 156)) == 0;
    if (!v92) {
        v91 = v_shuffle32x4(v91, v_fmax_x86_32x4(0, v_shuffle32x4(v91, v91, 1, 1, 5, 5)), 0, 5, 2, 3);
    }
    v93 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v86, v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v84, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
    v94 = a1->f0xd50_64;
    v95 = (struct s_144cc7ef0_46 *)v46->f0x8_64;
    *(uint128_t *)local_218 = insert128(0x40000000, as_u32(v66), 0, 32);
    v96 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fmul32x4(v_fmul32x4(v91, v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
    local_168 = *(uint128_t *)(v94 + 112);
    v101 = sub_141184540(&local_168, ((struct s_1402ce690_34 *)(v95)));
    v102 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
    v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
    *(uint128_t *)&local_198[32] = v100;
    local_208 = v102;
    if (v92) {
        v104 = (struct s_144cc7ef0_47 *)sub_144d9f7c0(*(uint32_u *)(v94 + 156));
        if (v104 == NULL) {
            v105 = 0;
        } else {
            v105 = (uint8_t)sub_144f14c70(v104->f0x14_32, 1);
        }
        v106 = *(uint64_u *)&g_146df5b88;
        v107 = (uint32_t)v101;
        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
        v109 = v_fmuladd32x4(v102, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v103, 0x3f800000));
        v110 = (uint64_t)(uint32_t)v106 * 0x5cdcfaa7 + (v106 >> 32);
        *(uint64_u *)&g_146df5b88 = v110;
        v111 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = rsqrtps(v113);
        v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v109);
        v116 = v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_fmul32x4(v102, v_shuffle32x4(v115, v115, 1, 2, 4, 7)));
        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = rsqrtps(v119);
        v121 = v95->f0x5c_32;
        v122 = v95->f0x60_32;
        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
        if (v46->f0x57_8 == 1) {
            v124 = a1->f0xda4_32;
            v125 = v46->f0x0_64 + (v124 * 9 + v124 * 18 + v124) + 648;
            if (*(float_u *)v125 >= 0.0f) goto L_b78;
        }
        if (v46->f0x51_8 == 0) {
            v125 = (uint64_t)v95 + 8;
        } else {
            v125 = v46->f0x0_64 + 536;
        }
    L_b78:
        v126 = *(uint32_u *)v125;
        v127 = a1->f0xdb0_16;
        v128 = (struct s_144f64640_0 *)local_248;
        local_228 = v_fmul32x4(v116, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120));
        v129 = v_fmuladd32x4(v108, v_shuffle32x4(v126, v126, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v130 = v_fmul32x4(v129, v123);
        v131 = v_fmul32x4(v129, v_fmin_x86_32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v123));
        sub_144db6f00(v128, local_1e8, v127);
        v132 = v_fsub32x4(v93, *(uint128_u *)local_1e8);
        v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = rsqrtps(v135);
        v137 = v_shuffle32x4(v_fmul32x4(v115, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v135), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v132), 0x3f80000000000000)), 0, 0, 1, 2, 7);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v139 = rsqrtps(v108);
            v110 = (uint64_t)(uint32_t)v110 * 0x5cdcfaa7 + (v110 >> 32);
            v140 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v108, v_fmul32x4(v139, v139)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139));
            v141 = v_fmul32x4(v140, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v142 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v110 & 0x7fff) * 3.051851e-5f, 1.25f - as_f32((uint32_t)v140), -0.25f));
            v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            v131 = v_fadd32x4(v131, v141);
            v130 = v_fadd32x4(v130, v141);
        } else {
            v144 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v110 & 0x7fff), 3.8148137e-5f, -0.25f));
            v143 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
        }
        v145 = local_230;
        v146 = (uint64_t)(uint32_t)v110 * 0x5cdcfaa7 + (v110 >> 32);
        *(uint64_u *)&g_146df5b88 = v146;
        v147 = (uint32_t)v146 & 0x7fff;
        v148 = -((uint32_t)(v105 | v47) & 1);
        v149 = (uint128_t)as_u32(f32_fma((float)v147, 6.103702e-5f, -1.0f));
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = v_select32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v143);
        v152 = v_fcmp_une32x4(v150, 0) & ((v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v153 = v_fcmp_une32x4(v151, 0) & ((v151 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v154 = v_fmul32x4(v131, v152);
        v155 = v_fmul32x4(v131, v153);
        v156 = (uint32_t)v147;
        v157 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v151 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fneg32x4(v153), v130, v155), v155), local_228, v_fmuladd32x4(v115, v_fmuladd32x4(v_fneg32x4(v150 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fneg32x4(v130), v152, v154), v154), v93));
    } else {
        sub_145281cc0(((struct class_146696f80 *)(local_248)), a1->f0xdac_16, local_1e8);
        v158 = *(uint64_u *)&g_146df5b88;
        v159 = v_fmuladd32x4(v102, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v103, 0x3f800000));
        v160 = (uint64_t)(uint32_t)v158 * 0x5cdcfaa7 + (v158 >> 32);
        v156 = v160 >> 32;
        v161 = (uint64_t)(uint32_t)v160 * 0x5cdcfaa7 + v156;
        *(uint64_u *)&g_146df5b88 = v161;
        v162 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = rsqrtps(v164);
        v166 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v159);
        v167 = v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_fmul32x4(v102, v_shuffle32x4(v166, v166, 1, 2, 4, 7)));
        v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
        v171 = rsqrtps(v170);
        v172 = v_fmul32x4(v167, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171));
        v173 = v_fsub32x4(*(uint128_t *)&local_1e8[48], v93);
        v174 = v_shuffle32x4(v_fmul32x4(v173, v166), 0, 0, 1, 2, 7);
        v175 = v_shuffle32x4(v_fmul32x4(v172, v173), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v177 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v178 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v160 & 0x7fff), 1.5259255e-5f, -0.25f));
        v179 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v161 & 0x7fff), 1.5259255e-6f, -0.025f));
        v145 = local_230;
        v157 = v_fmuladd32x4(v172, v_fadd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))), v_fmuladd32x4(v166, v_fadd32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))), v93));
    }
    v180 = v145 * 416;
    v181 = (uint64_t)a1 + 80 + v180;
    v182 = (void *)(v181 + 386);
    v183 = *(uint16_u *)v182;
    v184 = ((uint32_t)v183 & 0xfffffff8) + ((uint64_t)(uint8_t)sub_140005970((v156 & 0xffffffffffffff00) | a1->f0xd9c_8) << 2) + 1;
    *(uint16_u *)v182 = v184;
    *(uint16_u *)v182 = (v184 & 0xfffffff5) + ((uint64_t)v46->f0x55_8 << 3);
    v185 = a1->f0xda4_32;
    v186 = (struct s_144cc7ef0_48 *)v46->f0x0_64;
    *(uint16_u *)(v181 + 384) = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v101) * 1000.0f, *(float_u *)(v46->f0x57_8 != 0 ? (uint64_t)v186 + (v185 * 9 + v185 * 18 + v185) + 632 : (uint64_t)v186 + 816), 1000.0f));
    *(uint32_u *)(v181 + 392) = a1->f0xd90_32;
    *(uint32_u *)(v181 + 396) = a1->f0xd94_32;
    *(uint32_u *)(v181 + 400) = a1->f0xda0_32;
    v187 = (struct s_144cc7ef0_46 *)v46->f0x8_64;
    v188 = 0.017453292f * *(float_u *)local_218 * v187->f0x18_f32;
    v189 = ~insert128(0x3c8efa35, (uint32_t)-(int32_t)(v188 < 0.0f), 0, 32) & insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * *(float_u *)(v46->f0x0_64 + 740), v188)), 0, 32);
    if (((v48 | v47) & 1) == 0) {
        v190 = 1.0f;
    } else {
        v190 = v187->f0x64_f32;
    }
    v191 = (struct s_144cc7ef0_49 *)local_248;
    local_1f0 = v180;
    *(uint64_u *)local_218 = v181;
    v192 = (struct s_144cc7ef0_50 *)sub_144e15690(((void *)(v191->f0x8_64)));
    v193 = v190 * as_f32(local_234);
    local_228 = v103;
    v194 = (void *)v192->f0x40_64;
    *(uint128_t *)&local_198[16] = v189;
    v195 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
    v196 = as_f32((uint32_t)v189) * v193;
    v197 = 0xfffffffffffffffa;
    v198 = 0xffffffff;
    v199 = v145 * 52;
    v200 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    do {
        v201 = *(uint16_u *)(((char *)((void *)a1)) + (v197 << 1) + 3508);
        sub_144db6f00(((struct class_146696f80 *)(local_248)), local_1e8, v201);
        v202 = v_fsub32x4(v157, *(uint128_u *)local_1e8);
        v203 = v_fmuladd32x4(v195, v_shuffle32x4(v202, v202, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v202, v202, 1, 2, 4, 7), local_208));
        v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = rsqrtps(v206);
        v208 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v206) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v206));
        if (v208 != 0.0f) {
            v209 = v_shuffle32x4((uint128_t)as_u32(v208), (uint128_t)as_u32(v208), 0, 0, 0, 0);
            v210 = rcpps(v209);
            v211 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210), v203);
        } else {
            v211 = 0;
        }
        v212 = ((char *)((void *)a1)) + (v199 << 3);
        v213 = ((char *)(v212)) + 144;
        *(uint128_t *)v213 = v211;
        sub_144db6f30(((struct class_146696f80 *)(local_248)), local_198, (uint32_t)*(int16_u *)(((char *)(v194)) + ((uint64_t)v201 << 1)));
        v214 = *(uint128_t *)local_198;
        v215 = (struct s_144cc7ef0_51 *)local_240;
        v216 = v_shuffle32x4(v214 ^ u128(0x8000000080000000, 0x8000000080000000), v214, 0, 1, 2, 7);
        v217 = v_shuffle32x4(v216, v216, 1, 2, 4, 7);
        v218 = v_fneg32x4(v_shuffle32x4(v216, v216, 2, 0, 5, 7));
        v219 = v_fmuladd32x4(v218, v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v217, v_shuffle32x4(v211, v211, 2, 0, 5, 7)));
        v220 = v_fadd32x4(v219, v219);
        v221 = *(uint32_u *)&local_198[12];
        *(uint128_t *)v213 = v_fadd32x4(v_fmuladd32x4(v220, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v211), v_fmuladd32x4(v218, v_shuffle32x4(v220, v220, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v220, v220, 2, 0, 5, 7), v217)));
        *(uint32_u *)(((char *)(v212)) + 164) = 0;
        *(float_u *)(((char *)(v212)) + 160) = v196 * *(float_u *)(*(uint64_u *)v215->f0x18_64 + (v197 << 2) + 24);
        *(uint32_u *)(((char *)(v212)) + 168) = 0;
        v222 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
        v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
        v225 = (v_fcmp_uge32x4(v224, v200) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v198 = v225 ? (uint32_t)(v197 + 8) : v198;
        if (v225) {
            v200 = v224;
        }
        v197 = v197 + 1;
        v199 = v199 + 4;
    } while (v197 != 0);
    v226 = 0xfffffffffffffffc;
    v227 = local_230 * 52;
    do {
        v228 = *(uint16_u *)(((char *)((void *)a1)) + (v226 << 1) + 3516);
        sub_144db6f00(((struct class_146696f80 *)(local_248)), local_1e8, v228);
        v229 = v_fsub32x4(v157, *(uint128_u *)local_1e8);
        v230 = v_fmuladd32x4(v195, v_shuffle32x4(v229, v229, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v229, v229, 1, 2, 4, 7), local_208));
        v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
        v234 = rsqrtps(v233);
        v235 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v233) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v233));
        if (v235 != 0.0f) {
            v236 = v_shuffle32x4((uint128_t)as_u32(v235), (uint128_t)as_u32(v235), 0, 0, 0, 0);
            v237 = rcpps(v236);
            v238 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v237, v236, u128(0xbf800000bf800000, 0xbf800000bf800000))), v237, v237), v230);
        } else {
            v238 = 0;
        }
        v239 = ((char *)((void *)a1)) + (v227 << 3);
        v240 = ((char *)(v239)) + 336;
        *(uint128_t *)v240 = v238;
        sub_144db6f30(((struct class_146696f80 *)(local_248)), local_1a8, (uint32_t)*(int16_u *)(((char *)(v194)) + ((uint64_t)v228 << 1)));
        v241 = *(uint128_t *)local_1a8;
        v242 = (struct s_144cc7ef0_52 *)local_240;
        v243 = v_shuffle32x4(v241 ^ u128(0x8000000080000000, 0x8000000080000000), v241, 0, 1, 2, 7);
        v244 = v_shuffle32x4(v243, v243, 1, 2, 4, 7);
        v245 = v_fneg32x4(v_shuffle32x4(v243, v243, 2, 0, 5, 7));
        v246 = v_fmuladd32x4(v245, v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v244, v_shuffle32x4(v238, v238, 2, 0, 5, 7)));
        v247 = v_fadd32x4(v246, v246);
        v248 = *(uint32_u *)&local_1a8[12];
        *(uint128_t *)v240 = v_fadd32x4(v_fmuladd32x4(v247, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v238), v_fmuladd32x4(v245, v_shuffle32x4(v247, v247, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7), v244)));
        *(uint32_u *)(((char *)(v239)) + 356) = 0;
        *(float_u *)(((char *)(v239)) + 352) = v196 * *(float_u *)(*(uint64_u *)v242->f0x20_64 + (v226 << 2) + 16);
        *(uint32_u *)(((char *)(v239)) + 360) = 0;
        v249 = v_shuffle32x4(v_fmul32x4(v229, v229), 0, 0, 1, 2, 7);
        v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
        v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
        v252 = (v_fcmp_uge32x4(v251, v200) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v253 = v252 ? (uint32_t)(v226 + 12) : v198;
        if (v252) {
            v200 = v251;
        }
        v226 = v226 + 1;
        v198 = v253;
        v227 = v227 + 4;
    } while (v226 != 0);
    sub_144db6f00(((struct class_146696f80 *)(local_248)), &local_138, a1->f0xdcc_16);
    v254 = v_fsub32x4(v157, local_138);
    v255 = local_208;
    v256 = local_228;
    v257 = v_fmuladd32x4(v195, v_shuffle32x4(v254, v254, 2, 0, 5, 7), v_fmul32x4(v255, v_shuffle32x4(v254, v254, 1, 2, 4, 7)));
    v258 = v_shuffle32x4(v_fmul32x4(v257, v257), 0, 0, 1, 2, 7);
    v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
    v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
    v261 = rsqrtps(v260);
    v262 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v260) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v261, v261), v260), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v260));
    if (v262 != 0.0f) {
        v263 = v_shuffle32x4((uint128_t)as_u32(v262), (uint128_t)as_u32(v262), 0, 0, 0, 0);
        v264 = rcpps(v263);
        v265 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v264, v263, u128(0xbf800000bf800000, 0xbf800000bf800000))), v264, v264), v257);
    } else {
        v265 = 0;
    }
    v266 = ((struct s_144cc7ef0_53 *)(*(ptr_u *)local_218));
    v267 = (struct s_144f64640_0 *)local_248;
    v268 = ((char *)((void *)v266)) + 32;
    *(uint128_t *)v268 = v265;
    sub_144db6f30(v267, local_148, (uint32_t)*(int16_u *)(((char *)(v194)) + ((uint64_t)a1->f0xdcc_16 << 1)));
    v269 = *(uint128_t *)local_148;
    v270 = (struct s_144cc7ef0_54 *)local_240;
    v271 = v_shuffle32x4(v269 ^ u128(0x8000000080000000, 0x8000000080000000), v269, 0, 1, 2, 7);
    v272 = v_shuffle32x4(v271, v271, 1, 2, 4, 7);
    v273 = v_fneg32x4(v_shuffle32x4(v271, v271, 2, 0, 5, 7));
    v274 = v_fmuladd32x4(v273, v_shuffle32x4(v265, v265, 1, 2, 4, 7), v_fmul32x4(v272, v_shuffle32x4(v265, v265, 2, 0, 5, 7)));
    v275 = v_fadd32x4(v274, v274);
    v276 = *(uint32_u *)&local_148[12];
    *(uint128_t *)v268 = v_fadd32x4(v_fmuladd32x4(v275, v_shuffle32x4(v276, v276, 0, 0, 0, 0), v265), v_fmuladd32x4(v273, v_shuffle32x4(v275, v275, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v275, v275, 2, 0, 5, 7), v272)));
    v277 = as_f32((uint32_t)*(uint128_t *)&local_198[16]) * as_f32(local_234);
    v266->f0x30_f32 = v277 * v270->f0x28_f32;
    v266->f0x34_64 = 0;
    sub_144db6f30(v267, local_158, a1->f0xdce_16);
    v278 = *(uint128_t *)local_158;
    v279 = *(uint8_t *)local_238;
    v280 = v_shuffle32x4(v278 ^ u128(0x8000000080000000, 0x8000000080000000), v278, 0, 1, 2, 7);
    v281 = v_shuffle32x4(v280, v280, 1, 2, 4, 7);
    v282 = v_fneg32x4(v_shuffle32x4(v280, v280, 2, 0, 5, 7));
    v283 = v_fmuladd32x4(v282, v256, v_fmul32x4(v255, v281));
    v284 = v_fadd32x4(v283, v283);
    v285 = *(uint32_u *)&local_158[12];
    *(uint128_t *)v266 = v_fadd32x4(v_fmuladd32x4(v284, v_shuffle32x4(v285, v285, 0, 0, 0, 0), *(uint128_u *)&local_198[32]), v_fmuladd32x4(v282, v_shuffle32x4(v284, v284, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v284, v284, 2, 0, 5, 7), v281)));
    v266->f0x8_32 = 0;
    v286 = *(uint128_t *)v266;
    v287 = v_shuffle32x4(v_fmul32x4(v286, v286), 0, 0, 1, 2, 7);
    v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
    v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
    v290 = rsqrtps(v289);
    v291 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v290, v290), v289), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290);
    *(uint128_t *)v266 = v_fcmp_olt32x4(0, v289) & v_fmul32x4(v291, v286);
    v266->f0x14_32 = 0;
    if (v279 != 0) {
        v292 = 0.0f;
    } else {
        v292 = v277 * v270->f0x2c_f32;
    }
    v266->f0x10_f32 = v292;
    v266->f0x18_32 = 0;
    if (v253 < 0) {
        return;
    }
    v293 = *(v256_t *)&g_146185680;
    v294 = v_eq32x4(v291, v291);
    v295 = v_shuffle64x4(zext256_32((uint32_t)v253), zext256_32((uint32_t)v253), 0, 0, 0, 0);
    v296 = zext256_32(v270->f0x30_32);
    v297 = v_shuffle32x8(v296, v296, 0, 0, 0, 0, 0, 0, 0, 0);
    v298 = ((uint64_t)(uint32_t)v253 << 5) + (local_1f0 + (uint64_t)a1);
    v299 = trunc128_256(v295) | u128(0x8000000000000000, 0x8000000000000000);
    v300 = or256(v295, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v301 = 0;
    v302 = trunc128_256(v293);
    v303 = extract128_256(v293, 128);
    v304 = (void *)(v298 + 104);
    do {
        v305 = v_shuffle64x4(zext256_64(v301), zext256_64(v301), 0, 0, 0, 0);
        v306 = or256(v305, v256(0x3, 0x2, 0x1, 0x0));
        v307 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v306) ^ u128(0x8000000000000000, 0x8000000000000000), v299));
        v308 = v_truncsats32to16x4((((uint128_t)v307 << 64) | v307) ^ v294);
        v309 = concat256_128(v303, v302);
        v310 = v_fmul32x8(v_sitof32x8(v309), v297);
        if (((uint8_t)v308 & 1) != 0) {
            *(uint32_u *)v304 = trunc32_256(v310);
        }
        if (((uint8_t)(v308 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 32) = extract32_256(v310, 32);
        }
        v311 = v_truncsats32to16x8(v297);
        v312 = concat256_128(v311, v_truncsats32to16x8(v_sgt64x4(xor256(v306, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300)));
        v313 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v312, v312, 0, 2, 1, 3), 128) ^ v294);
        if (((uint8_t)v313 & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 64) = extract32_256(v310, 64);
        }
        if (((uint8_t)(v313 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 96) = extract32_256(v310, 96);
        }
        v314 = or256(v305, v256(0x7, 0x6, 0x5, 0x4));
        v315 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v314) ^ u128(0x8000000000000000, 0x8000000000000000), v299));
        v316 = v_truncsats32to16x4((((uint128_t)v315 << 64) | v315) ^ v294);
        if (((uint8_t)(v316 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 128) = extract32_256(v310, 128);
        }
        if (((uint8_t)(v316 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 160) = extract32_256(v310, 160);
        }
        v317 = v_sgt64x4(xor256(v314, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
        v318 = concat256_128(v_truncsats32to16x8(v317), v311);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v318, v318, 0, 2, 1, 3), 128) ^ v294) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 192) = extract32_256(v310, 192);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v317, v317, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v294) >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 224) = extract32_256(v310, 224);
        }
        v301 = v301 + 8;
        v319 = v_add32x8(v309, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v302 = trunc128_256(v319);
        v303 = extract128_256(v319, 128);
        v304 = ((char *)(v304)) - 256;
    } while (((uint32_t)(v253 + 8) & 0xfffffff8) != v301);
    if (v253 > 10) {
        return;
    }
    v320 = v_eq32x4(v294, v294);
    v321 = zext256_32((uint32_t)(10 - v253));
    v322 = v_shuffle64x4(v321, v321, 0, 0, 0, 0);
    v323 = *(v256_t *)&g_1461856a0;
    v324 = trunc128_256(v322) | u128(0x8000000000000000, 0x8000000000000000);
    v325 = or256(v322, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v326 = 0;
    v327 = trunc128_256(v323);
    v328 = extract128_256(v323, 128);
    v329 = (void *)(v298 + 360);
    do {
        v330 = v_shuffle64x4(zext256_64(v326), zext256_64(v326), 0, 0, 0, 0);
        v331 = or256(v330, v256(0x3, 0x2, 0x1, 0x0));
        v332 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v331) ^ u128(0x8000000000000000, 0x8000000000000000), v324));
        v333 = v_truncsats32to16x4((((uint128_t)v332 << 64) | v332) ^ v320);
        v334 = concat256_128(v328, v327);
        v335 = v_fmul32x8(v_sitof32x8(v334), v297);
        if (((uint8_t)v333 & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 224) = trunc32_256(v335);
        }
        if (((uint8_t)(v333 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 192) = extract32_256(v335, 32);
        }
        v336 = concat256_128(v311, v_truncsats32to16x8(v_sgt64x4(xor256(v331, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v325)));
        v337 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v336, v336, 0, 2, 1, 3), 128) ^ v320);
        if (((uint8_t)v337 & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 160) = extract32_256(v335, 64);
        }
        if (((uint8_t)(v337 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 128) = extract32_256(v335, 96);
        }
        v338 = or256(v330, v256(0x7, 0x6, 0x5, 0x4));
        v339 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v338) ^ u128(0x8000000000000000, 0x8000000000000000), v324));
        v340 = v_truncsats32to16x4((((uint128_t)v339 << 64) | v339) ^ v320);
        if (((uint8_t)(v340 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 96) = extract32_256(v335, 128);
        }
        if (((uint8_t)(v340 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 64) = extract32_256(v335, 160);
        }
        v341 = v_sgt64x4(xor256(v338, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v325);
        v342 = concat256_128(v_truncsats32to16x8(v341), v311);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v342, v342, 0, 2, 1, 3), 128) ^ v320) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v329)) - 32) = extract32_256(v335, 192);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v341, v341, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v320) >> 48) & 1) != 0) {
            *(uint32_u *)v329 = extract32_256(v335, 224);
        }
        v326 = v326 + 8;
        v343 = v_add32x8(v334, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v327 = trunc128_256(v343);
        v328 = extract128_256(v343, 128);
        v329 = ((char *)(v329)) + 256;
    } while (((uint32_t)(18 - v253) & 0x18) != v326);
    return;
}

uint64_t sub_144cc97c0(struct class_146722bb0 *a1, struct s_144cc97c0_1 *a2)
{
    struct s_144cc97c0_32 *v1;
    uint64_t v2, v3, v13, v14, v23, v31, v33, v45;
    uint8_t v4, v8, v10, v35, v47;
    struct class_146722bb0 *v5;
    struct class_146722bb0 *v6;
    struct s_144cc97c0_33 *v7;
    uint128_t v9, v17, v18, v43;
    struct s_144cc97c0_34 *v11, *v40;
    struct s_144cc97c0_35 *v12;
    float v15, v22, v30, v32, v37, v38, v39, v42, v46, v49;
    void *v16, *v19, *v21, *v24, *v25, *v29, *v36, *v41;
    uint32_t v20, v27, v34, v44, v48, v50;
    uint16_t v26, v28;
    uint64_t local_138;
    uint8_t local_130[40];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_144cc97c0_32 *)a1->f0x40_64;
    local_138 = (uint64_t)a1;
    v2 = sub_144ee2e60(v1, 9);
    if ((uint8_t)v2 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = sub_14529a9c0(v1->f0x5b4_32, 9);
        v4 = v3;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        if (v4 == 0) {
            return v3;
        }
        v5 = (struct class_146722bb0 *)local_138;
        return v5->vt->vf14(v5, 9);
    }
    v3 = sub_144f7b6a0();
    if ((uint8_t)v3 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        if (v4 == 0) {
            return v3;
        }
        v5 = (struct class_146722bb0 *)local_138;
        return v5->vt->vf14(v5, 9);
    }
    v6 = (struct class_146722bb0 *)local_138;
    v7 = (struct s_144cc97c0_33 *)v6->f0xd50_64;
    v8 = (v7->f0xe8_8 & 1) == 0;
    if ((~v4 & v8) == 0) {
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
        if (v4 == 0) {
            return v3;
        }
        v5 = (struct class_146722bb0 *)local_138;
        return v5->vt->vf14(v5, 9);
    }
    v9 = sub_145027180(v1);
    v10 = a2->f0x57_8;
    v11 = (struct s_144cc97c0_34 *)a2->f0x0_64;
    v12 = (struct s_144cc97c0_35 *)a2->f0x8_64;
    v13 = *(uint32_u *)(local_138 + 3492);
    v14 = v13 * 9 + v13 * 18 + v13;
    v15 = *(float_u *)(v10 == 0 ? (uint64_t)v12 : (uint64_t)v11 + v14 + 628);
    if (v10 == 1) {
        v16 = ((char *)((void *)v11)) + 624 + v14 + 24;
        if (*(float_u *)v16 >= 0.0f) goto L_b15;
    }
    if (a2->f0x51_8 == 0) {
        v16 = ((char *)((void *)v12)) + 8;
    } else {
        v16 = ((char *)((void *)v11)) + 536;
    }
L_b15:
    v17 = *(uint32_u *)v16;
    local_f8 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_108 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    v18 = sub_141184510(&local_108, ((struct s_1402ce690_34 *)(v12)), &local_f8);
    v19 = (void *)local_138;
    v20 = ((uint32_t)(uint8_t)v2 << 4) | 2;
    v21 = ((char *)(v19)) + 80;
    *(float_u *)&local_130[4] = as_f32((uint32_t)v9) * 8.0f;
    *(float_u *)&local_130[12] = v15 * 0.001f;
    *(uint32_u *)&local_130[8] = v20;
    *(ptr_u *)&local_130[16] = v21;
    v22 = 0.033333335f / as_f32((uint32_t)v9);
    v23 = 0;
    v3 = v20;
    for (;;) {
        v24 = ((char *)(v21)) + v23 * 416;
        v25 = ((char *)(v24)) + 386;
        v26 = *(uint16_u *)v25;
        if (((uint8_t)v26 & 1) == 0) goto continue_b34;
        *(uint64_u *)&local_130[24] = v23;
        v27 = ((uint32_t)v26 & 0xfffffffc) | *(uint32_u *)&local_130[8];
        v28 = *(uint16_u *)(((char *)(v24)) + 384);
        *(uint16_u *)v25 = v27;
        if (((uint8_t)v27 & 0x10) != 0) {
            v29 = ((char *)(v24)) + 388;
            v30 = *(float_u *)v29 - *(float_u *)&local_130[4];
            *(uint32_u *)v29 = (uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30));
        }
        v31 = *(uint32_u *)(local_138 + 3492);
        v32 = 1.0f / ((float)(int32_t)(uint32_t)v28 * *(float_u *)&local_130[12]);
        *(uint64_u *)&local_130[32] = v31 * 9 + v31 * 18 + v31;
        v33 = 104;
        v34 = v27;
        v35 = 0;
        do {
            v36 = ((char *)(v19)) + v33;
            v37 = *(float_u *)v36;
            if (!(as_f32((uint32_t)v9) > 0.0f) || !(0.0f > v37)) {
                v38 = v37 + as_f32((uint32_t)v9);
            } else {
                v39 = v22 * as_f32((uint32_t)v9) + v37;
                v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(0x3f800000, as_u32(1.0f / v22 * v39), 0, 32), insert128(0x3d088889, as_u32(v39), 0, 32)));
            }
            *(float_u *)v36 = v38;
            if (a2->f0x51_8 != 1) {
                if (((uint8_t)v34 & 8) != 0) {
                    v40 = (struct s_144cc97c0_34 *)a2->f0x0_64;
                    v41 = ((char *)((void *)v40)) + 472;
                } else {
                    v40 = (struct s_144cc97c0_34 *)a2->f0x0_64;
                    if (a2->f0x57_8 != 1) {
                        v41 = ((char *)((void *)v40)) + 800;
                    } else {
                        v41 = ((char *)((void *)v40)) + *(uint64_u *)&local_130[32] + 636;
                    }
                }
            } else {
                v40 = (struct s_144cc97c0_34 *)a2->f0x0_64;
                v41 = ((char *)((void *)v40)) + 524;
            }
            v42 = v32 * v38;
            v43 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v42)), 0, 32);
            v44 = *(uint32_u *)v41;
            *(uint32_u *)local_130 = 0;
            v45 = sub_144cc9c70(v44, v43, local_130);
            v46 = *(float_u *)(((char *)(v24)) + 388);
            v47 = v35 | (uint8_t)v45;
            v48 = v34 & 0xfffe;
            v49 = as_f32((uint32_t)v18) * *(float_u *)(((char *)(v36)) - 8) * v46;
            *(float_u *)(((char *)(v36)) - 4) = as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(0.017453292f * v40->f0x2e4_f32, v49))) * *(float_u *)local_130;
            v50 = ((uint32_t)((uint8_t)v34 | (uint8_t)(v_fcmp_une32x4(v43, 0x3f800000) & v_fcmp_une32x4(0, (uint128_t)as_u32(v46)))) & 1) | v48;
            *(uint16_u *)v25 = v50;
            v33 = v33 + 32;
            v34 = v50;
            v35 = v47;
        } while (v33 != 488);
        v21 = *(ptr_u *)&local_130[16];
        v23 = *(uint64_u *)&local_130[24];
        if ((v47 & 1) != 0) {
            v3 = v48;
        } else {
            *(uint16_u *)v25 = v48;
            v3 = v48;
        }
    continue_b34:
        if (v23 == 7) {
            return v3;
        }
        v23 = v23 + 1;
        v19 = ((char *)(v19)) + 416;
    }
}

int32_t sub_144cc9c70(float a1, float a2, void *a3)
{
    uint64_t rbx;
    uint128_t v1, v4;
    uint32_t v2;
    float v3, v5, v6;

    if (a1 > a2) {
        v1 = cosf(1.5707964f - a2 * 1.5707964f / a1);
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (a2 - a1) * 1.5707964f / (1.0f - a1);
        v4 = cosf(v3);
        v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
        v6 = v5 * v5 * as_f32((uint32_t)v4);
        v1 = insert128(v4, as_u32(v6 * as_f32((uint32_t)as_u128(cosf(v3 * 4.0f)))), 0, 32);
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)!(0.03f > v6);
    }
    *(uint32_u *)a3 = v1;
    return v2;
}

float sub_144cc9d20(struct s_144cc9d20_0 *a1, int32_t a2)
{
    if (a2 < -728555052) {
        if (a2 == -1609580060) {
            return as_f32(a1->f0x40_32);
        }
        if (a2 == -1241684019) {
            return *(float_u *)(a1->f0x8_64 + 84);
        }
        if (a2 != -1212426201) {
            return 1.0f;
        }
        return *(float_u *)(a1->f0x8_64 + 76);
    }
    if (a2 != -728555052) {
        if (a2 == 860033945) {
            return as_f32(a1->f0x44_32);
        }
        return 1.0f;
    }
    return as_f32(a1->f0x40_32);
}
