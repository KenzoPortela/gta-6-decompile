#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cbf370.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140075a70.h"
#include "unsorted/140079270.h"
#include "unsorted/14016d020.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/141b1ca40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f64580.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145088850.h"
#include "unsorted/1454d82b0.h"
#include "unsorted/1454d8510.h"

void sub_144cbf370(struct class_146721410 *a1, struct s_144cbf370_1 *a2, void *a3)
{
    struct s_144cbf370_32 *v1, *v62, *v105, *v147, *v239, *v262;
    float v2, v4, v5, v15, v19, v33, v36, v263, v274, v279, v284, v290, v295;
    uint128_t v3, v6, v7, v14, v16, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v37,
        v38, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v60, v63, v64, v65, v66, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v106, v108, v109, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v211, v212, v213, v215, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v229, v230, v231, v232, v233, v234, v235, v236, v237, v241, v242, v243,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260,
        v261, v264, v265, v266, v267, v269, v270, v271, v272, v273, v275, v276, v277, v280, v281, v282,
        v283, v285, v286, v287, v291, v292, v293, v294, v296, v297, v298, v300, v301, v302, v303, v305,
        v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v320, v321, v322,
        v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338,
        v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349;
    struct s_140079270_0 *v8;
    void *v9, *v68, *v69, *v84, *v111, *v112, *v128, *v204, *v205, *v210, *v214, *v216, *v228;
    struct s_144cbf370_33 *v10, *v11, *v12;
    uint64_t v13, v45, v57, v59, v107, v203, v209, v238, v240, v244;
    uint8_t v17, v32, v39, v41, v54, v55, v58, v268, v278, v288, v289, v299, v304, v319;
    struct class_146721a30 *v18, *v40;
    uint16_t v21;
    uint32_t v53, v208;
    bool v56, v206, v207;
    struct s_144cbf370_34 *v61, *v104;
    v256_t v67, v110;
    uint8_t local_3b8[112];
    uint8_t local_348[64];
    uint128_t local_308;
    uint8_t local_2f8[208];
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[12];
    uint8_t local_1a8[165];
    uint8_t local_f8[16];

    v1 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v2 = f32_min_x86(v1->f0x294_f32, 0.033333335f);
    v3 = atan2f(v1->f0x4_32, v1->f0x14_32);
    v4 = a1->f0x2e8_f32;
    a1->f0x2e8_32 = v3;
    v5 = as_f32((uint32_t)v3) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 == 6.2831855f), v3, (uint128_t)as_u32(v4)));
    v6 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), insert128(v3, as_u32(v5), 0, 32), insert128(v3, as_u32(v5 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v5 + -6.2831855f), 0, 32));
    v7 = (uint128_t)(uint32_t)-(int32_t)(v2 != 0.0f) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v2), 0, 32);
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x410_64 + 156));
    if ((a1->f0x302_8 & 0x10) != 0) {
        v9 = a3 + 208;
        v10 = a3 + 312;
        *(ptr_u *)&local_3b8[80] = v9;
        v11 = v10;
        v12 = a3 + 104;
    } else if (a1->f0x47e_8 > 3) {
        v9 = a3 + 208;
        v10 = a3 + 312;
        *(ptr_u *)&local_3b8[80] = v9;
        v11 = v10;
        v12 = a3 + 104;
    } else if (as_f32((uint32_t)v7) >= 6.981317f) {
        v9 = a3 + 208;
        v10 = a3 + 312;
        *(ptr_u *)&local_3b8[80] = v9;
        v11 = v10;
        v12 = a3 + 104;
    } else {
        if (v8 == NULL) {
            v9 = a3 + 208;
        } else {
            v13 = sub_140b8eed0(v8, 0);
            v9 = a3 + 208;
            if ((uint8_t)v13 != 0) {
                v10 = a3 + 312;
                *(ptr_u *)&local_3b8[80] = v9;
                v11 = v10;
                v12 = a3 + 104;
                goto L_b8;
            }
        }
        v11 = a3 + 104;
        *(ptr_u *)&local_3b8[80] = v9;
        v10 = a3 + 312;
        v12 = v11;
        v9 = a3;
    }
