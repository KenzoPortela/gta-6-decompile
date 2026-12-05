#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269be90.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140038160.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140118050.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140489030.h"
#include "unsorted/14052b720.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1408b7c00.h"
#include "unsorted/1408c7210.h"
#include "unsorted/140b22650.h"
#include "unsorted/140b25c10.h"
#include "unsorted/140c6cd70.h"
#include "unsorted/1411aca00.h"
#include "unsorted/14249d2d0.h"
#include "unsorted/1440a4180.h"
#include "unsorted/1447c1c60.h"
#include "unsorted/1447c2190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da62d0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144db8d90.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e65220.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fcaee0.h"
#include "unsorted/144fcb040.h"
#include "unsorted/145034ac0.h"
#include "unsorted/145065a00.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/1455c9610.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456edbf0.h"
#include "unsorted/1456edca0.h"

void sub_14269be90(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_146209110 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct class_146209110 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_146209110 *)(*(ptr_u *)a1));
    }
    sub_14269d860(v6, ((void *)(*(uint64_u *)v1))); return;
}

struct s_14269bfb0_0 *sub_14269bfb0(struct s_14269bfb0_0 *a1, void *a2)
{
    sub_144e65220(((char *)((void *)a1)) + 48);
    if (a1->f0x4a_16 == 0xffff) {
        sub_145034c90(((struct class_14667c1b0 *)(a1->f0x30_64)), a2);
    }
    return a1;
}

void sub_14269bff0(struct s_14269bff0_0 *a1, struct s_14269bff0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int64_t v1;
    uint64_t v2, v3, v5, v7, v8, v9;
    uint128_t v4;
    uint16_t v6;
    uint8_t local_d8[48];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    if ((int16_t)a1->f0x34_16 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 26;
        do {
            *(uint32_u *)(a2->f0x0_64 + (v1 << 2)) = 0;
            *(uint128_t *)(a2->f0x10_64 + v2) = 0;
            sub_144fcb040(((struct s_144fcb040_0 *)(((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x20_64 + v3) * 5) << 4) + a1->f0x28_64)), local_d8, a1);
            v4 = *(uint128_t *)&local_d8[32];
            v1 = v1 + 1;
            v5 = a2->f0x20_64 + (v2 << 2);
            *(v256_u *)v5 = *(v256_u *)local_d8;
            *(uint128_t *)(v5 + 32) = v4;
            *(uint128_t *)(v5 + 48) = 0;
            v2 = v2 + 16;
            v3 = v3 + 112;
        } while (v1 < (int16_t)a1->f0x34_16);
    }
    v6 = a1->f0x36_16;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        __chkstk();
        v7 = (uint64_t)local_d8 - ((uint32_t)v6 << 6);
        __chkstk();
        v8 = v7 - ((uint32_t)v6 << 4);
        __chkstk();
        v9 = v8 - ((uint32_t)(((uint64_t)v6 << 2) + 15) & 0xfffffff0);
    }
    *(uint64_u *)local_98 = v7;
    *(uint64_u *)local_88 = v8;
    *(uint64_u *)local_78 = v9;
    *(uint32_u *)&local_98[8] = v6;
    *(uint32_u *)&local_88[8] = v6;
    *(uint32_u *)&local_78[8] = v6;
    sub_144fcaee0(a1, local_78, local_88, local_98);
    *(uint64_u *)local_68 = v7;
    *(uint64_u *)local_58 = v9;
    *(uint32_u *)&local_68[8] = v6;
    *(uint32_u *)&local_58[8] = v6;
    sub_14269d730(v6, local_58, local_68, a2);
    return;
}