L_b8:
    v14 = *(uint128_u *)(a3 + 876);
    v15 = *(float_u *)(a3 + 880);
    v16 = *(uint32_u *)(a3 + 892);
    if (v8 != NULL) {
        v17 = a1->f0x47e_8;
        if (((uint8_t)sub_144eea730(v8, 1, 0) == 0 || v17 <= 2) && (a1->f0x302_8 & 0x10) == 0) {
            v16 = *(uint32_u *)(a3 + 896);
        }
    }
    v18 = (struct class_146721a30 *)a1->f0x408_64;
    if ((uint8_t)sub_144da4370(v18->f0x154_32) == 0 || (int8_t)v18->f0x14c_8 >= 0) {
        v19 = a1->f0x2f8_f32 - v2;
        a1->f0x2f8_f32 = f32_max_x86(v19, 0.0f);
        if (v19 > 0.0f) {
            v16 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f19999a, as_u32(f32_min_x86(0.6f, as_f32((uint32_t)v16))), 0, 32);
        }
    } else {
        a1->f0x2f8_32 = 0x3e99999a;
        v16 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f19999a, as_u32(f32_min_x86(0.6f, as_f32((uint32_t)v16))), 0, 32);
    }
    v20 = *(uint32_u *)(a3 + 912);
    v21 = a1->f0x43c_16;
    *(uint128_t *)&local_348[48] = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    sub_144db6f00(a2, local_348, v21);
    if ((a1->f0x482_8 & 0x10) == 0) {
        sub_144db6f30(a2, local_f8, a1->f0x43c_16);
        v22 = *(uint128_t *)local_f8;
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v24, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v23, 0x3f80000000000000));
        v26 = v_fadd32x4(v25, v25);
        v27 = *(uint32_u *)&local_f8[12];
        *(uint128_t *)local_348 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0x8000000080000000, 0x80000000bf800000))), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), *(uint128_u *)local_348);
    }
    v28 = *(uint128_t *)((void *)a1 + 1008);
    *(uint64_u *)&local_3b8[96] = 0x8000000080000000;
    *(uint64_u *)&local_3b8[104] = 0x8000000080000000;
    v29 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_fdiv32x4(v_shuffle32x4(v28, insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v7))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v14, (uint128_t)as_u32(v15 * 0.017453292f), 0, 4, 2, 3));
    v31 = v_fcmp_olt32x4(v30, 0);
    v32 = movemask64x2(v_shuffle32x4(v31, v31, 0, 0, 5, 5));
    if ((v32 & 2) != 0) {
        v33 = 0.0f;
    } else {
        v33 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)));
    }
    v34 = (uint32_t)v16;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    if ((v32 & 1) != 0) {
        v36 = 0.0f;
    } else {
        v36 = f32_min_x86(1.0f, as_f32((uint32_t)v30));
    }
    v37 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
    *(float_u *)&local_2f8[160] = v2;
    v38 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
    v39 = a1->f0x47e_8;
    v40 = (struct class_146721a30 *)a1->f0x408_64;
    if (v39 == 6) {
        v41 = 1;
    } else {
        v41 = v40->f0xcc_8 & 1;
    }
    v42 = (uint32_t)v6;
    *(uint8_t *)&local_2f8[164] = v41;
    v43 = (uint32_t)v7;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (uint32_t)v39 << 2;
    *(uint128_t *)&local_2f8[192] = v38;
    v46 = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), 0, 0, 5, 2, 7);
    *(uint128_t *)&local_2f8[48] = v46;
    v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v37), v35, v35), v_shuffle32x4(v38, 0, 0, 4, 1, 5));
    v48 = *(uint32_u *)(a3 + 872);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    *(uint128_t *)&local_2f8[112] = v49;
    *(uint128_t *)&local_2f8[16] = v44;
    *(uint128_t *)&local_2f8[32] = v_fadd32x4(v47, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = *(uint32_u *)(v9 + v45 + 72);
    v51 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v37), *(float_u *)(a3 + 884), 1.0f) * f32_fma(*(float_u *)(a3 + 888), as_f32((uint32_t)v38), 1.0f));
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    *(uint128_t *)local_2f8 = v_fmul32x4(v52, v_shuffle32x4(v_shuffle32x4(v50, (uint128_t)*(uint32_u *)((void *)v11 + v45 + 72), 0, 4, 2, 3), v50, 0, 1, 4, 4));
    v53 = v40->f0x154_32;
    if ((uint8_t)sub_145090400(v53) == 0) {
        memcpy(local_1a8, local_2f8, 176);
    } else {
        v54 = a1->f0x302_8;
        v55 = a1->f0x47f_8;
        *(float_u *)&local_1a8[160] = v2;
        v56 = ((v55 > 3) | ((v54 & 0x10) >> 4)) != 0;
        v57 = v56 ? *(uint64_u *)&local_3b8[80] : (uint64_t)a3;
        if (v55 == 6) {
            v58 = 1;
        } else {
            v58 = v40->f0x118_8 & 1;
        }
        *(uint8_t *)&local_1a8[164] = v58;
        *(uint128_t *)&local_1a8[48] = v46;
        *(uint128_t *)&local_1a8[112] = v49;
        *(uint128_t *)&local_1a8[16] = v44;
        v59 = (uint32_t)v55 << 2;
        *(uint128_t *)&local_1a8[32] = v_fadd32x4(v47, u128(0x4000000040000000, 0x4000000040000000));
        v60 = *(uint32_u *)(v57 + v59 + 72);
        *(uint128_t *)local_1a8 = v_fmul32x4(v52, v_shuffle32x4(v_shuffle32x4(v60, (uint128_t)*(uint32_u *)((v56 ? (uint64_t)v10 : (uint64_t)v12) + v59 + 72), 0, 4, 2, 3), v60, 0, 1, 4, 4));
    }
    v61 = (struct s_144cbf370_34 *)a2->f0x10_64;
    v62 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v63 = *(uint128_t *)&local_3b8[96];
    v64 = *(uint128_t *)((void *)v61 + 48);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v66 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v64);
    v67 = *(v256_u *)v61;
    v62->f0xe8_64 = v61->f0x28_64;
    v62->f0xe0_64 = v61->f0x20_64;
    v68 = (void *)v62 + 192;
    *(v256_u *)v68 = v67;
    v69 = (void *)v62 + 240;
    *(uint128_t *)v69 = v66;
    v70 = *(uint128_t *)((void *)v61 + 16);
    v71 = *(uint128_t *)((void *)v62 + 16);
    v72 = *(uint128_t *)v62;
    v73 = *(uint128_t *)((void *)v62 + 32);
    v74 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v75 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v76 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v70, v_shuffle32x4(v70, *(uint128_u *)&v61->f0x20_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = (uint32_t)v77;
    v79 = v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), *(uint128_u *)&v62->f0xe0_64);
    v80 = v_fsub32x4(v66, *(uint128_u *)((void *)v62 + 48));
    v81 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v83 = v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v68);
    v84 = (void *)v62 + 208;
    v85 = v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)v84);
    v86 = v_fmuladd32x4(v_fneg32x4(v75), v82, v_fmul32x4(v74, v81));
    v87 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
    v88 = v_fmuladd32x4(v_fneg32x4(v87), v74, v_fmul32x4(v75, v76));
    v89 = v_fmuladd32x4(v_fneg32x4(v81), v76, v_fmul32x4(v87, v82));
    v90 = v_shuffle32x4(v_fmul32x4(v86, v73), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rcpps(v92);
    v94 = v_shuffle32x4(v89, 0, 0, 4, 1, 5);
    v95 = v_shuffle32x4(v88, v86, 0, 4, 1, 5);
    v96 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93) & v_fcmp_une32x4(v63 ^ v92, v92);
    v97 = v_fmul32x4(v_shuffle32x4(v95, v94, 0, 4, 1, 5), v96);
    v98 = v_fmul32x4(v_shuffle32x4(v95, v94, 2, 6, 3, 7), v96);
    v99 = v_fmul32x4(v96, v_shuffle32x4(v_shuffle32x4(v88, v86, 2, 6, 3, 7), v_shuffle32x4(v89, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v100 = (uint32_t)v83;
    v101 = (uint32_t)v85;
    *(uint128_t *)v68 = v_fmuladd32x4(v99, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
    v102 = (uint32_t)v79;
    *(uint128_t *)v84 = v_fmuladd32x4(v99, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
    v103 = (uint32_t)v80;
    *(uint128_t *)&v62->f0xe0_64 = v_fmuladd32x4(v99, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
    *(uint128_t *)v69 = v_fmuladd32x4(v99, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v97, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
    v104 = (struct s_144cbf370_34 *)a2->f0x10_64;
    v105 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v106 = *(uint128_t *)((void *)v104 + 48);
    v107 = v104->f0x28_64;
    v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v109 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v106);
    v110 = *(v256_u *)v104;
    v105->f0x120_64 = v104->f0x20_64;
    v105->f0x128_64 = v107;
    v111 = (void *)v105 + 256;
    *(v256_u *)v111 = v110;
    v112 = (void *)v105 + 304;
    *(uint128_t *)v112 = v109;
    v113 = *(uint128_t *)((void *)v104 + 16);
    v114 = *(uint128_t *)((void *)v105 + 80);
    v115 = *(uint128_t *)((void *)v105 + 64);
    v116 = *(uint128_t *)((void *)v105 + 96);
    v117 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
    v118 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
    v119 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
    v120 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v113, v_shuffle32x4(v113, *(uint128_u *)&v104->f0x20_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v122 = (uint32_t)v121;
    v123 = v_fmul32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), *(uint128_u *)&v105->f0x120_64);
    v124 = v_fsub32x4(v109, *(uint128_u *)((void *)v105 + 112));
    v125 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
    v126 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
    v127 = v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)v111);
    v128 = (void *)v105 + 272;
    v129 = v_fmul32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), *(uint128_u *)v128);
    v130 = v_fmuladd32x4(v_fneg32x4(v118), v126, v_fmul32x4(v117, v125));
    v131 = v_fmuladd32x4(v_fneg32x4(v125), v120, v_fmul32x4(v119, v126));
    v132 = v_fmuladd32x4(v_fneg32x4(v119), v117, v_fmul32x4(v120, v118));
    v133 = v_shuffle32x4(v_fmul32x4(v130, v116), 0, 0, 1, 2, 7);
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
    v136 = rcpps(v135);
    v137 = v_shuffle32x4(v131, 0, 0, 4, 1, 5);
    v138 = v_shuffle32x4(v132, v130, 0, 4, 1, 5);
    v139 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v136, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136) & v_fcmp_une32x4(v63 ^ v135, v135);
    v140 = v_fmul32x4(v139, v_shuffle32x4(v138, v137, 0, 4, 1, 5));
    v141 = v_fmul32x4(v_shuffle32x4(v138, v137, 2, 6, 3, 7), v139);
    v142 = v_fmul32x4(v139, v_shuffle32x4(v_shuffle32x4(v132, v130, 2, 6, 3, 7), v_shuffle32x4(v131, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v143 = (uint32_t)v127;
    v144 = (uint32_t)v129;
    *(uint128_t *)v111 = v_fmuladd32x4(v142, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
    v145 = (uint32_t)v123;
    *(uint128_t *)v128 = v_fmuladd32x4(v142, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v144, v144, 0, 0, 0, 0))));
    v146 = (uint32_t)v124;
    *(uint128_t *)&v105->f0x120_64 = v_fmuladd32x4(v142, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
    *(uint128_t *)v112 = v_fmuladd32x4(v142, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v141, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v140, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
    sub_144db6f00(a2, local_1b8, a1->f0x43e_16);
    v147 = (struct s_144cbf370_32 *)a1->f0x310_64;
    v148 = *(uint32_u *)local_1b8;
    v149 = *(uint32_u *)&local_1b8[4];
    v150 = *(uint32_u *)&local_1b8[8];
    v151 = *(uint128_t *)((void *)v147 + 192);
    v152 = *(uint128_t *)((void *)v147 + 240);
    v153 = *(uint128_t *)((void *)v147 + 208);
    v154 = *(uint128_t *)&v147->f0xe0_64;
    v155 = *(uint32_u *)&local_348[4];
    v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v157 = *(uint32_u *)&local_348[8];
    v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
    *(uint128_t *)&local_218[16] = v_fmuladd32x4(v154, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v153, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v148, v148, 0, 0, 0, 0), v152)));
    v159 = *(uint32_u *)local_348;
    v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
    v161 = v_fmuladd32x4(v158, v154, v_fmuladd32x4(v156, v153, v_fmuladd32x4(v160, v151, v152)));
    *(uint128_t *)&local_218[32] = v161;
    *(uint128_t *)&local_2f8[176] = v161;
    *(uint128_t *)&local_218[48] = v_fmuladd32x4(v158, *(uint128_u *)&v147->f0x120_64, v_fmuladd32x4(v156, *(uint128_u *)((void *)v147 + 272), v_fmuladd32x4(v160, *(uint128_t *)((void *)v147 + 256), *(uint128_u *)((void *)v147 + 304))));
    v162 = *(uint128_t *)v147;
    v163 = *(uint128_t *)((void *)v147 + 16);
    v164 = *(uint128_t *)((void *)v147 + 32);
    v165 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
    v166 = v_shuffle32x4(v163, v163, 2, 0, 5, 7);
    v167 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
    v168 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
    v169 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
    v170 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
    v171 = v_fmuladd32x4(v_fneg32x4(v168), v167, v_fmul32x4(v165, v166));
    v172 = v_fmuladd32x4(v_fneg32x4(v165), v169, v_fmul32x4(v170, v167));
    v173 = v_fmuladd32x4(v_fneg32x4(v170), v166, v_fmul32x4(v169, v168));
    v174 = v_shuffle32x4(v_fmul32x4(v171, v164), 0, 0, 1, 2, 7);
    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
    v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
    v177 = rcpps(v176);
    v178 = v_shuffle32x4(v172, 0, 0, 4, 1, 5);
    v179 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v177, v176, u128(0xbf800000bf800000, 0xbf800000bf800000)), v177, v_fneg32x4(v177)), v_fsub32x4(*(uint128_t *)((void *)v147 + 48), *(uint128_u *)((void *)v147 + 416)));
    v180 = v_shuffle32x4(v173, v171, 0, 4, 1, 5);
    v181 = (uint32_t)v179;
    v182 = *(uint128_t *)((void *)v147 + 80);
    v183 = *(uint128_t *)((void *)v147 + 64);
    v184 = v_fsub32x4(*(uint128_t *)((void *)v147 + 112), *(uint128_u *)((void *)v147 + 432));
    v185 = v_shuffle32x4(v183, v183, 1, 2, 4, 7);
    v186 = v_shuffle32x4(v182, v182, 2, 0, 5, 7);
    v187 = v_shuffle32x4(v183, v183, 2, 0, 5, 7);
    v188 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
    *(uint128_t *)&local_3b8[80] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v173, v171, 2, 6, 3, 7), v_shuffle32x4(v172, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v179, v179, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v180, v178, 2, 6, 3, 7), v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_shuffle32x4(v180, v178, 0, 4, 1, 5))));
    v189 = *(uint128_t *)((void *)v147 + 96);
    v190 = v_fmuladd32x4(v_fneg32x4(v188), v187, v_fmul32x4(v185, v186));
    v191 = v_shuffle32x4(v189, v189, 2, 0, 5, 7);
    v192 = v_shuffle32x4(v189, v189, 1, 2, 4, 7);
    v193 = v_shuffle32x4(v_fmul32x4(v190, v189), 0, 0, 1, 2, 7);
    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
    v195 = v_fmuladd32x4(v_fneg32x4(v185), v191, v_fmul32x4(v192, v187));
    v196 = v_fmuladd32x4(v_fneg32x4(v192), v186, v_fmul32x4(v191, v188));
    v197 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v198 = rcpps(v197);
    v199 = v_shuffle32x4(v195, 0, 0, 4, 1, 5);
    v200 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v198, v197, u128(0xbf800000bf800000, 0xbf800000bf800000)), v198, v_fneg32x4(v198)), v184);
    v201 = v_shuffle32x4(v196, v190, 0, 4, 1, 5);
    v202 = (uint32_t)v200;
    *(uint64_u *)&local_348[16] = 0x4296000043070000;
    *(uint64_u *)&local_348[24] = 0x4307000042960000;
    *(uint64_u *)&local_348[32] = 0xc2960000c3070000;
    *(uint64_u *)&local_348[40] = 0xc3070000c2960000;
    v203 = 0;
    v204 = (void *)a1 + 208;
    do {
        v205 = (void *)a1 + v203;
        v206 = v203 == 8;
        v207 = v203 == 12;
        v208 = v207 ? 2 : (uint64_t)v206;
        v209 = v207 ? (uint64_t)local_1a8 : (uint64_t)local_2f8;
        if (!(*(float_u *)(v205 + 688) > 0.0f) || !(*(float_u *)(v205 + 704) > 0.0f)) {
            v210 = (void *)a1 + (v203 << 2);
            *(uint128_t *)(v210 + 208) = 0;
            *(uint128_t *)(v210 + 272) = 0;
            v211 = *(uint128_t *)(local_3b8 + (v208 << 4) + 432);
            v212 = 0x3f80000000000000;
            v213 = u128(0x4000000040000000, 0x4000000040000000);
        } else {
            v214 = v9 + v203;
            v215 = *(uint32_u *)v214;
            v216 = (void *)v11 + v203;
            *(uint128_t *)(v209 + 64) = v_shuffle32x4(v_shuffle32x4(v215, (uint128_t)*(uint32_u *)v216, 0, 4, 2, 3), v215, 0, 1, 4, 4);
            v217 = *(uint32_u *)(v214 + 20);
            *(uint128_t *)(v209 + 80) = v_shuffle32x4(v_shuffle32x4(v217, (uint128_t)*(uint32_u *)(v216 + 20), 0, 4, 2, 3), v217, 0, 1, 4, 4);
            v218 = *(uint32_u *)(v214 + 40);
            *(uint128_t *)(v209 + 96) = v_shuffle32x4(v_shuffle32x4(v218, (uint128_t)*(uint32_u *)(v216 + 40), 0, 4, 2, 3), v218, 0, 1, 4, 4);
            if (v207) {
                v219 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v196, v190, 2, 6, 3, 7), v_shuffle32x4(v195, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v201, v199, 2, 6, 3, 7), v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v201, v199, 0, 4, 1, 5))));
            } else {
                v219 = *(uint128_t *)&local_3b8[80];
            }
            v211 = *(uint128_t *)(local_3b8 + (v208 << 4) + 432);
            v220 = v_fsub32x4(v219, v211);
            v221 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
            v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v224 = rsqrtps(v223);
            v225 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224);
            v213 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v223) & v_fmul32x4(v225, v223);
            if (!v207) {
                v213 = v_fmin_x86_32x4(v213, u128(0x4000000040000000, 0x4000000040000000));
            }
            v226 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v223), v_fmul32x4(v225, v220), 0x3f80000000000000);
            v227 = v_fmuladd32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_348[48], v226);
            if (v203 != 12) {
                v228 = (void *)a1 + (v203 << 3);
                v229 = *(uint32_u *)(v228 + 392);
                v230 = *(uint128_t *)&local_3b8[96];
                v231 = *(uint32_u *)(v228 + 376);
                v232 = v_shuffle32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0) ^ v230, *(uint128_t *)(v228 + 384), 4, 5, 2, 3);
                *(uint128_t *)&local_2f8[128] = v_shuffle32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0) ^ v230, *(uint128_u *)(v228 + 368), 4, 5, 2, 3);
                *(uint128_t *)&local_2f8[144] = v232;
            } else {
                *(uint64_u *)&local_1a8[128] = 0xc2960000c3070000;
                *(uint64_u *)&local_1a8[136] = 0xc3070000c2960000;
                *(uint64_u *)&local_1a8[144] = 0x4296000043070000;
                *(uint64_u *)&local_1a8[152] = 0x4307000042960000;
            }
            v119 = insert128(v119, 0, 0, 8);
            v233 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
            v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
            v236 = rsqrtps(v235);
            v237 = -(uint32_t)(v206 & (a1->f0x302_8 >> 6));
            *(uint128_t *)local_218 = v_select32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v227), v226);
            local_228 = v119;
            sub_144cc12e0(a1, &local_308, local_218, v204, v204 + 64, v209, 0, 0, &local_228);
            v212 = local_308;
        }
        v238 = v203 << 2;
        *(uint128_t *)(a1->f0x310_64 + v238 + 448) = v_fmuladd32x4(v212, v213, v211);
        v239 = (struct s_144cbf370_32 *)a1->f0x310_64;
        v240 = ((uint32_t)v207 << 6) + (uint64_t)v239;
        v241 = *(uint128_t *)(v240 + 192);
        v242 = *(uint128_t *)(v240 + 208);
        v243 = *(uint128_t *)(v240 + 224);
        v244 = (uint64_t)v239 + v238 + 448;
        v245 = v_shuffle32x4(v241, v241, 1, 2, 4, 7);
        v246 = v_shuffle32x4(v242, v242, 2, 0, 5, 7);
        v247 = v_shuffle32x4(v241, v241, 2, 0, 5, 7);
        v248 = v_shuffle32x4(v242, v242, 1, 2, 4, 7);
        v249 = v_shuffle32x4(v243, v243, 2, 0, 5, 7);
        v250 = v_shuffle32x4(v243, v243, 1, 2, 4, 7);
        v251 = v_fmuladd32x4(v_fneg32x4(v248), v247, v_fmul32x4(v245, v246));
        v252 = v_fmuladd32x4(v_fneg32x4(v245), v249, v_fmul32x4(v250, v247));
        v253 = v_fmuladd32x4(v_fneg32x4(v250), v246, v_fmul32x4(v249, v248));
        v254 = v_shuffle32x4(v_fmul32x4(v251, v243), 0, 0, 1, 2, 7);
        v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
        v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
        v257 = rcpps(v256);
        v258 = v_shuffle32x4(v252, 0, 0, 4, 1, 5);
        v259 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v257, v256, u128(0xbf800000bf800000, 0xbf800000bf800000)), v257, v_fneg32x4(v257)), v_fsub32x4(*(uint128_t *)(v240 + 240), *(uint128_u *)v244));
        v260 = v_shuffle32x4(v253, v251, 0, 4, 1, 5);
        v261 = (uint32_t)v259;
        *(uint128_t *)v244 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v253, v251, 2, 6, 3, 7), v_shuffle32x4(v252, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v259, v259, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v260, v258, 2, 6, 3, 7), v_shuffle32x4(v259, v259, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 0, 0), v_shuffle32x4(v260, v258, 0, 4, 1, 5))));
        v203 = v203 + 4;
        v204 = v204 + 16;
    } while (v203 != 16);
    *(v256_u *)&local_2f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    v262 = (struct s_144cbf370_32 *)a1->f0x310_64;
    if (v262->f0x29c_8 == 0) {
        v263 = a1->f0x2b0_f32;
        if (!(v263 > 0.0f)) {
            v264 = (uint128_t)as_u32(v263);
            v265 = 0;
            v266 = 0;
            v267 = 0;
            v268 = 0;
            v269 = 0;
            v270 = 0;
            goto L_b54;
        }
        if (!(1.0f > a1->f0x2c0_f32)) {
            v264 = (uint128_t)as_u32(v263);
            v265 = 0;
            v266 = 0;
            v267 = 0;
            v268 = 0;
            v269 = 0;
            v270 = 0;
            goto L_b54;
        }
        v267 = 0;
        v266 = 0;
        v265 = 0;
        v264 = (uint128_t)as_u32(v263);
    } else {
        v271 = *(uint32_u *)v9;
        v265 = v_fmax_x86_32x4(0, v_shuffle32x4(v_shuffle32x4(v271, (uint128_t)v11->f0x0_32, 0, 4, 2, 3), v271, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v265;
        v272 = *(uint32_u *)(v9 + 20);
        v266 = v_fmax_x86_32x4(0, v_shuffle32x4(v_shuffle32x4(v272, (uint128_t)v11->f0x14_32, 0, 4, 2, 3), v272, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v266;
        v273 = *(uint32_u *)(v9 + 40);
        v267 = v_fmin_x86_32x4(0, v_shuffle32x4(v_shuffle32x4(v273, (uint128_t)v11->f0x28_32, 0, 4, 2, 3), v273, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v267;
        v274 = a1->f0x2b0_f32;
        if (!(v274 > 0.0f)) {
            v264 = (uint128_t)as_u32(v274);
            v268 = 0;
            v269 = 0;
            v270 = 0;
            goto L_b54;
        }
        v264 = (uint128_t)as_u32(v274);
    }
    v275 = a1->f0x188_32;
    v276 = *(uint128_t *)&local_3b8[96];
    v277 = a1->f0x178_32;
    v268 = 1;
    v269 = v_shuffle32x4(v_shuffle32x4(v275, v275, 0, 0, 0, 0) ^ v276, *(uint128_u *)((void *)a1 + 368), 4, 5, 2, 3);
    v270 = v_shuffle32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0) ^ v276, *(uint128_u *)((void *)a1 + 384), 4, 5, 2, 3);
L_b54:
    v278 = (uint32_t)v_fcmp_olt32x4(0, v264) & (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2c0_32, 0x3f800000);
    if (v262->f0x29d_8 == 0) {
        v279 = a1->f0x2b4_f32;
        if (!(v279 > 0.0f) || !(1.0f > a1->f0x2c4_f32)) {
            v280 = (uint128_t)as_u32(v279);
            goto L_b60;
        }
        v280 = (uint128_t)as_u32(v279);
    } else {
        v281 = *(uint32_u *)(v9 + 4);
        v265 = v_fmax_x86_32x4(v265, v_shuffle32x4(v_shuffle32x4(v281, (uint128_t)v11->f0x4_32, 0, 4, 2, 3), v281, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v265;
        v282 = *(uint32_u *)(v9 + 24);
        v266 = v_fmax_x86_32x4(v266, v_shuffle32x4(v_shuffle32x4(v282, (uint128_t)v11->f0x18_32, 0, 4, 2, 3), v282, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v266;
        v283 = *(uint32_u *)(v9 + 44);
        v267 = v_fmin_x86_32x4(v267, v_shuffle32x4(v_shuffle32x4(v283, (uint128_t)v11->f0x2c_32, 0, 4, 2, 3), v283, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v267;
        v284 = a1->f0x2b4_f32;
        if (!(v284 > 0.0f)) {
            v280 = (uint128_t)as_u32(v284);
            goto L_b60;
        }
        v280 = (uint128_t)as_u32(v284);
    }
    v285 = a1->f0x1a8_32;
    v286 = *(uint128_t *)&local_3b8[96];
    v287 = a1->f0x198_32;
    v268 = 1;
    v269 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0) ^ v286, *(uint128_u *)((void *)a1 + 400), 4, 5, 2, 3), v269);
    v270 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0) ^ v286, *(uint128_u *)((void *)a1 + 416), 4, 5, 2, 3), v270);
L_b60:
    v288 = v278 | (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2c4_32, 0x3f800000) & (uint32_t)v_fcmp_olt32x4(0, v280));
    v289 = v262->f0x29e_8;
    if (v289 == 0) {
        v290 = a1->f0x2b8_f32;
        if (!(v290 > 0.0f) || !(1.0f > a1->f0x2c8_f32)) {
            v291 = (uint128_t)as_u32(v290);
            goto L_b66;
        }
        v291 = (uint128_t)as_u32(v290);
    } else {
        v292 = *(uint32_u *)(v9 + 8);
        v265 = v_fmax_x86_32x4(v265, v_shuffle32x4(v_shuffle32x4(v292, (uint128_t)v11->f0x8_32, 0, 4, 2, 3), v292, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v265;
        v293 = *(uint32_u *)(v9 + 28);
        v266 = v_fmax_x86_32x4(v266, v_shuffle32x4(v_shuffle32x4(v293, (uint128_t)v11->f0x1c_32, 0, 4, 2, 3), v293, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v266;
        v294 = *(uint32_u *)(v9 + 48);
        v267 = v_fmin_x86_32x4(v267, v_shuffle32x4(v_shuffle32x4(v294, (uint128_t)v11->f0x30_32, 0, 4, 2, 3), v294, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v267;
        v295 = a1->f0x2b8_f32;
        if (!(v295 > 0.0f)) {
            v291 = (uint128_t)as_u32(v295);
            goto L_b66;
        }
        v291 = (uint128_t)as_u32(v295);
    }
    v296 = a1->f0x1c8_32;
    v297 = *(uint128_t *)&local_3b8[96];
    v298 = a1->f0x1b8_32;
    v268 = 1;
    v269 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0) ^ v297, *(uint128_u *)((void *)a1 + 432), 4, 5, 2, 3), v269);
    v270 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0) ^ v297, *(uint128_u *)((void *)a1 + 448), 4, 5, 2, 3), v270);
L_b66:
    v299 = v288 | (uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2c8_32, 0x3f800000) & (uint32_t)v_fcmp_olt32x4(0, v291));
    if (v262->f0x29f_8 != 0) {
        v300 = *(uint32_u *)(v9 + 12);
        v265 = v_fmax_x86_32x4(v265, v_shuffle32x4(v_shuffle32x4(v300, (uint128_t)v11->f0xc_32, 0, 4, 2, 3), v300, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[64] = v265;
        v301 = *(uint32_u *)(v9 + 32);
        v266 = v_fmax_x86_32x4(v266, v_shuffle32x4(v_shuffle32x4(v301, (uint128_t)v11->f0x20_32, 0, 4, 2, 3), v301, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[80] = v266;
        v302 = *(uint32_u *)(v9 + 52);
        v267 = v_fmin_x86_32x4(v267, v_shuffle32x4(v_shuffle32x4(v302, (uint128_t)v11->f0x34_32, 0, 4, 2, 3), v302, 0, 1, 4, 4));
        *(uint128_t *)&local_2f8[96] = v267;
    }
    v303 = *(uint32_u *)(v9 + 60);
    v304 = v299 | (uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0x2bc_32) & (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x2cc_32, 0x3f800000));
    *(uint128_t *)&local_2f8[64] = v_fmin_x86_32x4(v265, v_shuffle32x4(v_shuffle32x4(v303, (uint128_t)v11->f0x3c_32, 0, 4, 2, 3), v303, 0, 1, 4, 4));
    v305 = *(uint32_u *)(v9 + 64);
    *(uint128_t *)&local_2f8[80] = v_fmin_x86_32x4(v266, v_shuffle32x4(v_shuffle32x4(v305, (uint128_t)v11->f0x40_32, 0, 4, 2, 3), v305, 0, 1, 4, 4));
    v306 = *(uint32_u *)(v9 + 68);
    *(uint128_t *)&local_2f8[96] = v_fmax_x86_32x4(v267, v_shuffle32x4(v_shuffle32x4(v306, (uint128_t)v11->f0x44_32, 0, 4, 2, 3), v306, 0, 1, 4, 4));
    v307 = *(uint128_t *)((void *)v262 + 192);
    v308 = v262->f0x240_32;
    if (v268 != 0) {
        v309 = v_fmul32x4(v269, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v310 = v_fmul32x4(v270, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v311 = v_fcmp_olt32x4(v309, 0);
        v312 = v_fcmp_olt32x4(v310, 0);
        *(uint128_t *)&local_348[32] = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v309, v_select32x4(v311, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v311, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v309), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
        *(uint128_t *)&local_348[16] = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v310, v_select32x4(v312, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v312, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v310), u128(0x42652ee142652ee1, 0x42652ee142652ee1));
    }
    v313 = v_fmuladd32x4(v307, v_shuffle32x4(v308, v308, 0, 0, 0, 0), *(uint128_u *)((void *)v262 + 240));
    v314 = *(uint128_t *)((void *)v262 + 208);
    v315 = v262->f0x244_32;
    v316 = *(uint128_t *)&v262->f0xe0_64;
    v317 = v262->f0x248_32;
    v318 = *(uint128_t *)&local_348[16];
    v319 = a1->f0x302_8;
    *(uint128_t *)&local_2f8[128] = *(uint128_t *)&local_348[32];
    *(uint128_t *)&local_2f8[144] = v318;
    if ((v304 & 1) == 0) {
        v320 = 0x3f80000000000000;
    } else {
        v321 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0)), v316, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v314, v313))), *(uint128_u *)&local_2f8[176]), *(uint128_u *)&local_3b8[80]);
        v322 = v_shuffle32x4(v_fmul32x4(v321, v321), 0, 0, 1, 2, 7);
        v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
        v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
        v325 = rsqrtps(v324);
        v326 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v324), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v325, v325), v324), u128(0x3f0000003f000000, 0x3f0000003f000000)), v325, v325), v321), 0x3f80000000000000);
        v327 = v_fmuladd32x4(*(uint128_t *)&local_348[48], u128(0x3f800000, 0x0), v326);
        v328 = v_shuffle32x4(v_fmul32x4(v327, v327), 0, 0, 1, 2, 7);
        v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
        v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
        v331 = rsqrtps(v330);
        v332 = -(uint32_t)((v289 != 0) & (v319 >> 6));
        local_1c8 = v_select32x4(v_shuffle32x4(v332, v332, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v331, v331), v330), u128(0x3f0000003f000000, 0x3f0000003f000000)), v331, v331), v327), v326);
        local_1d8 = *(uint128_t *)&local_2f8[192];
        sub_144cc12e0(a1, &local_308, &local_1c8, (void *)a1 + 336, (void *)a1 + 352, local_2f8, 1, 1, &local_1d8);
        v262 = (struct s_144cbf370_32 *)a1->f0x310_64;
        v307 = *(uint128_t *)((void *)v262 + 192);
        v314 = *(uint128_t *)((void *)v262 + 208);
        v316 = *(uint128_t *)&v262->f0xe0_64;
        v320 = local_308;
    }
    v333 = v_shuffle32x4(v307, v307, 1, 2, 4, 7);
    v334 = v_shuffle32x4(v314, v314, 2, 0, 5, 7);
    v335 = v_shuffle32x4(v307, v307, 2, 0, 5, 7);
    v336 = v_shuffle32x4(v314, v314, 1, 2, 4, 7);
    v337 = v_shuffle32x4(v316, v316, 1, 2, 4, 7);
    v338 = v_shuffle32x4(v316, v316, 2, 0, 5, 7);
    v339 = v_fmuladd32x4(v_fneg32x4(v336), v335, v_fmul32x4(v333, v334));
    v340 = v_fmuladd32x4(v_fneg32x4(v333), v338, v_fmul32x4(v337, v335));
    v341 = v_fmuladd32x4(v_fneg32x4(v337), v334, v_fmul32x4(v338, v336));
    v342 = v_shuffle32x4(v_fmul32x4(v339, v316), 0, 0, 1, 2, 7);
    v343 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
    v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 0, 2, 4, 6), v_shuffle32x4(v343, v343, 1, 3, 5, 7));
    v345 = rcpps(v344);
    v346 = v_shuffle32x4(v341, v339, 0, 4, 1, 5);
    v347 = v_shuffle32x4(v340, 0, 0, 4, 1, 5);
    v348 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v345, v344, u128(0xbf800000bf800000, 0xbf800000bf800000))), v345, v345), v320);
    v349 = (uint32_t)v348;
    *(uint128_t *)((void *)v262 + 512) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v341, v339, 2, 6, 3, 7), v_shuffle32x4(v340, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v346, v347, 2, 6, 3, 7), v_shuffle32x4(v348, v348, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v349, v349, 0, 0, 0, 0), v_shuffle32x4(v346, v347, 0, 4, 1, 5))));
    return;
}