void *sub_14269c160(uint32_t a1, struct s_14269c160_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v4, v9, v17, v25, v47, v50, v63, v68, v87, v225, v226, v227, v251, v343, v344;
    uint32_t v2, v5, v7, v12, v14, v26, v48, v49, v54, v64, v228;
    void *v3, *v29, *v66, *v96, *v151, *v154, *v232, *v272, *v274;
    int32_t v6, v10, v224;
    struct s_14269c160_32 *v8, *v11;
    struct s_14269c160_33 *v13, *v15;
    bool v16, v28, v90;
    struct s_14536c8a0_2 *v18;
    struct s_14269c160_34 *v19;
    uint8_t v20, v23, v24, v60, v61, v229;
    uint128_t v21, v22, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v51, v52, v55, v56, v57, v58, v59, v62, v65, v67, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v88, v89, v92, v94, v95, v98, v99, v100, v102, v103, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v152, v153, v155, v156, v157, v158, v159, v160, v161,
        v162, v165, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v230, v231, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v267, v268, v269, v270, v271, v273,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322,
        v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338,
        v339, v340, v341, v342;
    struct s_1447c2190_0 *v46;
    float v53, v85, v86, v91, v93, v97, v101, v104, v105, v106, v107, v108, v109, v110, v163, v164, v166,
        v167, v199, v200;
    struct s_14269c160_35 *v266;
    uint8_t local_398[128];
    uint8_t local_318[24];
    uint8_t local_300[8];
    uint8_t local_2f8[144];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_168[64];
    uint8_t local_128[48];

    v1 = (int32_t)a5;
    v2 = a2->f0x3c_32;
    *(uint32_u *)&local_398[64] = a1;
    *(ptr_u *)&local_398[96] = a3;
    *(uint64_u *)&local_398[56] = a4;
    v3 = (void *)a2->f0x40_64;
    *(uint64_u *)&local_398[72] = v1;
    *(uint32_u *)&local_398[68] = v2;
    v4 = v1 * 80;
    v5 = *(uint32_u *)(((char *)(a3)) + v4 + 28);
    *(uint64_u *)&local_398[80] = v4;
    v6 = (uint32_t)sub_140489bb0(v5, v2, v3);
    v7 = a2->f0x2c_32;
    v8 = (struct s_14269c160_32 *)a2->f0x30_64;
    v9 = v6 < 0 ? 0 : (uint64_t)(uint32_t)v6 * 48 + (uint64_t)v3;
    v10 = (uint32_t)sub_140489bb0(v5, v7, v8);
    v11 = (struct s_14269c160_32 *)(v10 < 0 ? 0 : (uint64_t)(uint32_t)v10 * 48 + (uint64_t)v8);
    v12 = a2->f0x1c_32;
    v13 = (struct s_14269c160_33 *)a2->f0x20_64;
    v14 = (uint32_t)sub_1411ace50(v5, v12, v13);
    v15 = (struct s_14269c160_33 *)(v14 == -1 ? 0 : (uint64_t)v14 * 144 + (uint64_t)v13);
    if (a8 != 0) {
        v9 = *(uint32_u *)&local_398[68] == 1 ? (uint64_t)v3 : v9;
        v11 = v7 == 1 ? v8 : v11;
        v15 = v12 == 1 ? v13 : v15;
    }
    v16 = v11 == NULL;
    if (((v15 != NULL) | ((uint32_t)(v9 != 0) + 1 - v16)) == 0) {
        return NULL;
    }
    v17 = *(uint64_u *)&local_398[96] + *(uint64_u *)&local_398[80];
    v18 = (struct s_14536c8a0_2 *)a7;
    v19 = (struct s_14269c160_34 *)a6;
    *(uint64_u *)&local_398[56] = *(uint64_u *)&local_398[56] + (*(uint64_u *)&local_398[72] << 6);
    v20 = *(uint32_u *)(v17 + 64);
    if (v9 != 0) {
        v21 = *(uint128_t *)v9;
        v22 = *(uint128_t *)(v9 + 16);
        if ((v20 & 0x10) != 0) {
            v23 = (uint8_t)sub_1440a9220(v21, v22);
        } else {
            v23 = 0;
        }
        if ((v20 & 0x20) != 0) {
            v24 = (uint8_t)sub_1440a9220(v_shuffle32x4(v21, v21, 1, 1, 3, 3), v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        } else {
            v24 = 0;
        }
        if ((v20 & 0x40) != 0) {
            v25 = sub_1440a9220(v_shuffle64x2(v21, v21, 1, 2), v_shuffle64x2(v22, v22, 1, 2));
        } else {
            v25 = 0;
        }
        v26 = v24;
        if ((uint8_t)v25 + (v23 + v26) == 1) {
            if (v24 != 0) {
                v27 = 0x3f80000000000000;
            } else {
                v27 = u128(0x3f800000, 0x0);
            }
            v28 = v23 == 0;
            if (!v28) {
                v27 = 0x3f800000;
            }
            local_1f8 = v27;
            sub_14052b720(v19, &local_1f8);
            v29 = *(ptr_u *)&local_398[56];
            v30 = v19->f0x0_32;
            v31 = v19->f0x4_32;
            v32 = v19->f0x8_32;
            v33 = v19->f0x24_32;
            v34 = v19->f0x28_32;
            v35 = v19->f0x30_32;
            v36 = v19->f0x18_32;
            v37 = *(uint128_t *)v29;
            v38 = *(uint128_t *)(((char *)(v29)) + 16);
            v39 = *(uint128_t *)(((char *)(v29)) + 32);
            v40 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)(v29)) + 48));
            v41 = v19->f0x10_32;
            v42 = v19->f0x14_32;
            v43 = v19->f0x20_32;
            v44 = v19->f0x38_32;
            v45 = v19->f0x34_32;
            *(uint128_t *)v18 = v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40));
            v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
            if (v46 == NULL) {
                return NULL;
            }
            *(uint128_t *)&local_2f8[112] = v22;
            v47 = (uint64_t)local_398 + ((uint32_t)(v28 ? (uint64_t)(2 - v26) : 0) << 2);
            v48 = *(uint32_u *)(v47 + 272);
            *(uint128_t *)&local_2f8[96] = v21;
            v49 = *(uint32_u *)(v47 + 256);
            sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
            sub_1447c1c60(((struct s_1447c1c60_0 *)(&local_1f8)), v49, v48);
            v50 = (uint64_t)&local_1f8;
            sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
            return (void *)v46;
        }
    }
    if (!v16) {
        v51 = *(uint128_t *)v11;
        v52 = *(uint128_t *)(((char *)((void *)v11)) + 16);
        v53 = v11->f0x14_f32;
        v54 = v11->f0x18_32;
        v55 = v_fcmp_oeq32x4(v52, v51);
        v56 = v_select32x4(v55, v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51);
        v57 = v_shuffle32x4(v51, v56, 4, 1, 2, 3);
        v58 = v_select32x4(v55, v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
        v59 = v_shuffle32x4(v57, v58, 0, 5, 2, 3);
        if ((v20 & 1) != 0) {
            v60 = (uint8_t)sub_1455c9610(v56, v52);
        } else {
            v60 = 0;
        }
        if ((v20 & 2) != 0) {
            v61 = (uint8_t)sub_1455c9610(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v53);
        } else {
            v61 = 0;
        }
        v62 = v_select32x4(v55, v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59);
        if ((v20 & 4) != 0) {
            v63 = sub_1455c9610(v_shuffle64x2(v62, v62, 1, 2), v54);
        } else {
            v63 = 0;
        }
        v64 = (uint8_t)v63 + (v60 + (uint32_t)v61);
        if (v64 != 0) {
            v65 = v_shuffle32x4(v59, v62, 0, 1, 6, 3);
            if (v64 == 1) {
                if (v60 == 0) {
                    v66 = *(ptr_u *)&local_398[56];
                    if (v61 != 0) {
                        v52 = (uint128_t)as_u32(v53);
                        v67 = 0x3f80000000000000;
                    } else {
                        v52 = v54;
                        v67 = u128(0x3f800000, 0x0);
                    }
                    v68 = 2 - (uint64_t)v61;
                } else {
                    v67 = 0x3f800000;
                    v66 = *(ptr_u *)&local_398[56];
                    v68 = 0;
                }
                local_1f8 = v67;
                sub_14052b720(v19, &local_1f8);
                v69 = *(uint128_t *)v66;
                v70 = v19->f0x0_32;
                v71 = *(uint128_t *)(((char *)(v66)) + 16);
                v72 = v19->f0x4_32;
                v73 = *(uint128_t *)(((char *)(v66)) + 32);
                v74 = v19->f0x8_32;
                v75 = v19->f0x24_32;
                v76 = v19->f0x28_32;
                v77 = v19->f0x30_32;
                v78 = v19->f0x18_32;
                v79 = v_fmuladd32x4(v69, v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(((char *)(v66)) + 48));
                v80 = v19->f0x10_32;
                v81 = v19->f0x14_32;
                v82 = v19->f0x20_32;
                v83 = v19->f0x38_32;
                v84 = v19->f0x34_32;
                *(uint128_t *)v18 = v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v73, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v73, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v79));
                v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
                if (v46 == NULL) {
                    return NULL;
                }
                *(uint128_t *)&local_2f8[128] = v65;
                v85 = *(float_u *)(local_398 + (v68 << 2) + 288);
                v86 = as_f32((uint32_t)v52) - v85;
                if (v86 >= 6.2517695f) {
                    v52 = 0x40c90fdb;
                }
                sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
                v87 = (uint64_t)&local_1f8;
                v88 = v_select32x4(insert128(0x40c80e7f, (uint32_t)-(int32_t)!(6.2517695f <= v86), 0, 32), (uint128_t)as_u32(v85), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb));
                v89 = 0;
                v50 = (uint64_t)&local_1f8;
                sub_1406a2820(((struct s_1406a2820_0 *)(v87)), v88, v52, v89);
                sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
                return (void *)v46;
            }
            *(uint32_u *)&local_398[68] = v54;
            *(uint128_t *)&local_398[96] = v65;
            v90 = v64 != 3;
            if (((uint8_t)v63 & v90) == 0) {
                *(uint128_t *)&local_398[112] = v_shuffle64x2(v62, v62, 1, 2);
                v91 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3));
                v92 = v56;
                v93 = as_f32((uint32_t)v52);
                v94 = 0x3f80000000000000;
                v95 = u128(0x3f800000, 0x0);
            } else {
                v92 = v_shuffle64x2(v62, v62, 1, 2);
                *(uint128_t *)&local_398[112] = v92;
                if (v60 == 0) {
                    v91 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3));
                    v93 = as_f32(v54);
                    v94 = 0x3f80000000000000;
                    v95 = 0x3f800000;
                } else {
                    v53 = as_f32((uint32_t)v52);
                    v91 = as_f32((uint32_t)v56);
                    v93 = as_f32(v54);
                    v94 = 0x3f800000;
                    v95 = 0x3f80000000000000;
                }
            }
            v96 = *(ptr_u *)&local_398[56];
            *(uint128_t *)&local_398[80] = v92;
            *(float_u *)&local_398[72] = v93;
            *(float_u *)&local_398[56] = v53 - v91;
            v97 = (v93 + as_f32((uint32_t)v92)) * 0.5f;
            v98 = cosf(v97);
            v99 = sinf(v97);
            v100 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
            v101 = 1.0f - as_f32((uint32_t)v98);
            v102 = v_shuffle64x2(v100, v100, 1, 2);
            v103 = v_shuffle32x4(v100, v100, 1, 1, 3, 3);
            v104 = as_f32((uint32_t)v99) * as_f32((uint32_t)v102);
            v105 = v101 * as_f32((uint32_t)v100);
            v106 = v105 * as_f32((uint32_t)v103);
            v107 = as_f32((uint32_t)v99) * as_f32((uint32_t)v103);
            v108 = v105 * as_f32((uint32_t)v102);
            v109 = as_f32((uint32_t)v99) * as_f32((uint32_t)v100);
            v110 = v101 * (as_f32((uint32_t)v103) * as_f32((uint32_t)v102));
            v111 = v_shuffle32x4(v_shuffle32x4(insert128(v100, as_u32(f32_fma(v101, as_f32((uint32_t)v100) * as_f32((uint32_t)v100), as_f32((uint32_t)v98))), 0, 32), insert128(0x3f800000, as_u32(v106 + v104), 0, 32), 0, 4, -1, -1), insert128(0x3f800000, as_u32(v108 - v107), 0, 32), 0, 1, 4, -1);
            v112 = (uint32_t)v95;
            v113 = v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v106 - v104), 0, 32), insert128(v103, as_u32(f32_fma(v101, as_f32((uint32_t)v103) * as_f32((uint32_t)v103), as_f32((uint32_t)v98))), 0, 32), 0, 4, -1, -1), insert128(0x3f800000, as_u32(v110 + v109), 0, 32), 0, 1, 4, -1);
            v114 = (uint32_t)v94;
            v115 = v_shuffle32x4(v_shuffle32x4(insert128(v99, as_u32(v107 + v108), 0, 32), insert128(0x3f800000, as_u32(v110 - v109), 0, 32), 0, 4, -1, -1), insert128(v102, as_u32(f32_fma(v101, as_f32((uint32_t)v102) * as_f32((uint32_t)v102), as_f32((uint32_t)v98))), 0, 32), 0, 1, 4, -1);
            v116 = v_fmuladd32x4(v115, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v111, v_shuffle32x4(v112, v112, 0, 0, 0, 0))));
            v117 = v_fmuladd32x4(v115, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v111, v_shuffle32x4(v114, v114, 0, 0, 0, 0))));
            *(uint128_t *)v19 = v117;
            v118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7)), v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_shuffle32x4(v117, v117, 2, 0, 5, 7)));
            v119 = v_fadd32x4(v52, *(uint128_u *)&local_398[96]);
            *(uint128_t *)&v19->f0x10_32 = v118;
            *(uint128_t *)&v19->f0x20_32 = v116;
            *(uint128_t *)&v19->f0x30_32 = 0;
            v120 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 2, 1, 4, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)) | u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 2, 7);
            v121 = v_fmul32x4(v120, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v122 = (v121 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v123 = v_ftosi_rtz32x4(v_fadd32x4(v121, v122));
            v124 = v_sitof32x4(v123);
            v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v120));
            v126 = v_fmul32x4(v125, v125);
            v127 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
            v128 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v129 = v123 & u128(0x100000001, 0x100000001);
            v130 = v_select32x4(v_eq32x4(v129, 0), v127, v128);
            v131 = v_select32x4(v_sub32x4(0, v129), v127, v128);
            v132 = v_select32x4(v_eq32x4(v123 & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
            v133 = v_select32x4(v_eq32x4(v_sub32x4(v123, v_eq32x4(v122, v122)) & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
            v134 = v132 ^ u128(0x8000000080000000, 0x8000000080000000);
            v135 = v_shuffle32x4(v133, v132, 2, 6, 3, 7);
            v136 = (uint32_t)v132;
            v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            v138 = (uint32_t)v133;
            v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
            v140 = v_fmul32x4(v_shuffle32x4(v132, v133, 1, 1, 5, 4), v135);
            v141 = v_fmul32x4(v135, v_shuffle32x4(v133, v134, 1, 1, 5, 4));
            v142 = v_shuffle32x4(v_shuffle32x4(v134, v133, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v143 = v_fmuladd32x4(v142, v139, v_fmul32x4(v140, v137));
            v144 = v_fmuladd32x4(v_fneg32x4(v137), v142, v_fmul32x4(v140, v139));
            v145 = (uint32_t)v141;
            v146 = (uint32_t)v143;
            v147 = (uint32_t)v144;
            v148 = v_fmuladd32x4(v116, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v118, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v117)));
            v149 = v_fmuladd32x4(v116, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmuladd32x4(v118, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v117)));
            v150 = *(uint128_t *)v96;
            v151 = ((char *)(v96)) + 32;
            v152 = *(uint128_t *)v151;
            v153 = v_fmuladd32x4(v116, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), v117)));
            v154 = ((char *)(v96)) + 16;
            v155 = *(uint128_t *)v154;
            v156 = (uint32_t)v148;
            v157 = (uint32_t)v149;
            v158 = v_fmuladd32x4(v152, v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_fmuladd32x4(v155, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v150)));
            v159 = (uint32_t)v153;
            v160 = v_fmuladd32x4(0, v150, *(uint128_u *)(((char *)(v96)) + 48));
            *(uint128_t *)v18 = v158;
            v161 = v_fmuladd32x4(v152, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v155, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v150)));
            *(uint128_t *)(((char *)((void *)v18)) + 16) = v161;
            v162 = v_fmuladd32x4(v152, v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_fmuladd32x4(v155, v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v150)));
            *(uint128_t *)(((char *)((void *)v18)) + 32) = v162;
            v163 = *(float_u *)&local_398[72];
            *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v152, 0, v_fmuladd32x4(0, v155, v160));
            v164 = v163 - *(float_u *)&local_398[80];
            if (v90) {
                v165 = 0;
            } else {
                v165 = (uint128_t)as_u32((*(float_u *)&local_398[68] - *(float_u *)&local_398[112]) * 0.5f);
            }
            v166 = v164 * 0.5f;
            v167 = 0.5f * *(float_u *)&local_398[56];
            if (!(0.01f > as_f32((uint32_t)v165))) {
                if (!(v166 >= 3.1415927f) && !(v167 >= 3.1415927f)) {
                    *(float_u *)&local_398[56] = v167;
                    v168 = (uint128_t)as_u32(v166);
                    goto L_b80;
                }
            }
            v168 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f <= v166), 0, 32), u128(0x4034f4ab4034f4ab, 0x4034f4ab4034f4ab), (uint128_t)as_u32(v166));
            if (!(v167 >= 3.1415927f)) {
                *(float_u *)&local_398[56] = v167;
                v165 = 0x3c23d70a;
            } else {
                *(uint32_u *)&local_398[56] = 0x4034f4ab;
                v165 = 0x3c23d70a;
            }
        L_b80:
            v169 = *(uint128_t *)v96;
            v170 = *(uint128_t *)v154;
            v171 = *(uint128_t *)v151;
            v172 = v19->f0x28_32;
            v173 = v_shuffle32x4(v_fmul32x4(v171, v158), 0, 0, 1, 2, 7);
            v174 = v_shuffle32x4(v_fmul32x4(v171, v161), 0, 0, 1, 2, 7);
            v175 = v_shuffle32x4(v_fmul32x4(v171, v162), 0, 0, 1, 2, 7);
            v176 = v_shuffle32x4(v_fmul32x4(v169, v158), 0, 0, 1, 2, 7);
            v177 = v_shuffle32x4(v_fmul32x4(v169, v161), 0, 0, 1, 2, 7);
            v178 = v_shuffle32x4(v_fmul32x4(v169, v162), 0, 0, 1, 2, 7);
            v179 = v_shuffle32x4(v_fmul32x4(v170, v158), 0, 0, 1, 2, 7);
            v180 = v_shuffle32x4(v_fmul32x4(v170, v161), 0, 0, 1, 2, 7);
            v181 = v_shuffle32x4(v_fmul32x4(v170, v162), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v175, v174, 0, 2, 4, 6), v_shuffle32x4(v175, v174, 1, 3, 5, 7));
            v183 = v_fadd32x4(v_shuffle32x4(v173, v174, 0, 2, 4, 6), v_shuffle32x4(v173, v174, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v178, v177, 0, 2, 4, 6), v_shuffle32x4(v178, v177, 1, 3, 5, 7));
            v185 = v_fadd32x4(v_shuffle32x4(v176, v177, 0, 2, 4, 6), v_shuffle32x4(v176, v177, 1, 3, 5, 7));
            v186 = v_fadd32x4(v_shuffle32x4(v181, v180, 0, 2, 4, 6), v_shuffle32x4(v181, v180, 1, 3, 5, 7));
            v187 = v19->f0x4_32;
            v188 = v_fadd32x4(v_shuffle32x4(v183, v182, 0, 2, 4, 6), v_shuffle32x4(v183, v182, 1, 3, 5, 7));
            v189 = v19->f0x0_32;
            v190 = v_fadd32x4(v_shuffle32x4(v185, v184, 0, 2, 4, 6), v_shuffle32x4(v185, v184, 1, 3, 5, 7));
            v191 = v_fadd32x4(v_shuffle32x4(v179, v180, 0, 2, 4, 6), v_shuffle32x4(v179, v180, 1, 3, 5, 7));
            v192 = v19->f0x24_32;
            v193 = v19->f0x8_32;
            v194 = v19->f0x18_32;
            v195 = v_fadd32x4(v_shuffle32x4(v191, v186, 0, 2, 4, 6), v_shuffle32x4(v191, v186, 1, 3, 5, 7));
            v196 = v19->f0x14_32;
            v197 = v19->f0x10_32;
            v198 = v19->f0x20_32;
            sub_14536c310(((struct s_1401a1530_0 *)(local_318)));
            if (as_f32((uint32_t)v165) >= 3.1415927f) {
                v199 = *(float_u *)&local_398[56];
                if (f32_lessgreater(as_f32((uint32_t)v168), v199) || f32_unordered(as_f32((uint32_t)v168), v199)) {
                    local_218 = u128(0x3f80000000000000, 0x0);
                    sub_1456edbf0(((struct s_1401a1530_0 *)(local_318)), 2, v168, v199, 0, ((uint64_t)(&local_218)));
                } else {
                    local_208 = u128(0x3f80000000000000, 0x0);
                    sub_1456edca0(((struct s_1401a1530_0 *)(local_318)), 2, v168, 0, ((uint64_t)(&local_208)));
                }
            } else {
                v200 = *(float_u *)&local_398[56];
                v201 = v165 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (f32_lessgreater(as_f32((uint32_t)v168), v200) || f32_unordered(as_f32((uint32_t)v168), v200)) {
                    local_238 = u128(0x3f80000000000000, 0x0);
                    sub_140b25c10(((struct s_1401a1530_0 *)(local_318)), 2, v201, v165, (uint32_t)v168, v200, ((uint64_t)(&local_238)));
                } else {
                    local_228 = u128(0x3f80000000000000, 0x0);
                    sub_1408ca820(((struct s_1401a1530_0 *)(local_318)), 2, v201, v165, (uint32_t)v168, ((uint64_t)(&local_228)));
                }
            }
            v202 = v_fmuladd32x4(v188, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v190)));
            v203 = v_fmuladd32x4(v188, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), v190)));
            v204 = v_fmuladd32x4(v188, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v190)));
            v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
            if (v46 != NULL) {
                sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
                sub_14536c220(((struct s_14536c220_0 *)(&local_1f8)), ((struct s_140b22650_33 *)(local_318)));
                sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(&local_1f8)));
            }
            v205 = v_shuffle32x4(v204, v204, 2, 2, 6, 6);
            v206 = v_shuffle32x4(v204, v_shuffle32x4(v202, v203, 0, 5, 2, 3), 4, 5, 2, 3);
            v207 = v_shuffle32x4(v_shuffle32x4(v202, v203, 4, 5, 2, 3), v204, 0, 5, 2, 3);
            v208 = v_shuffle32x4(v207, v207, 1, 2, 4, 4);
            v209 = v_fadd32x4(v_shuffle32x4(v206, v206, 2, 0, 5, 6), v_shuffle32x4(v206, v206, 1, 2, 4, 5));
            v210 = v_fadd32x4(v209, v_shuffle32x4(v206, v206, 0, 1, 6, 4));
            v211 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v206, v209), v210, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v212 = rsqrtps(v211);
            v213 = v_shuffle32x4(v_shuffle32x4(v203, v204, 4, 5, 2, 3), v202, 2, 0, 5, 4);
            v214 = v_fadd32x4(v213, v208);
            v215 = v_fsub32x4(v213, v208);
            v216 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v217 = v_shuffle32x4(v214, v215, 4, 1, 2, 3);
            v218 = v_shuffle32x4(v214, v215, 0, 5, 2, 3);
            v219 = (uint32_t)v216;
            v220 = (uint32_t)v202;
            v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
            v222 = v_shuffle32x4(v203, v203, 1, 1, 5, 5);
            v223 = (uint32_t)v_fcmp_olt32x4(0, v210);
            *(uint128_t *)(((char *)((void *)v46)) + 352) = v_select32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v216, v216, 3, 3, 7, 7), v_shuffle32x4(v215, v211, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v221, v205) & v_fcmp_olt32x4(v222, v205), v_fmul32x4(v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v214, v215, 1, 0, 6, 6), v211, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v221, v222), v_fmul32x4(v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v218, v218, 1, 2), v211, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v217, v217, 0, 2, 5, 4), v211, 4, 1, 2, 3)))));
            return (void *)v46;
        }
    }
    if (v15 == NULL) {
        return NULL;
    }
    *(uint64_u *)&local_318[16] = v15->f0x10_64;
    *(uint128_t *)local_318 = *(uint128_t *)v15;
    v224 = v15->f0x78_32;
    *(uint32_u *)&local_2f8[88] = v224;
    if (v224 != 0) {
        v225 = 0;
        do {
            v226 = (uint64_t)v15 + 24 + v225;
            v227 = (uint64_t)local_300 + v225;
            *(uint32_u *)(v227 + 8) = *(uint32_u *)(v226 + 8);
            *(uint64_u *)v227 = *(uint64_u *)v226;
            v225 = v225 + 12;
        } while ((uint64_t)(((int64_t)v224 << 2) + ((int64_t)v224 << 3)) != v225);
    }
    v228 = v15->f0x7c_32;
    *(uint32_u *)&local_2f8[92] = v228;
    v229 = v228 >> 8;
    if ((uint8_t)v228 == 0) {
        sub_144e161e0(((struct s_1401a1530_0 *)(local_318)), local_168);
        v230 = *(uint128_t *)local_168;
        if ((uint8_t)(v228 >> 8) == 0) {
            v231 = *(uint64_u *)&local_318[16];
            *(uint64_u *)&local_318[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v231, v231, 1, 0, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000), 0xc0490fdb), 0x40490fdb00000000);
            v230 = v230 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v232 = *(ptr_u *)&local_398[56];
        local_1f8 = v230;
        sub_14052b720(v19, &local_1f8);
        v233 = *(uint128_t *)v232;
        v234 = v19->f0x0_32;
        v235 = *(uint128_t *)(((char *)(v232)) + 16);
        v236 = v19->f0x4_32;
        v237 = *(uint128_t *)(((char *)(v232)) + 32);
        v238 = v19->f0x8_32;
        v239 = v19->f0x24_32;
        v240 = v19->f0x28_32;
        v241 = v19->f0x30_32;
        v242 = v19->f0x18_32;
        v243 = v_fmuladd32x4(v233, v_shuffle32x4(v241, v241, 0, 0, 0, 0), *(uint128_u *)(((char *)(v232)) + 48));
        v244 = v19->f0x10_32;
        v245 = v19->f0x14_32;
        v246 = v19->f0x20_32;
        v247 = v19->f0x38_32;
        v248 = v19->f0x34_32;
        *(uint128_t *)v18 = v_fmuladd32x4(v237, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmuladd32x4(v235, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmul32x4(v233, v_shuffle32x4(v234, v234, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v237, v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_fmuladd32x4(v235, v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_fmul32x4(v233, v_shuffle32x4(v244, v244, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v237, v_shuffle32x4(v240, v240, 0, 0, 0, 0), v_fmuladd32x4(v235, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmul32x4(v233, v_shuffle32x4(v246, v246, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v237, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v235, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v243));
        v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
        if (v46 == NULL) {
            return (void *)v46;
        }
        v249 = *(uint32_u *)&local_318[16];
        v250 = *(uint32_u *)&local_318[20];
        sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
        v251 = (uint64_t)&local_1f8;
        v252 = 0;
        v50 = (uint64_t)&local_1f8;
        sub_1406a2820(((struct s_1406a2820_0 *)(v251)), v249, v250, v252);
        sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
        return (void *)v46;
    }
    if ((uint8_t)(v228 >> 8) == 0) {
        v253 = u128(0x3effffffbeffffff, 0xbeffffffbeffffff);
    } else if ((uint8_t)(v228 >> 8) != 1) {
        v253 = u128(0x3f80000000000000, 0x0);
    } else {
        v253 = u128(0x3effffff3effffff, 0x3effffff3effffff);
    }
    sub_140c6df50(v229, &local_248);
    v254 = local_248;
    v255 = v_shuffle32x4(v253, v253, 1, 2, 4, 7);
    v256 = v_shuffle32x4(v253, v253, 3, 3, 7, 7);
    v257 = v_fneg32x4(v_shuffle32x4(v253, v253, 2, 0, 5, 7));
    v258 = v_fmuladd32x4(v257, v_shuffle32x4(v254, v254, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v254, v254, 2, 0, 5, 7), v255));
    v259 = v_fadd32x4(v258, v258);
    v260 = v_fadd32x4(v_fmuladd32x4(v256, v259, v254), v_fmuladd32x4(v257, v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v255)));
    sub_140c6df80(v229, &local_258);
    v261 = local_258;
    v262 = v_fmuladd32x4(v257, v_shuffle32x4(v261, v261, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v261, v261, 2, 0, 5, 7), v255));
    v263 = v_fadd32x4(v262, v262);
    v264 = v_fadd32x4(v_fmuladd32x4(v256, v263, v261), v_fmuladd32x4(v257, v_shuffle32x4(v263, v263, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v263, v263, 2, 0, 5, 7), v255)));
    sub_14249d2d0(v229, &local_268);
    v265 = local_268;
    v266 = ((struct s_140118050_0 *)(*(ptr_u *)&local_398[56]));
    *(uint128_t *)v19 = v260;
    *(uint128_t *)&v19->f0x10_32 = v264;
    v267 = (uint32_t)v260;
    v268 = v_fmuladd32x4(v257, v_shuffle32x4(v265, v265, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v265, v265, 2, 0, 5, 7), v255));
    v269 = v_fadd32x4(v268, v268);
    v270 = v_fadd32x4(v_fmuladd32x4(v269, v256, v265), v_fmuladd32x4(v257, v_shuffle32x4(v269, v269, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v269, v269, 2, 0, 5, 7), v255)));
    *(uint128_t *)&v19->f0x20_32 = v270;
    *(uint128_t *)&v19->f0x30_32 = 0;
    v271 = *(uint128_t *)v266;
    v272 = ((char *)((void *)v266)) + 16;
    v273 = *(uint128_t *)v272;
    v274 = ((char *)((void *)v266)) + 32;
    v275 = *(uint128_t *)v274;
    v276 = (uint32_t)v264;
    v277 = (uint32_t)v270;
    v278 = v_fmuladd32x4(0, v271, *(uint128_u *)(((char *)((void *)v266)) + 48));
    *(uint128_t *)v18 = v_fmuladd32x4(v275, v_shuffle32x4(v260, v260, 2, 2, 6, 6), v_fmuladd32x4(v273, v_shuffle32x4(v260, v260, 1, 1, 5, 5), v_fmul32x4(v271, v_shuffle32x4(v267, v267, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v18)) + 16) = v_fmuladd32x4(v275, v_shuffle32x4(v264, v264, 2, 2, 6, 6), v_fmuladd32x4(v273, v_shuffle32x4(v264, v264, 1, 1, 5, 5), v_fmul32x4(v271, v_shuffle32x4(v276, v276, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v18)) + 32) = v_fmuladd32x4(v275, v_shuffle32x4(v270, v270, 2, 2, 6, 6), v_fmuladd32x4(v273, v_shuffle32x4(v270, v270, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v271)));
    *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(0, v275, v_fmuladd32x4(0, v273, v278));
    v279 = *(uint128_t *)v266;
    v280 = *(uint128_t *)v272;
    v281 = *(uint128_t *)v274;
    v282 = v266->f0x14_32;
    v283 = v_shuffle32x4(v282, v282, 0, 0, 0, 0);
    v284 = *(uint128_t *)local_318;
    v285 = v_shuffle32x4(v281, v_shuffle32x4(v279, v280, 0, 5, 2, 3), 4, 5, 2, 3);
    v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 2, 0, 5, 6), v_shuffle32x4(v285, v285, 1, 2, 4, 5));
    v287 = v_fadd32x4(v286, v_shuffle32x4(v285, v285, 0, 1, 6, 4));
    v288 = (uint32_t)v_fcmp_olt32x4(0, v287);
    v289 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v285, v286), v287, 0, 1, 2, 7));
    v290 = rsqrtps(v289);
    v291 = v_shuffle32x4(v_shuffle32x4(v280, v281, 4, 5, 2, 3), v279, 2, 0, 5, 4);
    v292 = v_shuffle32x4(v_shuffle32x4(v279, v280, 4, 5, 2, 3), v281, 0, 5, 2, 3);
    v293 = v_shuffle32x4(v292, v292, 1, 2, 4, 4);
    v294 = v_fadd32x4(v291, v293);
    v295 = v_fsub32x4(v291, v293);
    v296 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v290, v290), v289), u128(0x3f0000003f000000, 0x3f0000003f000000)), v290, v290), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v297 = v_shuffle32x4(v294, v295, 4, 1, 2, 3);
    v298 = v_shuffle32x4(v294, v295, 0, 5, 2, 3);
    v299 = (uint32_t)v296;
    v300 = v266->f0x28_32;
    v301 = v_shuffle32x4(v300, v300, 0, 0, 0, 0);
    v302 = v266->f0x0_32;
    v303 = v_shuffle32x4(v302, v302, 0, 0, 0, 0);
    v304 = v_select32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v296, v296, 3, 3, 7, 7), v_shuffle32x4(v295, v289, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v283, v301) & v_fcmp_olt32x4(v303, v301), v_fmul32x4(v_shuffle32x4(v296, v296, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v294, v295, 1, 0, 6, 6), v289, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v303, v283), v_fmul32x4(v_shuffle32x4(v296, v296, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v298, v298, 1, 2), v289, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v297, v297, 0, 2, 5, 4), v289, 4, 1, 2, 3), v_shuffle32x4(v299, v299, 0, 0, 0, 0)))));
    v305 = (uint32_t)v304;
    v306 = v284 ^ u128(0x8000000080000000, 0x8000000080000000);
    v307 = v_shuffle32x4(v306, v284, 0, 5, 2, 7);
    v308 = v_shuffle32x4(v306, v284, 4, 1, 2, 7);
    v309 = v_fmuladd32x4(v_shuffle32x4(v304, v304, 2, 2, 6, 6), v_shuffle32x4(v308, v308, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v304, v304, 1, 1, 5, 5), v_shuffle64x2(v284, v306, 1, 2), v_fmuladd32x4(v_shuffle32x4(v305, v305, 0, 0, 0, 0), v_shuffle32x4(v307, v307, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v304, v304, 3, 3, 7, 7), v284))));
    v310 = v_fadd32x4(v309, v309);
    v311 = v_shuffle32x4(v309, v309, 3, 3, 7, 7);
    v312 = v_shuffle32x4(v309, v309, 1, 2, 4, 7);
    v313 = v_shuffle32x4(v309, v309, 2, 0, 5, 7);
    v314 = v_shuffle32x4(v310, v310, 1, 2, 4, 7);
    v315 = v_shuffle32x4(v310, v310, 2, 0, 5, 7);
    v316 = v_fmuladd32x4(v313, v310, v_fmul32x4(v314, v311));
    v317 = v_fmuladd32x4(v_fneg32x4(v311), v315, v_fmul32x4(v312, v310));
    v318 = v_fmuladd32x4(v_fneg32x4(v315), v313, v_fneg32x4(v_fmuladd32x4(v312, v314, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_168 = v_shuffle32x4(v317, v_shuffle32x4(v318, v316, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v316, v_shuffle32x4(v317, v318, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v318, v_shuffle32x4(v316, v317, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[48] = 0;
    sub_14536c8a0(local_128, local_168, v18, v19);
    v319 = *(uint128_t *)local_128;
    v320 = *(uint128_t *)&local_128[16];
    v321 = *(uint128_t *)&local_128[32];
    v322 = v_shuffle32x4(v321, v_shuffle32x4(v319, v320, 0, 5, 2, 3), 4, 5, 2, 3);
    v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 2, 0, 5, 6), v_shuffle32x4(v322, v322, 1, 2, 4, 5));
    v324 = v_fadd32x4(v323, v_shuffle32x4(v322, v322, 0, 1, 6, 4));
    v325 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v322, v323), v324, 0, 1, 2, 7));
    v326 = (uint32_t)v_fcmp_olt32x4(0, v324);
    v327 = rsqrtps(v325);
    v328 = v_shuffle32x4(v_shuffle32x4(v320, v321, 4, 5, 2, 3), v319, 2, 0, 5, 4);
    v329 = v_shuffle32x4(v_shuffle32x4(v319, v320, 4, 5, 2, 3), v321, 0, 5, 2, 3);
    v330 = v_shuffle32x4(v329, v329, 1, 2, 4, 4);
    v331 = v_fadd32x4(v328, v330);
    v332 = v_fsub32x4(v328, v330);
    v333 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v327, v327), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v334 = *(uint32_u *)&local_128[40];
    v335 = v_shuffle32x4(v334, v334, 0, 0, 0, 0);
    v336 = v_shuffle32x4(v331, v332, 4, 1, 2, 3);
    v337 = v_shuffle32x4(v331, v332, 0, 5, 2, 3);
    v338 = (uint32_t)v333;
    v339 = *(uint32_u *)local_128;
    v340 = v_shuffle32x4(v339, v339, 0, 0, 0, 0);
    v341 = *(uint32_u *)&local_128[20];
    v342 = v_shuffle32x4(v341, v341, 0, 0, 0, 0);
    *(uint128_t *)local_318 = v_select32x4(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v333, v333, 3, 3, 7, 7), v_shuffle32x4(v332, v325, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v340, v335) & v_fcmp_olt32x4(v342, v335), v_fmul32x4(v_shuffle32x4(v333, v333, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v331, v332, 1, 0, 6, 6), v325, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v340, v342), v_fmul32x4(v_shuffle32x4(v333, v333, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v337, v337, 1, 2), v325, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v338, v338, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v336, v336, 0, 2, 5, 4), v325, 4, 1, 2, 3)))));
    if (*(uint32_u *)&local_2f8[88] != 0) {
        v343 = (uint64_t)local_2f8;
        v344 = 0;
        do {
            *(float_u *)v343 = f32_min_x86(f32_max_x86(*(float_u *)v343, 0.017453292f), 3.1241395f);
            sub_145067ea0(((struct s_1401a1530_0 *)(local_318)));
            v344 = v344 + 1;
            v343 = v343 + 12;
        } while (v344 < *(uint32_u *)&local_2f8[88]);
    }
    v46 = (struct s_1447c2190_0 *)sub_144f97130(432);
    if (v46 == NULL) {
        return (void *)v46;
    }
    sub_14536c280(((struct s_142685b40_38 *)(&local_1f8)));
    sub_14536c220(((struct s_14536c220_0 *)(&local_1f8)), ((struct s_140b22650_33 *)(local_318)));
    v50 = (uint64_t)&local_1f8;
    sub_1447c2190(v46, *(uint32_u *)&local_398[64], ((struct s_140c6cf70_33 *)(v50)));
    return (void *)v46;
}