void sub_144cc0a50(struct class_146721410 *a1, struct s_144f64640_0 *a2, void *a3)
{
    float v1, v3, v4, v53, v54, v55, v56, v57, v58;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v107, v109, v110;
    uint16_t v5;
    struct s_144cc0a50_32 *v6, *v62, *v102, *v108;
    bool v52;
    uint64_t v105, v106;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x3f8_f32;
    if (!(0.0f > v1)) {
        v2 = sub_145027180(a1->f0x40_64);
        if ((int8_t)a1->f0x302_8 > -1) {
            v3 = 0.0f;
        } else {
            v3 = 1.0f;
        }
        v4 = f32_fma(as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v2) * -5.0f))), v1 - v3, v3);
    } else if ((int8_t)a1->f0x302_8 > -1) {
        v4 = 0.0f;
    } else {
        v4 = 1.0f;
    }
    a1->f0x3f8_f32 = v4;
    if (a3 == NULL) {
        return;
    }
    v5 = a1->f0x448_16;
    if (v5 == 0xffff || !(v4 > 0.0f)) {
        return;
    }
    sub_144db6f30(a2, &local_c8, v5);
    v6 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v7 = local_c8;
    v8 = v6->f0x17c_32;
    v9 = v6->f0x170_32;
    v10 = v6->f0x174_32;
    v11 = v6->f0x178_32;
    v12 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v12, v7, 0, 5, 2, 7);
    v14 = v_shuffle32x4(v12, v7, 4, 1, 2, 7);
    v15 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v7, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7))));
    v16 = v_fadd32x4(v15, v15);
    v17 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v22 = v_fmuladd32x4(v19, v16, v_fmul32x4(v20, v17));
    v23 = v_fmuladd32x4(v_fneg32x4(v17), v21, v_fmul32x4(v18, v16));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v25 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v28 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v33), v32, v_fmul32x4(v30, v31));
    v35 = v_fmuladd32x4(v_fneg32x4(v29), v31, v_fmul32x4(v33, v28));
    v36 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fmul32x4(v29, v32));
    v37 = v_shuffle32x4(v_fmul32x4(v25, v34), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = rcpps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), *(uint128_u *)((void *)v6 + 512));
    v43 = v_shuffle32x4(v35, v34, 0, 4, 1, 5);
    v44 = (uint32_t)v42;
    v45 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v34, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v43, v39, 2, 6, 3, 7), v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v39, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    local_f8 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    sub_1454d82b0(&local_d8, &local_f8, 2);
    v50 = v_fmul32x4(u128(0x42652ee142652ee1, 0x42652ee142652ee1), local_d8);
    v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = !(as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)) > 0.0f);
    v53 = *(float_u *)(v52 ? (uint64_t)a3 : (uint64_t)a3 + 12);
    v54 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 7, 7));
    if (!(v54 > v53)) {
        return;
    }
    v55 = *(float_u *)(v52 ? (uint64_t)a3 + 4 : (uint64_t)a3 + 16);
    if (!(as_f32((uint32_t)v51) > v55)) {
        return;
    }
    v56 = *(float_u *)(v52 ? (uint64_t)a3 + 8 : (uint64_t)a3 + 20);
    v57 = as_f32((uint32_t)v51) - v55;
    v58 = 1.0f - as_f32((uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(v56, v57))) / v56;
    local_108 = v_fmul32x4((v50 & u128(0x8000000080000000, 0x8000000080000000)) | (v_shuffle32x4(v51, (uint128_t)as_u32(f32_fma(f32_fma(v58, v54 - v53, v53 - v54), a1->f0x3f8_f32, v54)), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    sub_1454d8510(local_e8, &local_108, 2);
    v59 = *(uint32_u *)local_e8;
    v60 = *(uint32_u *)&local_e8[4];
    v61 = *(uint32_u *)&local_e8[8];
    v62 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v63 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v25, v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v27, v_fmul32x4(v26, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
    v64 = (uint32_t)v63;
    v65 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), *(uint128_u *)((void *)v62 + 224), v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), *(uint128_u *)((void *)v62 + 208), v_fmuladd32x4(*(uint128_t *)((void *)v62 + 192), v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)((void *)v62 + 240))));
    v66 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), 0x3f80000000000000);
    v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v65);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v67), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v75, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v76 = u128(0x3fb504f300000000, 0x0);
    } else {
        v77 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v75, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v72);
        v78 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_shuffle32x4(v67, v67, 1, 2, 4, 7))), v_fadd32x4(v75, 0x3f800000), 0, 1, 2, 4);
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v76 = v_fmul32x4(v_fmul32x4(v78, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
    }
    v83 = v_fmul32x4(v76, v76);
    v84 = v_shuffle32x4(v76, v76, 3, 3, 7, 7);
    v85 = v_fmuladd32x4(v76, v84, v_fmul32x4(v_shuffle32x4(v76, v76, 1, 0, 4, 4), v_shuffle32x4(v76, v76, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v86 = (uint32_t)v76;
    v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v85, v85)));
    v88 = rsqrtps(v87);
    v89 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v85, v85, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v90 = v_shuffle32x4(0, v89, 4, 1, 2, 3);
    v91 = v_select32x4(v90, v84, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v83, v_shuffle32x4(v83, v83, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87), 0, 5, 2, 3));
    v92 = v_select32x4(v90, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v85);
    v93 = rcpps(v91);
    v94 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v92);
    v96 = rcpps(v95);
    v97 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v98 = v_select32x4(v97, v_fmuladd32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000)), v96, v_fneg32x4(v96)), v95);
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmul32x4(v99, v99);
    v101 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v97, v98)));
    *(uint128_t *)&v62->f0x220_32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v91, v94), v_select32x4(v_fcmp_olt32x4(0, v92), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v91, v94), v_fadd32x4(v101, v_select32x4(v_fcmp_olt32x4(v92, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v101)), v_select32x4(v89, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v102 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v103 = v102->f0x220_32;
    v104 = v102->f0x228_32;
    *(uint128_t *)&v102->f0x220_32 = v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)&v102->f0x220_32, 4, 5, 2, 7);
    v105 = a1->f0x310_64 + 544;
    *(uint128_t *)v105 = v_shuffle32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)v105, 0, 5, 6, 7);
    v106 = a1->f0x310_64 + 544;
    v107 = *(uint128_t *)v106;
    *(uint128_t *)v106 = v_shuffle32x4(v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    v108 = (struct s_144cc0a50_32 *)a1->f0x310_64;
    v109 = *(uint128_t *)((void *)v108 + 528);
    v110 = *(uint128_t *)&v108->f0x220_32;
    *(uint128_t *)&v108->f0x220_32 = v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v110, v109)), (v109 & u128(0x8000000080000000, 0x8000000080000000)) | (v_fmin_x86_32x4(v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v109));
    return;
}