void sub_14269d730(int32_t a1, void *a2, void *a3, struct s_14269d730_3 *a4)
{
    int16_t v1;
    int64_t v2, v3, v14;
    uint64_t v4, v5, v6, v10, v11, v12, v13, v15, v19;
    uint128_t v7, v8, v9, v16, v17, v18;

    memset(((void *)(a4->f0x0_64)), 0, (uint64_t)a4->f0x8_32 << 2);
    v1 = a4->f0x30_16;
    if (v1 < 1) {
        v2 = (uint16_t)v1;
    } else {
        v3 = 0;
        v4 = 48;
        do {
            v3 = v3 + 1;
            *(uint128_t *)(a4->f0x20_64 + v4) = 0;
            v2 = (int16_t)a4->f0x30_16;
            v4 = v4 + 64;
        } while (v3 < v2);
    }
    if (a1 >= 1) {
        v5 = 0;
        v6 = 48;
        do {
            v7 = *(uint32_u *)(*(uint64_u *)a2 + (v5 << 2));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = *(uint128_t *)(*(uint64_u *)a3 + v6);
            v10 = v5 + 1;
            v11 = (uint32_t)*(int16_u *)(a4->f0x38_64 + (v5 << 1));
            v12 = a4->f0x0_64 + (v11 << 2);
            *(float_u *)v12 = as_f32((uint32_t)v8) + *(float_u *)v12;
            v13 = a4->f0x20_64 + (v11 << 6) + 48;
            *(uint128_t *)v13 = v_fmuladd32x4(v8, v9, *(uint128_u *)v13);
            v5 = v10;
            v6 = v6 + 64;
        } while ((uint32_t)a1 != v5);
        v2 = a4->f0x30_16;
    }
    if ((int16_t)v2 >= 1) {
        v14 = 0;
        v15 = 12;
        do {
            v16 = *(uint32_u *)(a4->f0x0_64 + (v14 << 2));
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v14 = v14 + 1;
            v18 = rcpps(v17);
            v19 = a4->f0x20_64 + (v15 << 2);
            *(uint128_t *)v19 = v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), *(uint128_u *)v19);
            v15 = v15 + 16;
        } while (v14 < (int16_t)a4->f0x30_16);
    }
    return;
}

void sub_14269d860(struct class_146209110 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_146209110 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_146209110 *class_146209110::ctor(void *a2)
{
    uint64_t v1, v2;
    void *v3;
    struct class_146209118 *v4;
    struct class_146209118 *v5;
    uint8_t v6;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209110));
    sub_14269d950(((char *)((void *)this)) + 288);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 280);
    if (this->f0x129_8 == 0) {
        return this;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x118_64 + v1);
        if (*(uint64_u *)v3 != 0) {
            sub_140038160(((void *)(*(uint64_u *)a2)), v3);
            v4 = ((struct class_146209118 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                ((struct class_146209118 *)(v4))->ctor_14();
                v4->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
            }
        }
        v5 = ((struct class_146209118 *)(*(ptr_u *)(this->f0x118_64 + (v2 << 3))));
        v6 = v5->f0x15_8;
        if (v6 == 0 || v6 == 1) {
            ((struct class_146209118 *)(v5))->ctor_14();
            v5->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
        }
        v2 = v2 + 1;
        v1 = v1 + 8;
    } while (v2 < this->f0x129_8);
    return this;
}

void sub_14269d950(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    *(uint64_u *)a1 = v4 + sub_144da62d0(v3, v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        return;
    }
    sub_1455db994(); return;
}

struct class_146209110 *class_146209110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146209110::dtor()
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    void *v5;

    this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209110));
    v1 = this->f0x118_64;
    if (v1 == 0) {
        this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209118));
        sub_144faf870(((struct class_146209118 *)(this))); return;
    }
    v2 = this->f0x129_8;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(this->f0x118_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x129_8;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
        v1 = this->f0x118_64;
        if (v1 == 0) {
            this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209118));
            sub_144faf870(((struct class_146209118 *)(this))); return;
        }
    }
    sub_144d9c130(v1);
    this->vt = ((struct class_146209110_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