void sub_144cc1260(struct s_144cc1260_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 16) {
        v1 = (void *)a1 + 32;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, a1->f0x10_64, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    }
    v4 = (void *)a1->f0x10_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v4)) == 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_144cc12e0(struct class_146721410 *a1, void *a2, struct s_144cc12e0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    struct s_144cc12e0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47;
    void *v4;
    uint8_t v5;
    float v35, v36, v48, v49;
    uint128_t local_a8;

    v1 = (struct s_144cc12e0_32 *)a6;
    v2 = *(uint128_t *)a3;
    v3 = a3->f0x0_32;
    v4 = (void *)a5;
    v5 = a7;
    v6 = *(uint128_u *)((void *)v1 + 144);
    v7 = *(uint128_u *)((void *)v1 + 128);
    v8 = v1->f0xa0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fmul32x4(v2, v2);
    v11 = a3->f0x8_32;
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 4, 1, 5);
    v15 = rsqrtps(v13);
    v16 = a3->f0x4_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v17, 0), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v17), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v13), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 4, 1, 5);
    v19 = rcpps(v18);
    v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v14);
    v22 = rcpps(v21);
    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
    v28 = *(uint128_t *)v1;
    v29 = *(uint128_t *)v4;
    v30 = v_fmul32x4(v29, *(uint128_u *)((void *)v1 + 80));
    v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v18, v20), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 2, 0, 2), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 2, 0, 2), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)));
    v32 = v_fsub32x4(v31, *(uint128_u *)a4);
    v33 = v_fcmp_ole32x4(0, v_fmul32x4(v32, *(uint128_u *)((void *)v1 + 16)));
    v34 = v_select32x4(v33, v28, v_fmul32x4(v28, *(uint128_u *)((void *)v1 + 32)));
    if ((a8 & 1) != 0) {
        v35 = a1->f0x2f8_f32;
        if (v35 > 0.0f && ((uint8_t)(v33 >> 32) & 1) != 0) {
            v36 = as_f32((uint32_t)*(uint128_t *)a9);
            if (v36 >= 0.1f) {
                a1->f0x2f8_f32 = (1.0f - v36) * v35;
                v29 = *(uint128_t *)v4;
            }
        }
    }
    v37 = v_fmuladd32x4(v9, v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v34, v32), *(uint128_u *)((void *)v1 + 64), v_fneg32x4(v30)), *(uint128_u *)((void *)v1 + 96)), v29);
    *(uint128_t *)v4 = v37;
    v38 = v_fmuladd32x4(v9, v37, *(uint128_u *)a4);
    v39 = v_fcmp_olt32x4(v38, 0);
    v40 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v38, v_select32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v38);
    v41 = v_select32x4(v_fcmp_ole32x4(0, v_fsub32x4(v31, v40)) ^ v_fcmp_ole32x4(0, v32), v_fmuladd32x4(v_fsub32x4(v40, v31), *(uint128_u *)((void *)v1 + 112), v31), v40);
    *(uint128_t *)a4 = v41;
    v42 = -(uint32_t)v1->f0xa4_8;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    *(uint128_t *)a4 = v_select32x4(v43, v31, v41);
    v44 = v_select32x4(v43, 0, *(uint128_t *)v4);
    *(uint128_t *)v4 = v44;
    v45 = *(uint128_t *)a4;
    *(uint128_t *)v4 = ~(v_fcmp_ole32x4(u128(0x4016cbe44016cbe4, 0x3fa78d364016cbe4), v45) | v_fcmp_ole32x4(v45, u128(0xc016cbe4c016cbe4, 0xbfa78d36c016cbe4))) & v44;
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a4, u128(0xc016cbe4c016cbe4, 0xbfa78d36c016cbe4)), u128(0x4016cbe44016cbe4, 0x3fa78d364016cbe4));
    *(uint128_t *)a4 = v46;
    if (v5 != 0) {
        *(uint128_t *)(a1->f0x310_64 + 640) = v_fmul32x4(u128(0x42652ee042652ee0, 0x42652ee042652ee0), *(uint128_u *)v4);
        v47 = v_fmul32x4(v32, v32);
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        v49 = as_f32(rsqrtss(as_u32(v48)));
        *(float_u *)(a1->f0x310_64 + 656) = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48)) * 57.295776f;
        v46 = *(uint128_t *)a4;
    }
    local_a8 = v46;
    sub_1454d8510(a2, &local_a8, 2);
    return a2;
}
