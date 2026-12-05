#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541b5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140168500.h"
#include "unsorted/140280e60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140f7be80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/1452e7790.h"
#include "unsorted/14541e760.h"

uint64_t sub_14541b5a0(struct s_14541b5a0_0 *a1, struct s_14541b5a0_1 *a2, struct s_14541b5a0_2 *a3, uint64_t a4)
{
    uint128_t xmm11;
    uint64_t rax;
    uint128_t xmm3;
    uint64_t r10;
    uint128_t v1, v2, v3, v4, v5, v7, v11, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v105, v106, v109, v110, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v181, v185,
        v186, v191, v193, v194, v196, v198, v199, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v222, v223, v224, v225, v232, v233,
        v247, v248, v249, v250, v251, v258, v259, v260, v262, v264, v265, v267, v270, v271, v272, v274,
        v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292,
        v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308,
        v309, v310, v311, v314, v317, v318, v320, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v338, v339, v340, v343, v344, v345, v349, v350, v351, v353, v354, v356, v359, v360, v362,
        v363, v365, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381,
        v382, v383, v384, v385, v386, v387, v388, v391, v392, v393, v394, v395, v402, v414;
    void *v6, *v14, *v70, *v73, *v179, *v189, *v246, *v256, *v268, *v401, *v407, *v411;
    int32_t v8, v13, v17, v62, v63, v64, v67, v68, v74, v183, v184, v230, v240, v323, v324, v336, v408;
    uint64_t v9, v20, v76, v180, v190, v197, v229, v235, v236, v263, v266, v273, v276, v319, v325;
    uint8_t v10, v69, v107, v111, v145, v182, v192, v195, v200, v241, v275, v322, v397, v415;
    float v12, v15, v89, v90, v91, v102, v103, v104, v188, v227, v228, v252, v312, v313, v315, v316, v348,
        v352, v358, v361, v389, v390;
    struct s_14541b5a0_32 *v16;
    uint32_t v18, v61, v65, v71, v72, v77, v220, v221, v226, v231, v234, v237, v238, v239, v242, v243,
        v245, v253, v255, v257, v269, v321, v341, v342, v346, v347, v355, v357, v364, v366, v367, v396,
        v399, v400, v405, v406, v409, v410, v412, v413;
    struct s_14541b5a0_1 *v19;
    bool v66, v254, v337;
    struct s_14541e090_1 *v75;
    struct s_14541b5a0_36 *v79;
    struct s_14541b5a0_35 *v108;
    struct s_14541e090_1 *v112;
    struct s_14541e090_1 *v187;
    int64_t v244, v261, v398, v403, v404;
    uint8_t local_3c8[8];
    uint8_t local_399;
    uint32_t local_398;
    uint32_t local_394;
    uint8_t local_390[4];
    uint8_t local_38c[4];
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint8_t local_37b;
    uint8_t local_37a;
    uint8_t local_379[17];
    uint8_t local_368[28];
    uint32_t local_34c;
    uint8_t local_348[432];
    uint8_t local_198[144];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint32_u *)&g_14a94fc70;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint64_u *)&local_348[40] = a4;
    if (as_f32((uint32_t)v2) > 0.0f) {
        v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.017453292f);
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    v4 = *(uint32_u *)&g_14a94fad8;
    v5 = a3->f0x58_32;
    v6 = (void *)a3 + 96;
    v7 = *(uint128_t *)v6;
    v8 = a3->f0x10_32;
    *(uint32_u *)local_390 = (rax & 0xffffffffffffff00) | a3->f0x2_8;
    v9 = a3->f0x14_32;
    local_34c = 0;
    v10 = a3->f0xa_8;
    *(uint128_t *)&local_198[64] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v11 = *(uint32_u *)&g_14a94fadc;
    *(uint64_u *)&local_379[1] = v9;
    *(uint128_t *)&local_348[224] = v5;
    *(uint128_t *)&local_348[48] = v7;
    if (v10 != 1) {
        v12 = 100.0f;
    } else {
        v13 = a2->f0x14_32 - 1;
        v14 = (void *)a2 + ((uint64_t)(uint32_t)(v8 < v13 ? v8 : v13) << 6);
        v15 = (float)(int32_t)(uint32_t)*(uint8_t *)(v14 + 79);
        v12 = (v15 + (float)(int32_t)(uint32_t)*(uint8_t *)(v14 + 78)) * 0.0625f;
        v7 = insert128(xmm3, as_u32(v15), 0, 32);
    }
    v16 = *(ptr_u *)&local_348[40];
    *(uint128_t *)&local_348[208] = v2;
    *(ptr_u *)&local_348[32] = a2;
    v16->f0x2c_f32 = v12;
    v17 = a2->f0x14_32;
    if (v8 >= v17) {
        v18 = v8;
        v19 = a2;
    } else {
        v18 = v8;
        v19 = a2;
        do {
            v20 = (uint64_t)v18 << 6;
            xmm11 = *(uint128_t *)((void *)a2 + 32 + v20);
            sub_1452e7790(v19, v18, local_348, local_368, 0);
            v19 = *(ptr_u *)&local_348[32];
            if ((int32_t)v18 < 1) goto continue_14541ba2c;
            v21 = *(uint128_t *)local_348;
            v22 = *(uint128_t *)local_368;
            v23 = v_fsub32x4(v22, v21);
            v24 = v_shuffle32x4(v23, 0, 0, 1, 6, 3);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
            v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v29);
            v31 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
            v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
            v33 = v_fadd32x4(v31, v32);
            v34 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v29, v33, 2, 1, 5, 7), 2, 1, 4, 6);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v21), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_shuffle32x4(v_fmul32x4(v34, *(uint128_u *)&local_348[48]), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
            if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000))) == 0) goto continue_14541ba2c;
            v40 = v_shuffle32x4(v_fsub32x4(xmm11, *(uint128_u *)((void *)v19 + v20 - 32)), 0, 0, 1, 6, 3);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v43) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_14541ba2c;
            v44 = rsqrtps(v43);
            v45 = v_fsub32x4(v21, *(uint128_u *)&local_348[48]);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            v47 = v_fmul32x4(v46, (uint128_t)(uint64_t)v45);
            v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(0, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v49 = v_fmul32x4(v46, (uint128_t)(uint64_t)v_fsub32x4(v22, *(uint128_u *)&local_348[48])), v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), (v_fcmp_olt32x4(0, v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto continue_14541ba2c;
            v51 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v53) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7))), v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7), v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v58 = rcpps(v57), v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v53), v60 = rsqrtps(v59), (v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v57) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                r10 = __clobbered_r10;
                goto L_b15;
            }
        continue_14541ba2c:
            v61 = v18 + 1;
            v18 = v61;
        } while ((uint32_t)v17 != v18);
        v18 = v17;
        r10 = __clobbered_r10;
    }
L_b15:
    v62 = v17 - 1;
    *(uint32_u *)&local_348[68] = v62;
    v63 = (int32_t)v18 >= v62 ? (uint32_t)v62 : v18;
    *(uint16_u *)(*(uint64_u *)&local_348[40] + 2) = 0;
    v64 = a3->f0x18_32;
    v65 = a3->f0x1c_32;
    v66 = v65 != -1;
    if (v66) {
        v67 = v65;
    } else {
        v67 = a3->f0xb0_32;
    }
    *(uint32_u *)&local_348[76] = v64;
    v68 = v67 >= v63 ? v67 : -1;
    *(uint32_u *)&local_368[24] = v68;
    v69 = (v64 > -1) & (v63 == v64);
    if (v69 == 1) {
        v70 = (void *)a3 + 128;
        *(uint128_t *)local_368 = *(uint128_t *)v70;
        *(uint128_t *)local_348 = *(uint128_t *)v70;
        v71 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        v72 = 0;
    } else if (v63 == v68) {
        v73 = (void *)a3 + 144;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v73)) & 7) != 0) {
            *(uint128_t *)local_368 = *(uint128_t *)v73;
            *(uint128_t *)local_348 = *(uint128_t *)v73;
            v72 = ((uint64_t)(uint32_t)v68 & 0xffffffffffffff00) | 1;
            v71 = 0;
        } else {
            sub_140f7c550(v19, local_368, (uint32_t)v63, a3->f0xa4_32, 0);
            *(uint128_t *)local_348 = *(uint128_t *)local_368;
            v72 = 0;
            v71 = 0;
        }
    } else {
        sub_1452e7790(v19, (uint32_t)v63, local_348, local_368, 0);
        r10 = __clobbered_r10;
        v72 = 0;
        v71 = 0;
    }
    v74 = v63 + 1;
    if (((v74 < v17) | v69) == 0) {
        v75 = *(ptr_u *)&local_348[32];
        if ((uint32_t)v63 == *(uint32_u *)&local_368[24]) {
            v76 = (uint64_t)a3 + 144;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v76)) & 7) != 0) {
                *(uint128_t *)local_368 = *(uint128_t *)v76;
            } else {
                sub_140f7c550(v75, local_368, (uint32_t)v63, a3->f0xa4_32, 0);
                v76 = (uint64_t)local_368;
            }
            v75 = *(ptr_u *)&local_348[32];
            *(uint128_t *)local_348 = *(uint128_t *)v76;
            v77 = v63 - (uint32_t)v66;
        } else {
            sub_14541e090(a1, v75, a3, (uint32_t)v63, local_348, local_368, &local_34c);
            v77 = v63;
        }
        v78 = *(uint128_t *)&local_348[48];
        v79 = *(ptr_u *)&local_348[40];
        v80 = v_fsub32x4(*(uint128_t *)local_348, v78);
        v81 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
        v82 = (uint32_t)v80;
        v83 = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
        v84 = rcpps(v81);
        v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v84, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v_shuffle32x4(v82, v82, 0, 0, 0, 0));
        v86 = rcpps(v85);
        v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
        v89 = as_f32((uint32_t)v88) * as_f32((uint32_t)v88);
        v90 = v89 * v89;
        v91 = f32_fma(f32_fma(v89, f32_fma(v89, f32_fma(v89, f32_fma(v89, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v90 * v90 * as_f32((uint32_t)v88), f32_fma(f32_fma(v89, f32_fma(v89, -0.142089f, 0.19993551f), -0.33333147f), v89 * as_f32((uint32_t)v88), as_f32((uint32_t)v87 & (((uint32_t)v85 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v88)));
        v92 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v80)), 0xc0490fdb, 0x40490fdb);
        v93 = *(uint128_t *)local_368;
        v79->f0x20_32 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) == 0.0f), 0, 32), v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < 0.0f), 0, 32), insert128(v92, as_u32(as_f32((uint32_t)v92) + v91), 0, 32), insert128(v88, as_u32(v91), 0, 32)));
        v94 = v_fsub32x4(v93, v78);
        v95 = v_shuffle32x4(v94, v94, 1, 1, 5, 5);
        v96 = rcpps(v95);
        v97 = (uint32_t)v94;
        v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000)), v96, v_fneg32x4(v96)), v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = rcpps(v98);
        v100 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v101 = v_select32x4(v100, v_fmuladd32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000)), v99, v_fneg32x4(v99)), v98);
        v102 = as_f32((uint32_t)v101) * as_f32((uint32_t)v101);
        v103 = v102 * v102;
        v104 = f32_fma(f32_fma(v102, f32_fma(v102, f32_fma(v102, f32_fma(v102, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v103 * v103 * as_f32((uint32_t)v101), f32_fma(f32_fma(v102, f32_fma(v102, -0.142089f, 0.19993551f), -0.33333147f), v102 * as_f32((uint32_t)v101), as_f32((uint32_t)v100 & (((uint32_t)v98 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v101)));
        v105 = v_shuffle32x4(v94, v94, 1, 1, 3, 3);
        v79->f0x24_32 = v_select32x4(insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) == 0.0f), 0, 32), v_select32x4(insert128(v94, (uint32_t)-(int32_t)(as_f32((uint32_t)v94) < 0.0f), 0, 32), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) < 0.0f), 0, 32), insert128(v101, as_u32(v104 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v94)), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v101, as_u32(v104), 0, 32)));
        *(uint128_t *)((void *)v79 + 48) = *(uint128_t *)local_348;
        v106 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)((void *)v75 + ((uint64_t)v77 << 6) + 82) << 4));
        v107 = *(uint8_t *)local_390;
        *(uint128_t *)((void *)v79 + 64) = v106;
        *(uint128_t *)((void *)v79 + 80) = *(uint128_t *)local_368;
        *(uint128_t *)((void *)v79 + 96) = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79->f0x8_32 = v77;
        v79->f0xc_32 = v77;
        v79->f0x18_32 = -(uint32_t)v107 | 1;
        v79->f0x1c_32 = v77;
        v79->f0x0_8 = v107;
        v79->f0x28_32 = local_34c;
        v108 = (struct s_14541b5a0_35 *)(uint64_t)v107;
    } else {
        v109 = *(uint128_t *)local_348;
        v110 = *(uint128_t *)&local_348[48];
        *(uint64_u *)&local_348[16] = 0x8000000080000000;
        *(uint64_u *)&local_348[24] = 0x8000000080000000;
        v111 = a3->f0x8_8;
        local_388 = v71;
        v112 = *(ptr_u *)&local_348[32];
        *(uint32_u *)&local_379[9] = v72;
        *(uint64_u *)&local_348[240] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_348[248] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_348[400] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_348[408] = 0x7fffffff7fffffff;
        v113 = v_fsub32x4(v109, v110);
        v114 = v_shuffle32x4(v113, v113, 1, 1, 5, 5);
        v115 = (uint32_t)v113;
        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
        v117 = rcpps(v114);
        v118 = v116 ^ u128(0x8000000080000000, 0x8000000080000000);
        v119 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
        v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v114, v117, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v116);
        v121 = rcpps(v120);
        v122 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v120 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v123 = v_select32x4(v122, v_fmuladd32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000)), v121, v_fneg32x4(v121)), v120);
        v124 = v_fmul32x4(v123, v123);
        v125 = v_fmul32x4(v124, v124);
        v126 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v122 & ((v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v123)));
        v127 = v_fsub32x4(*(uint128_t *)local_368, v110);
        v128 = v_select32x4(v_fcmp_oeq32x4(v119, v114), v_select32x4(v_fcmp_olt32x4(v116, v118), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v119), v_fadd32x4(v126, v_select32x4(v_fcmp_olt32x4(v118, v116), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v126));
        *(uint128_t *)&local_348[80] = v128;
        v129 = v_shuffle32x4(v127, v127, 1, 1, 5, 5);
        v130 = rcpps(v129);
        v131 = (uint32_t)v127;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000)), v130, v_fneg32x4(v130)), v132);
        v134 = rcpps(v133);
        v135 = *(uint128_t *)&local_348[16];
        v136 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v137 = v_select32x4(v136, v_fmuladd32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000)), v134, v_fneg32x4(v134)), v133);
        v138 = v_fmul32x4(v137, v137);
        v139 = v_fmul32x4(v138, v138);
        v140 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v139, v139), v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v136 & ((v133 & *(uint128_u *)&local_348[16]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v137)));
        v141 = v135 ^ v132;
        v142 = v135 ^ v129;
        v143 = v_select32x4(v_fcmp_oeq32x4(v129, v142), v_select32x4(v_fcmp_olt32x4(v132, v141), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v129, v142), v_fadd32x4(v140, v_select32x4(v_fcmp_olt32x4(v141, v132), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v140));
        if (v111 != 1) {
            v144 = v143;
        } else {
            *(uint128_t *)&local_348[80] = v128;
            if ((((uint32_t)v74 == *(uint32_u *)&local_379[1]) | (v74 >= v17) | v69) != 0) {
                v144 = v143;
            } else {
                *(uint128_t *)&local_348[80] = v128;
                if ((uint32_t)v63 == *(uint32_u *)&local_368[24]) {
                    v144 = v143;
                } else {
                    sub_14541e090(a1, v112, a3, (uint32_t)v63, local_348, local_368, &local_34c);
                    v145 = a3->f0x9_8;
                    v112 = *(ptr_u *)&local_348[32];
                    *(uint128_t *)&local_348[80] = v128;
                    if (v145 != 1) {
                        v144 = v143;
                        r10 = __clobbered_r10;
                    } else {
                        v146 = *(uint128_t *)local_348;
                        v147 = *(uint128_t *)&local_348[48];
                        *(uint128_t *)&local_348[96] = v128;
                        v148 = v_fsub32x4(v146, v147);
                        v149 = v_fsub32x4(*(uint128_t *)local_368, v147);
                        v150 = v_shuffle32x4(v148, v148, 1, 1, 5, 5);
                        v151 = (uint32_t)v148;
                        v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                        v153 = rcpps(v150);
                        v154 = *(uint128_t *)&local_348[400];
                        v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v150, v153, u128(0xbf800000bf800000, 0xbf800000bf800000)), v153, v_fneg32x4(v153)), v152);
                        v156 = rcpps(v155);
                        v157 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v154 & v155);
                        v158 = v_select32x4(v157, v_fmuladd32x4(v_fmuladd32x4(v155, v156, u128(0xbf800000bf800000, 0xbf800000bf800000)), v156, v_fneg32x4(v156)), v155);
                        v159 = v_fmul32x4(v158, v158);
                        v160 = v135 ^ v152;
                        v161 = v_fmul32x4(v159, v159);
                        v162 = v150 ^ *(uint128_u *)&local_348[16];
                        v163 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v161, v161), v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v157 & ((v135 & v155) | *(uint128_u *)&local_348[240]), v158)));
                        *(uint128_t *)&local_348[80] = v_select32x4(v_fcmp_oeq32x4(v150, v162), v_select32x4(v_fcmp_olt32x4(v152, v160), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v150, v162), v_fadd32x4(v163, v_select32x4(v_fcmp_olt32x4(v160, v152), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v163));
                        v164 = v_shuffle32x4(v149, v149, 1, 1, 5, 5);
                        v165 = (uint32_t)v149;
                        v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
                        v167 = rcpps(v164);
                        v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v164, v167, u128(0xbf800000bf800000, 0xbf800000bf800000)), v167, v_fneg32x4(v167)), v166);
                        v169 = rcpps(v168);
                        v170 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v154 & v168);
                        v171 = v_select32x4(v170, v_fmuladd32x4(v_fmuladd32x4(v168, v169, u128(0xbf800000bf800000, 0xbf800000bf800000)), v169, v_fneg32x4(v169)), v168);
                        v172 = v_fmul32x4(v171, v171);
                        v173 = v_fmul32x4(v172, v172);
                        v174 = v166 ^ *(uint128_u *)&local_348[16];
                        v135 = *(uint128_t *)&local_348[16];
                        v175 = v135 ^ v164;
                        v176 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v173, v173), v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v170 & ((v168 & *(uint128_u *)&local_348[16]) | *(uint128_u *)&local_348[240]), v171)));
                        v144 = v_select32x4(v_fcmp_oeq32x4(v164, v175), v_select32x4(v_fcmp_olt32x4(v166, v174), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v164, v175), v_fadd32x4(v176, v_select32x4(v_fcmp_olt32x4(v174, v166), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v176));
                        v128 = *(uint128_t *)&local_348[96];
                        r10 = __clobbered_r10;
                    }
                }
            }
        }
        v177 = *(uint128_t *)local_348;
        v178 = *(uint128_t *)local_368;
        v179 = (void *)v112 + 32;
        v180 = (uint64_t)(uint32_t)v63 << 6;
        v181 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)((void *)v112 + v180 + 82) << 4));
        if (a1 == NULL) {
            *(uint128_t *)local_198 = *(uint128_t *)v179;
        } else {
            local_f8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_f8, local_198);
        }
        v182 = a3->f0x1_8;
        v183 = *(uint32_u *)&local_368[24];
        v184 = *(uint32_u *)&local_348[76];
        *(uint128_t *)&local_348[384] = 0;
        if (v182 == 1) {
            v185 = v_fsub32x4(*(uint128_t *)(v179 + v180), *(uint128_u *)local_198);
            v186 = v_fmul32x4(v185, v185);
            *(uint128_t *)&local_348[384] = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
        }
        v187 = *(ptr_u *)&local_348[32];
        *(uint128_t *)&local_348[352] = v181 ^ v135;
        if (v74 < v17) {
            v188 = a3->f0x20_f32;
            v189 = (void *)a3 + 144;
            *(ptr_u *)&local_348[192] = v189;
            if (((v63 >= v183) & (v183 != -1)) == 0) {
                *(float_u *)&local_348[72] = v188;
                *(uint128_t *)&local_348[176] = v177;
                *(uint128_t *)&local_348[16] = v144;
                *(uint128_t *)&local_348[144] = v178;
                *(uint128_t *)&local_348[160] = v181;
                *(ptr_u *)&local_348[112] = a1;
                *(uint32_u *)local_38c = 0;
                *(uint32_u *)&local_368[20] = 0;
                *(uint32_u *)&local_368[16] = 0;
                local_380 = v63;
                local_384 = v63;
                *(uint64_u *)&local_348[200] = (uint32_t)v63;
                *(ptr_u *)&local_348[336] = (void *)v187 + v180 + 82;
                *(ptr_u *)&local_348[344] = (void *)a3 + 112;
                v190 = *(uint64_u *)&local_379[1];
                v191 = v_fadd32x4(v128, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
                *(ptr_u *)&local_348[312] = v179 + ((uint64_t)((uint32_t)v190 + 1) << 6);
                *(ptr_u *)&local_348[320] = v179 + (v190 << 6);
                *(ptr_u *)&local_348[328] = (void *)a3 + 128;
                v192 = a3->f0x0_8;
                local_394 = v63;
                local_398 = v63;
                v193 = v_fmul32x4(v191, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v194 = v_fround_rne32x4(v193);
                local_37a = v192;
                v195 = a3->f0xa_8;
                v196 = v_fadd32x4(v143, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
                *(uint64_u *)&local_348[368] = 0x100000001;
                *(uint64_u *)&local_348[376] = 0x100000001;
                *(uint8_t *)&local_379[16] = v195;
                v197 = a3->f0x10_32;
                v198 = v_fmul32x4(v196, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                *(uint128_t *)&local_348[96] = v_fround_rdn32x4(v193);
                v199 = v_fround_rne32x4(v198);
                *(uint64_u *)&local_348[304] = v197;
                v200 = a3->f0xb_8;
                v201 = v_fmuladd32x4(v194, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v191);
                *(uint128_t *)&local_348[288] = v_fround_rdn32x4(v198);
                v202 = *(uint128_t *)&local_348[288];
                *(uint8_t *)&local_379[15] = v200;
                v203 = v_fmul32x4(v201, v201);
                local_37b = a3->f0xe_8;
                local_399 = local_388;
                v204 = v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v205 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_348[96]);
                *(uint128_t *)&local_348[272] = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v194) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v201), v204, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v204, v201));
                v206 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v205, v191);
                v207 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v202, u128(0x3f0000003f000000, 0x3f0000003f000000)), v196);
                v208 = v_fmuladd32x4(v199, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v196);
                v209 = v_fmul32x4(v208, v208);
                v210 = v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, v_fmuladd32x4(v209, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v211 = v_fmul32x4(v206, v206);
                v212 = v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, v_fmuladd32x4(v211, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v213 = v_fmul32x4(v207, v207);
                v214 = v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v215 = v_shuffle32x4(v_shuffle32x4(0, *(uint128_u *)&local_348[272], 4, 1, 2, 3), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(*(uint128_u *)&local_348[96]) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v206), v212, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v206, v212)), 0, 4, 1, 5);
                v216 = *(uint32_u *)&local_348[224];
                v217 = v135 ^ *(uint128_u *)&local_348[208];
                v218 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v199) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v208), v210, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v210, v208)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v202) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v207), v214, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v214, v207)), 0, 4, 1, 5);
                v219 = *(uint128_t *)&local_348[48];
                *(uint128_t *)&local_198[48] = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
                v220 = a3->f0x38_32;
                *(uint128_t *)&local_348[416] = v217;
                v221 = a3->f0xa4_32;
                v222 = v_shuffle32x4(v_fmul32x4(v215, v219), 0, 0, 1, 2, 7);
                v223 = v_shuffle32x4(v_fmul32x4(v218, v219), 0, 0, 1, 2, 7);
                v224 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                v225 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                *(uint32_u *)&local_348[120] = v220;
                v226 = *(uint32_u *)&g_14a94fa80;
                *(uint32_u *)&local_348[128] = v221;
                *(uint32_u *)&local_348[124] = v226;
                v227 = *(float_u *)&local_348[72];
                v228 = v227;
                v229 = (uint32_t)v74;
                v230 = v184;
                v231 = v183;
                v232 = v135 ^ v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                v233 = v135 ^ v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v234 = v63;
                for (;;) {
                    if (!(0.0f > v227) && !(v228 > 0.0f)) {
                        v235 = *(uint32_u *)&local_379[9];
                        v236 = *(uint32_u *)local_390;
                        v237 = local_384;
                        v238 = local_388;
                        v177 = *(uint128_t *)&local_348[176];
                        v181 = *(uint128_t *)&local_348[160];
                        v178 = *(uint128_t *)&local_348[144];
                        v239 = local_380;
                        v240 = local_394;
                        v241 = 0;
                        v242 = 0;
                        v243 = *(uint128_t *)&local_348[16];
                        break;
                    }
                    v244 = (uint32_t)v229;
                    v245 = a3->f0x18_32;
                    v246 = v179 + (v244 << 6);
                    v247 = *(uint128_t *)v246;
                    *(uint128_t *)&local_348[256] = v247;
                    v248 = v_fsub32x4(v247, xmm11);
                    v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                    v252 = as_f32(rsqrtss((uint32_t)v251));
                    v253 = *(uint128_t *)&local_348[16];
                    v254 = v230 < 0;
                    if (!v254 && *(uint32_u *)&local_348[200] == v245) {
                        v178 = *(uint128_t *)&local_348[144];
                        v177 = *(uint128_t *)&local_348[176];
                        v181 = *(uint128_t *)&local_348[160];
                        v236 = *(uint32_u *)local_390;
                        v235 = *(uint32_u *)&local_379[9];
                        v237 = local_384;
                        v239 = local_380;
                        v240 = local_394;
                        local_399 = 1;
                        v241 = 0;
                        v242 = 0;
                        v238 = (r10 & 0xffffffffffffff00) | 1;
                        v243 = v253;
                        break;
                    }
                    v255 = (uint32_t)v229 - v17;
                    *(float_u *)&local_348[140] = v228;
                    *(uint128_t *)&local_198[80] = v251;
                    *(float_u *)&local_348[136] = v252;
                    *(float_u *)&local_348[132] = f32_fma(v252 * v252 * as_f32((uint32_t)v251), -0.5f, 0.5f);
                    if (v254 || (uint32_t)v229 != v245) {
                        if (v231 == -1 || v231 != (uint32_t)v229) {
                            if ((((v255 != -1) | local_37a) & 1) == 0) {
                                v256 = *(ptr_u *)&local_348[344];
                                v257 = local_398;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v256)) & 7) != 0) {
                                    v258 = *(uint128_t *)v256;
                                    *(uint128_t *)local_368 = v258;
                                    v259 = *(uint128_t *)v256;
                                    *(uint128_t *)local_348 = v259;
                                    goto L_b47;
                                }
                                v260 = *(uint32_u *)&local_348[120];
                                v187 = *(ptr_u *)&local_348[32];
                                *(uint32_u *)local_3c8 = 0;
                                v261 = v244;
                            } else {
                                v257 = local_398;
                                if (*(uint32_u *)&local_379[1] != (uint32_t)v229 && (!(as_f32((uint32_t)*(uint128_t *)&local_348[224]) > 0.0f) || *(int32_u *)&local_379[1] > (int32_t)(v229 - 1) || *(int32_u *)&local_379[1] < (int32_t)((uint32_t)*(uint64_u *)&local_348[304] - 1))) {
                                    sub_14541e090(*(uint64_u *)&local_348[112], v187, a3, (uint32_t)v229, local_348, local_368, &local_34c);
                                    goto L_b47;
                                }
                                if (!(0.0f >= *(float_u *)&local_348[224])) {
                                    v262 = *(uint128_t *)*(uint64_u *)&local_348[320];
                                    v263 = *(uint64_u *)&local_348[312];
                                    v264 = *(uint128_t *)v263;
                                    *(uint32_u *)local_38c = (v263 & 0xffffffffffffff00) | 1;
                                    *(uint128_t *)local_368 = v_fmuladd32x4(v_fsub32x4(v264, v262), *(uint128_u *)&local_198[48], v262);
                                    v265 = *(uint128_t *)local_368;
                                    *(uint128_t *)local_348 = v265;
                                    goto L_b47;
                                }
                                v261 = *(uint64_u *)&local_379[1];
                                *(uint32_u *)local_3c8 = 0;
                                v260 = 0xbf800000;
                            }
                            sub_140f7c550(v187, local_368, v261, v260, *(uint64_u *)local_3c8);
                            v266 = (uint64_t)local_368;
                            v267 = *(uint128_t *)v266;
                            *(uint128_t *)local_348 = v267;
                        } else {
                            v268 = *(ptr_u *)&local_348[192];
                            v257 = local_398;
                            v269 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v268));
                            if ((~(uint8_t)v269 & 7) == 0) {
                                sub_140f7c550(v187, local_368, *(uint32_u *)&local_368[24], *(uint32_u *)&local_348[128], 0);
                                v270 = *(uint128_t *)local_368;
                                *(uint128_t *)local_348 = v270;
                            } else {
                                v271 = *(uint128_t *)v268;
                                *(uint32_u *)&local_379[9] = ((uint64_t)v269 & 0xffffffffffffff00) | 1;
                                *(uint128_t *)local_368 = v271;
                                v272 = *(uint128_t *)v268;
                                *(uint128_t *)local_348 = v272;
                            }
                        }
                    } else {
                        v273 = *(uint64_u *)&local_348[328];
                        v257 = local_398;
                        local_399 = 1;
                        *(uint128_t *)local_368 = *(uint128_t *)v273;
                        v274 = *(uint128_t *)v273;
                        *(uint128_t *)local_348 = v274;
                    }
                L_b47:
                    v275 = *(uint8_t *)&local_379[16] & 1;
                    *(uint128_t *)&local_348[272] = v232;
                    *(uint128_t *)&local_198[112] = v233;
                    *(uint128_t *)&local_348[288] = v215;
                    *(uint128_t *)&local_198[128] = v218;
                    if (v275 != 0) {
                        v276 = *(uint64_u *)&local_348[40] + 44;
                        *(float_u *)v276 = f32_min_x86(*(float_u *)v276, ((float)(int32_t)(uint32_t)*(uint8_t *)(v246 + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(v246 + 46)) * 0.0625f);
                    }
                    v277 = *(uint128_t *)local_348;
                    v278 = *(uint128_t *)&local_348[48];
                    v279 = *(uint128_t *)&local_348[400];
                    v280 = *(uint128_t *)&local_348[240];
                    *(uint128_t *)&local_198[96] = v277;
                    v281 = v_fsub32x4(v277, v278);
                    v282 = *(uint128_t *)local_368;
                    *(uint128_t *)&local_348[96] = v282;
                    v283 = v_fsub32x4(v282, v278);
                    v284 = v_shuffle32x4(v281, v281, 1, 1, 5, 5);
                    v285 = (uint32_t)v281;
                    v286 = v_shuffle32x4(v285, v285, 0, 0, 0, 0);
                    v287 = rcpps(v284);
                    v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v284, v287, u128(0xbf800000bf800000, 0xbf800000bf800000)), v287, v_fneg32x4(v287)), v286);
                    v289 = rcpps(v288);
                    v290 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v279 & v288);
                    v291 = v_select32x4(v290, v_fmuladd32x4(v_fmuladd32x4(v288, v289, u128(0xbf800000bf800000, 0xbf800000bf800000)), v289, v_fneg32x4(v289)), v288);
                    v292 = v_fmul32x4(v291, v291);
                    v293 = v_fmul32x4(v292, v292);
                    v294 = v135 ^ v286;
                    v295 = v135 ^ v284;
                    v296 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v293, v293), v291), v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v292, v291), v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v290 & (v280 | (v135 & v288)), v291)));
                    v297 = v_select32x4(v_fcmp_oeq32x4(v284, v295), v_select32x4(v_fcmp_olt32x4(v286, v294), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v284, v295), v_fadd32x4(v296, v_select32x4(v_fcmp_olt32x4(v294, v286), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v296));
                    v298 = v_shuffle32x4(v283, v283, 1, 1, 5, 5);
                    v299 = (uint32_t)v283;
                    v300 = v_shuffle32x4(v299, v299, 0, 0, 0, 0);
                    v301 = rcpps(v298);
                    v302 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v298, v301, u128(0xbf800000bf800000, 0xbf800000bf800000)), v301, v_fneg32x4(v301)), v300);
                    v303 = rcpps(v302);
                    v304 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v279 & v302);
                    v305 = v_select32x4(v304, v_fmuladd32x4(v_fmuladd32x4(v302, v303, u128(0xbf800000bf800000, 0xbf800000bf800000)), v303, v_fneg32x4(v303)), v302);
                    v306 = v_fmul32x4(v305, v305);
                    v307 = v_fmul32x4(v306, v306);
                    v308 = v135 ^ v300;
                    v309 = v135 ^ v298;
                    v310 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v307, v307), v305), v_fmuladd32x4(v306, v_fmuladd32x4(v306, v_fmuladd32x4(v306, v_fmuladd32x4(v306, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v306, v305), v_fmuladd32x4(v306, v_fmuladd32x4(v306, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v304 & (v280 | (v135 & v302)), v305)));
                    v311 = v_select32x4(v_fcmp_oeq32x4(v298, v309), v_select32x4(v_fcmp_olt32x4(v300, v308), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v298, v309), v_fadd32x4(v310, v_select32x4(v_fcmp_olt32x4(v308, v300), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v310));
                    v312 = as_f32((uint32_t)v297) - *(float_u *)&local_348[80];
                    v313 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v312), 0x40490fdb, 0xc0490fdb));
                    v314 = fmodf(v313 + v312, 6.2831855f);
                    v315 = as_f32((uint32_t)v311) - *(float_u *)&local_348[16];
                    v316 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v315), 0x40490fdb, 0xc0490fdb));
                    v317 = fmodf(v316 + v315, 6.2831855f);
                    v318 = *(uint128_t *)&local_348[48];
                    *(uint8_t *)local_379 = 0;
                    local_108 = v318;
                    v319 = sub_14541de30(*(uint64_u *)&local_348[32], a3, (uint32_t)v229, &local_108, (uint32_t)*(uint64_u *)&local_348[200], (uint32_t)*(uint128_t *)&local_348[384], local_394, v257, local_379);
                    v320 = *(uint128_t *)&local_348[96];
                    v321 = *(uint32_u *)&local_368[24];
                    if ((uint8_t)v319 != 0) {
                        if (local_394 == local_398) {
                            v322 = (v255 == -1) & local_37a;
                            if (v322 == 0) {
                                v319 = (v319 & 0xffffffffffffff00) | v322;
                                goto L_b50;
                            }
                        }
                        if ((*(uint8_t *)&local_379[15] & 1) == 0) {
                            v323 = local_394;
                            v324 = local_398;
                            v319 = (uint64_t)(uint32_t)(v323 < v324 ? v323 : v324) << 6;
                            v325 = (uint32_t)*(uint8_t *)*(uint64_u *)&local_348[336] << 4;
                            *(uint128_t *)&local_198[32] = *(uint128_t *)(g_1466dea90 + v325);
                            *(uint128_t *)&local_198[16] = v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2));
                            v326 = *(uint128_u *)&local_348[368] & u128(0x100000001, 0x100000001);
                            v327 = v_select32x4(v_eq32x4(v326, 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v328 = v_select32x4(v_sub32x4(0, v326), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v329 = *(uint128_t *)&local_198[32];
                            v330 = v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_198[16] & u128(0x200000002, 0x200000002), 0), v328, v135 ^ v328), v329);
                            v331 = v_fmul32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v327, v135 ^ v327), v329);
                            v332 = v_shuffle32x4(v330, v330, 1, 0, 7, 7);
                            v333 = *(uint32_u *)(g_1466dea98 + v325);
                            v334 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v332, v331), v_fadd32x4(v331, v332), 0, 4, 1, 5), v_shuffle32x4(v333, v333, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)(v179 + v319), *(uint128_u *)&local_348[48])), 0, 0, 1, 2, 7);
                            v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
                            if (*(float_u *)&local_348[124] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7)))) {
                                v320 = *(uint128_t *)&local_348[96];
                                goto L_b50;
                            }
                        }
                        v336 = local_394;
                        v337 = v336 < (int32_t)local_398;
                        v240 = v336;
                        v241 = 0;
                        v242 = (uint32_t)-(int32_t)v337 | 1;
                        v236 = v337;
                        v238 = local_388;
                        v243 = *(uint128_t *)&local_348[16];
                        v239 = local_380;
                        v235 = *(uint32_u *)&local_379[9];
                        v231 = v321;
                        v237 = local_384;
                        v177 = *(uint128_t *)&local_348[176];
                        v181 = *(uint128_t *)&local_348[160];
                        v178 = *(uint128_t *)&local_348[144];
                        break;
                    }
                L_b50:
                    v338 = *(uint128_t *)&local_198[64];
                    v339 = v_shuffle32x4(v_fmul32x4(v320, *(uint128_u *)&local_348[288]), 0, 0, 1, 2, 7);
                    v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v338, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7)), *(uint128_u *)&local_348[272])) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v341 = local_394;
                        v342 = *(uint32_u *)local_38c;
                        v236 = a3->f0x1_8 == 0 ? (uint32_t)*(uint8_t *)local_390 : 1;
                        v238 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v341 == a3->f0x18_32);
                        *(uint32_u *)local_38c = ((uint64_t)v342 & 0xffffffffffffff00) | ((uint8_t)v342 & (v341 == *(uint32_u *)&local_379[1]));
                        v240 = v341;
                        v241 = 1;
                        v242 = 0xffffffff;
                        v243 = *(uint128_t *)&local_348[16];
                        v239 = local_380;
                        v235 = *(uint32_u *)&local_379[9];
                        v231 = v321;
                        v237 = local_384;
                        v177 = *(uint128_t *)&local_348[176];
                        v181 = *(uint128_t *)&local_348[160];
                        v178 = *(uint128_t *)&local_348[144];
                        break;
                    }
                    v343 = *(uint128_t *)&local_198[96];
                    v344 = v_shuffle32x4(v_fmul32x4(v343, *(uint128_u *)&local_198[128]), 0, 0, 1, 2, 7);
                    v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v338, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7)), *(uint128_u *)&local_198[112])) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v346 = *(uint32_u *)local_38c;
                        v236 = a3->f0x1_8 == 0 ? (uint32_t)*(uint8_t *)local_390 : 0;
                        v347 = local_398;
                        v238 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v347 == a3->f0x18_32);
                        *(uint32_u *)local_38c = ((uint64_t)v346 & 0xffffffffffffff00) | ((uint8_t)v346 & (v347 == *(uint32_u *)&local_379[1]));
                        v241 = 1;
                        v242 = 1;
                    } else {
                        if (*(uint8_t *)local_379 == 0) {
                            v348 = as_f32((uint32_t)v317) - v316;
                            v187 = *(ptr_u *)&local_348[32];
                            v230 = *(uint32_u *)&local_348[76];
                            v349 = (uint32_t)v_select32x4(insert128(v317, (uint32_t)-(int32_t)(v348 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v317, as_u32(v348), 0, 32));
                            v350 = v_shuffle32x4(v349, v349, 0, 0, 0, 0);
                            if ((v_fcmp_olt32x4(*(uint128_t *)&local_348[416], v350) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v351 = *(uint128_t *)&local_348[208];
                                if ((v_fcmp_olt32x4(v350, v351) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v311 = *(uint128_t *)&local_348[16];
                                } else {
                                    v311 = *(uint128_t *)&local_348[16];
                                    if ((local_37b & 1) != 0 && (*(uint8_t *)&local_368[16] & 1) == 0) {
                                        v352 = a3->f0x50_f32;
                                        if (!(0.0f > v352)) {
                                            v353 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)&local_348[256]);
                                            v354 = v_fmul32x4(v353, v353);
                                            *(uint32_u *)&local_368[16] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7))) > v352 * v352 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_368[16];
                                            v319 = 1;
                                        } else {
                                            v319 = (v319 & 0xffffffffffffff00) | 1;
                                            *(uint32_u *)&local_368[16] = v319;
                                        }
                                    }
                                }
                            } else {
                                v355 = *(uint8_t *)(v246 + 50);
                                v351 = *(uint128_t *)&local_348[208];
                                local_398 = v229;
                                *(uint128_t *)&local_348[144] = v320;
                                v356 = v135 ^ *(uint128_u *)(g_1466dea90 + (v355 << 4));
                                v357 = (*(uint8_t *)&local_368[16] & 1) == 0 ? (uint32_t)v229 : local_384;
                                local_384 = v357;
                                *(uint128_t *)&local_348[352] = v356;
                                v319 = v357;
                                v234 = v244;
                            }
                            v358 = as_f32((uint32_t)v314) - v313;
                            v359 = (uint32_t)v_select32x4(insert128(v314, (uint32_t)-(int32_t)(v358 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v314, as_u32(v358), 0, 32));
                            v360 = v_shuffle32x4(v359, v359, 0, 0, 0, 0);
                            if ((v_fcmp_olt32x4(v360, v351) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                if ((v_fcmp_olt32x4(*(uint128_t *)&local_348[416], v360) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (local_37b & 1) != 0 && (*(uint8_t *)&local_368[20] & 1) == 0) {
                                    v361 = a3->f0x50_f32;
                                    if (!(0.0f > v361)) {
                                        v362 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)&local_348[256]);
                                        v363 = v_fmul32x4(v362, v362);
                                        *(uint32_u *)&local_368[20] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7))) > v361 * v361 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_368[20];
                                    } else {
                                        *(uint32_u *)&local_368[20] = (v319 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            } else {
                                v364 = *(uint8_t *)(v246 + 50);
                                local_394 = v229;
                                *(uint128_t *)&local_348[80] = v297;
                                *(uint128_t *)&local_348[176] = v343;
                                v365 = *(uint128_t *)(g_1466dea90 + (v364 << 4));
                                local_380 = (*(uint8_t *)&local_368[20] & 1) == 0 ? (uint32_t)v229 : local_380;
                                *(uint128_t *)&local_348[160] = v365;
                                v234 = v244;
                            }
                            if ((local_399 & 1) != 0) {
                                v240 = local_394;
                                v236 = *(uint32_u *)local_390;
                                v238 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
                            } else {
                                if ((*(uint8_t *)local_38c & 1) == 0) {
                                    if (v234 != v321) goto continue_14541ccd5;
                                    v366 = local_394;
                                    v234 = v321;
                                    v240 = v366;
                                    v241 = 0;
                                    v242 = ((uint64_t)(v366 != v321) << 1) - 1;
                                    v236 = *(uint32_u *)local_390;
                                    v238 = local_388;
                                    v243 = v311;
                                    v239 = local_380;
                                    v235 = *(uint32_u *)&local_379[9];
                                    v231 = v321;
                                    v237 = local_384;
                                    v177 = *(uint128_t *)&local_348[176];
                                    v181 = *(uint128_t *)&local_348[160];
                                    v178 = *(uint128_t *)&local_348[144];
                                    break;
                                }
                                v240 = local_394;
                                v236 = *(uint32_u *)local_390;
                                v238 = local_388;
                            }
                            v241 = 0;
                            v242 = 0;
                            v243 = v311;
                            v239 = local_380;
                            v235 = *(uint32_u *)&local_379[9];
                            v231 = v321;
                            v237 = local_384;
                            v177 = *(uint128_t *)&local_348[176];
                            v181 = *(uint128_t *)&local_348[160];
                            v178 = *(uint128_t *)&local_348[144];
                            break;
                        }
                        v241 = 0;
                        v242 = 0;
                        v236 = *(uint32_u *)local_390;
                        v238 = local_388;
                    }
                    v240 = local_394;
                    v243 = *(uint128_t *)&local_348[16];
                    v239 = local_380;
                    v235 = *(uint32_u *)&local_379[9];
                    v231 = v321;
                    v237 = local_384;
                    v177 = *(uint128_t *)&local_348[176];
                    v181 = *(uint128_t *)&local_348[160];
                    v178 = *(uint128_t *)&local_348[144];
                    break;
                continue_14541ccd5:
                    v367 = (uint32_t)v229 + 1;
                    v368 = v_fadd32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), *(uint128_u *)&local_348[80]);
                    v369 = v_fmul32x4(v368, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v370 = v_fround_rdn32x4(v369);
                    v371 = v_fround_rne32x4(v369);
                    v372 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v370, u128(0x3f0000003f000000, 0x3f0000003f000000)), v368);
                    v373 = v_fmuladd32x4(v371, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v368);
                    v374 = v_fmul32x4(v372, v372);
                    v375 = v_fmuladd32x4(v374, v_fmuladd32x4(v374, v_fmuladd32x4(v374, v_fmuladd32x4(v374, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v376 = *(uint128_t *)&local_348[368];
                    v377 = v_fmul32x4(v373, v373);
                    v378 = v_fmuladd32x4(v377, v_fmuladd32x4(v377, v_fmuladd32x4(v377, v_fmuladd32x4(v377, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint128_t *)&local_348[16] = v311;
                    v379 = v_fadd32x4(v311, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
                    v380 = v_fmul32x4(v379, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v381 = v_fround_rdn32x4(v380);
                    v382 = v_fround_rne32x4(v380);
                    v383 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v381, u128(0x3f0000003f000000, 0x3f0000003f000000)), v379);
                    v384 = v_fmuladd32x4(v382, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v379);
                    v385 = v_fmul32x4(v383, v383);
                    v386 = v_fmuladd32x4(v385, v_fmuladd32x4(v385, v_fmuladd32x4(v385, v_fmuladd32x4(v385, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v387 = v_fmul32x4(v384, v384);
                    v388 = v_fmuladd32x4(v387, v_fmuladd32x4(v387, v_fmuladd32x4(v387, v_fmuladd32x4(v387, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v389 = *(float_u *)&local_348[136];
                    v390 = as_f32((uint32_t)*(uint128_t *)&local_198[80]);
                    v215 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v376 & v_ftosi_rtz32x4(v371), 0), v_fmuladd32x4(v_fneg32x4(v373), v378, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v378, v373)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v376 & v_ftosi_rtz32x4(v370), 0), v_fmuladd32x4(v_fneg32x4(v372), v375, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v375, v372)), 0, 4, 1, 5);
                    v391 = *(uint128_t *)&local_348[48];
                    v218 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v376 & v_ftosi_rtz32x4(v382), 0), v_fmuladd32x4(v_fneg32x4(v384), v388, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v388, v384)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v376 & v_ftosi_rtz32x4(v381), 0), v_fmuladd32x4(v_fneg32x4(v383), v386, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v386, v383)), 0, 4, 1, 5);
                    v392 = v_shuffle32x4(v_fmul32x4(v215, v391), 0, 0, 1, 2, 7);
                    v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                    v394 = v_shuffle32x4(v_fmul32x4(v218, v391), 0, 0, 1, 2, 7);
                    v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                    if (v367 == (uint32_t)v17) {
                        v235 = *(uint32_u *)&local_379[9];
                        v231 = v321;
                        v236 = *(uint32_u *)local_390;
                        v237 = local_384;
                        v238 = local_388;
                        v177 = *(uint128_t *)&local_348[176];
                        v181 = *(uint128_t *)&local_348[160];
                        v178 = *(uint128_t *)&local_348[144];
                        v239 = local_380;
                        v240 = local_394;
                        v241 = 0;
                        v242 = 0;
                        v243 = *(uint128_t *)&local_348[16];
                        break;
                    }
                    v227 = *(float_u *)&local_348[72];
                    v228 = *(float_u *)&local_348[140] - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v390) & as_u32(f32_fma(v389, *(float_u *)&local_348[132], v389) * v390));
                    v229 = v367;
                    xmm11 = *(uint128_t *)&local_348[256];
                    r10 = __clobbered_r10;
                    v231 = v321;
                    v232 = v135 ^ v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7));
                    v233 = v135 ^ v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7));
                }
                if ((*(uint8_t *)local_38c & 1) != 0) {
                    a1 = *(ptr_u *)&local_348[112];
                    v396 = *(uint64_u *)&local_379[1];
                    local_398 = v396;
                    v397 = 1;
                    v242 = ((uint64_t)((uint32_t)v240 != v396) << 1) - 1;
                    v235 = (v235 & 0xffffffffffffff00) | 1;
                    v240 = v396;
                    goto L_b117;
                }
                v398 = v234;
                v399 = v239;
                a1 = *(ptr_u *)&local_348[112];
                *(uint64_u *)&local_379[1] = v398;
                goto L_b80;
            }
            if (f32_lessgreater(v188, 0.0f)) {
                v400 = local_388;
                v401 = *(ptr_u *)&local_348[192];
                v236 = *(uint32_u *)local_390;
                if (v184 < 0 || (uint32_t)v63 != a3->f0x18_32) {
                    v402 = v_fcmp_oeq32x4(0, *(uint128_u *)v401);
                    local_399 = v400;
                    *(uint32_u *)local_38c = 0;
                    local_398 = v63;
                    v403 = (uint32_t)v63;
                    v235 = ((uint64_t)v189 & 0xffffffffffffff00) | ((v63 == v183) & ((~(uint8_t)movemask32x4(v402) & 7) != 0));
                    v399 = v63;
                    v240 = v63;
                    v241 = 0;
                    v231 = v183;
                    v242 = 0;
                    v237 = v63;
                    v238 = v400;
                    v243 = v144;
                    *(uint64_u *)&local_379[1] = v403;
                    goto L_b80;
                }
                v235 = *(uint32_u *)&local_379[9];
                local_399 = 1;
                *(uint32_u *)local_38c = 0;
                local_398 = v63;
                v404 = (uint32_t)v63;
                v399 = v63;
                v240 = v63;
                v241 = 0;
                v231 = v183;
                v242 = 0;
                v237 = v63;
                v238 = ((uint64_t)v400 & 0xffffffffffffff00) | 1;
                v243 = v144;
                *(uint64_u *)&local_379[1] = v404;
                goto L_b80;
            }
        }
        v405 = local_388;
        v236 = *(uint32_u *)local_390;
        v235 = *(uint32_u *)&local_379[9];
        *(uint32_u *)local_38c = 0;
        local_398 = v63;
        *(uint64_u *)&local_379[1] = (uint32_t)v63;
        local_399 = v405;
        v399 = v63;
        v240 = v63;
        v241 = 0;
        v231 = v183;
        v242 = 0;
        v237 = v63;
        v238 = v405;
        v243 = v144;
    L_b80:
        if (((uint8_t)v235 & 1) == 0) {
            v406 = local_398;
            v407 = *(ptr_u *)&local_348[40];
            *(uint8_t *)(v407 + 2) = ((uint32_t)v240 != v406) | v241;
            *(uint8_t *)(v407 + 3) = v241;
            v408 = v406;
            v239 = v399;
            goto L_b82;
        }
        v397 = 0;
        v239 = v399;
    L_b117:
        v409 = a3->f0x1c_32;
        if (v409 == -1) {
            v408 = local_398;
        } else if (v409 != v231) {
            v408 = local_398;
        } else {
            v410 = local_398;
            *(uint64_u *)&local_379[1] = (uint32_t)*(uint64_u *)&local_379[1] - 1;
            v240 = v240 - (uint32_t)((uint32_t)v240 == v231);
            v408 = v410 - (v410 == v231);
        }
        v411 = *(ptr_u *)&local_348[40];
        *(uint8_t *)(v411 + 2) = (v240 != v408) | v241;
        *(uint8_t *)(v411 + 3) = v241;
        if (v397 != 0) goto L_b84;
    L_b82:
        if (v242 == 0) {
            if (a3->f0x3_8 != 1) {
                v242 = 0;
            } else if (a3->f0x1_8 != 1 || (v240 > v408 ? v240 : v408) >= *(int32_u *)&local_348[68]) {
                v242 = ((uint64_t)(v240 >= v408) << 1) - 1;
            } else {
                v242 = -(uint32_t)(uint8_t)v236 | 1;
            }
        }
        if (a3->f0x4_8 == 1) {
            local_380 = v239;
            local_384 = v237;
            if ((uint8_t)sub_144ed25d0(a1->f0x9c_32) == 0 || v242 != 0) {
                v236 = (uint32_t)v236;
                v238 = v238;
                v235 = (uint32_t)v235;
                v237 = local_384;
                v239 = local_380;
            } else {
                if (v240 != v408) {
                    v238 = v238;
                    v235 = (uint32_t)v235;
                    v239 = local_380;
                    v237 = local_384;
                    v242 = ((uint64_t)(v240 >= v408) << 1) - 1;
                    v236 = (uint32_t)v236;
                    goto L_b86;
                }
                v242 = 0;
                v408 = v240;
                v236 = (uint32_t)v236;
                v238 = v238;
                v235 = (uint32_t)v235;
                v237 = local_384;
                v239 = local_380;
            }
        }
    L_b84:
        if (a3->f0x0_8 == 1 && v242 == 0) {
            v412 = *(uint32_u *)&local_348[68];
            if ((uint32_t)v240 != v412 || v408 >= v240) {
                if ((uint32_t)v408 != v412) {
                    v242 = -(uint32_t)(uint8_t)v236 | 1;
                } else if (v240 < v408) {
                    v408 = v412;
                    v242 = 0xffffffff;
                    v236 = (v236 & 0xffffffffffffff00) | 1;
                } else {
                    v242 = -(uint32_t)(uint8_t)v236 | 1;
                }
            } else {
                v240 = v412;
                v242 = 1;
                v236 = 0;
            }
        }
    L_b86:
        if ((local_399 & 1) != 0) {
            if ((uint8_t)v238 != 0) {
                *(uint64_u *)&local_379[1] = (uint32_t)*(uint64_u *)&local_379[1] - 1;
                v240 = v240 - 1;
                v408 = v408 - 1;
            }
        } else {
            v238 = 0;
        }
        v108 = *(ptr_u *)&local_348[40];
        v413 = *(uint64_u *)&local_379[1];
        v108->f0x20_32 = *(uint128_t *)&local_348[80];
        v414 = *(uint128_t *)&local_348[352];
        v108->f0x24_32 = v243;
        *(uint128_t *)((void *)v108 + 48) = v177;
        *(uint128_t *)((void *)v108 + 64) = v181;
        *(uint128_t *)((void *)v108 + 80) = v178;
        *(uint128_t *)((void *)v108 + 96) = v414;
        v108->f0x8_32 = v240;
        v108->f0xc_32 = v408;
        v108->f0x10_32 = v239;
        v108->f0x14_32 = v237;
        v108->f0x18_32 = v242;
        v108->f0x1c_32 = v413;
        v108->f0x0_8 = v236;
        v415 = (uint8_t)*(uint32_u *)local_38c & 1;
        v108->f0x28_32 = local_34c;
        v108->f0x3_8 = v241;
        v108->f0x4_8 = v238;
        v108->f0x5_8 = (uint8_t)v235 & 1;
        v108->f0x6_8 = v415;
    }
    return (uint64_t)v108;
}

int8_t sub_14541de30(struct s_14541de30_0 *a1, struct s_14541de30_1 *a2, int32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v18, *v30;
    float v2, v8, v11, v12, v15, v16, v17, v23, v24;
    int32_t v3, v4, v19, v20;
    uint32_t v5, v21, v29;
    uint128_t v6, v9, v10, v13, v14, v25, v26, v27, v28;
    bool v7;
    uint64_t v22;
    uint8_t v31;

    v1 = (void *)a9;
    v2 = as_f32(a6);
    v3 = a7;
    v4 = a8;
    v5 = a5;
    if (a2->f0x1_8 != 1) {
        return 0;
    }
    v6 = *(uint128_t *)a4;
    if ((int32_t)(v5 + 1) < a3 || a2->f0x5_8 == 1) {
        v7 = !(a2->f0xa4_f32 >= 0.0f);
        if (v7) {
            v8 = a2->f0x2c_f32;
        } else {
            v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint64_t)(a1->f0x14_32 - 1) << 6) + 32), v6);
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v8 = a2->f0x2c_f32;
            if (*(float_u *)&g_14a94fad4 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) - v8) {
                return 0;
            }
        }
        v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)a3 << 6) + 32), v6);
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) - v8;
        if (!(v17 > as_f32((uint32_t)sub_140920dd0(a2)))) {
            return 0;
        }
        v18 = (void *)a1 + 32;
        if (v7 && a2->f0x7_8 != 1) {
            v19 = v3 < v4 ? v3 : v4;
            v20 = v5 - v19;
            v21 = v20 < 0 ? v19 - v5 : (uint32_t)v20;
            if (v21 > 1) {
                v22 = (uint32_t)v19;
                return 1;
            }
            if (((uint8_t)v21 & 1) == 0) {
                v23 = 1.0f;
                v24 = v2;
                v22 = (uint32_t)v19;
            } else {
                if (!(1.0f > v2)) {
                    v22 = (uint32_t)v19;
                    return 1;
                }
                v22 = (uint64_t)(uint32_t)v19 << 6;
                v25 = v_fsub32x4(*(uint128_t *)(v18 + v22), v6);
                v26 = v_fmul32x4(v25, v25);
                v23 = 2.25f;
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            }
            if (v23 > v24) {
                return 0;
            }
            return 1;
        }
        v27 = v_fsub32x4(*(uint128_t *)(v18 + ((uint64_t)(uint32_t)(v3 < v4 ? v3 : v4) << 6)), v6);
        v28 = v_fmul32x4(v27, v27);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 1.0f)) {
            return 0;
        }
        v29 = a2->f0xa0_32 - 2;
        if (v29 > 6) {
            v30 = (void *)&g_14a94fab0;
        } else {
            v30 = *(ptr_u *)(g_14641cdc8 + ((uint64_t)v29 << 3));
        }
        v31 = 1;
        if (!(v17 > *(float_u *)v30)) {
            return v31;
        }
        *(uint8_t *)v1 = 1;
        return v31;
    }
    return 0;
}

uint64_t sub_14541e090(void *a1, struct s_14541e090_1 *a2, struct s_14541e090_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v12, v17;
    void *v2, *v14, *v15, *v16;
    uint128_t v3, v8, v9, v10, v13, v19, v20, v21, v26, v27, v28, v29, v31, v33, v34, v35, v38, v40, v41,
        v42, v43, v46, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65,
        v67, v68, v69, v70, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v85, v86, v87, v88, v89,
        v90, v91;
    float v5, v6, v7, v30, v36, v37, v39, v44, v47, v50, v64, v66, v71, v76;
    uint8_t v11, v84;
    int32_t v18;
    uint32_t v22, v23, v25, v32, v83;
    bool v24, v45;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (uint64_t)(uint32_t)a4 << 6;
    v2 = (void *)a2 + v1;
    v3 = *(uint128_t *)(v2 + 32);
    v4 = (uint32_t)*(uint8_t *)(v2 + 82) << 4;
    v5 = (float)(int32_t)(uint32_t)*(uint8_t *)(v2 + 78) * 0.0625f;
    v6 = (float)(int32_t)(uint32_t)*(uint8_t *)(v2 + 79) * 0.0625f;
    v7 = v6 + v5;
    if (a3->f0xc_8 == 1) {
        v8 = v_fsub32x4(v3, *(uint128_u *)((void *)a3 + 96));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = 2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    } else {
        v11 = 0;
    }
    v12 = a3->f0x3c_64;
    v13 = *(uint128_t *)(g_1466dea90 + v4);
    v14 = (void *)a7;
    v15 = (void *)a6;
    v16 = (void *)a5;
    v17 = (uint64_t)a2 + 32;
    if (as_f32((uint32_t)(v12 >> 32)) > 0.0f || as_f32((uint32_t)v12) > 0.0f) {
        if (v11 == 0) {
            v18 = a3->f0x18_32;
            if (v18 > -1 && v18 < (int32_t)a2->f0x14_32) {
                v19 = v_fsub32x4(v3, *(uint128_u *)(v17 + ((int64_t)v18 << 6)));
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v11 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            }
            v22 = a3->f0x1c_32;
            v23 = a3->f0xb0_32;
            v24 = v22 != -1;
            if (v24 || v11 != 0) {
                if (v11 != 0) goto L_b12;
                v25 = v24 ? v22 : v23;
            } else {
                v25 = v23;
            }
            if (v25 != -1 && (int32_t)v25 < (int32_t)a2->f0x14_32) {
                v26 = v_fsub32x4(v3, *(uint128_u *)(v17 + ((uint64_t)v25 << 6)));
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v11 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            }
        }
    L_b12:
        if (v11 != 0) {
            v29 = 0;
            v30 = 0.0f;
        } else {
            v31 = a3->f0x44_64;
            v32 = a3->f0x30_32;
            if (a4 >= 1 && (int32_t)(a2->f0x14_32 - 1) > a4) {
                v33 = v_fsub32x4(v3, *(uint128_u *)(v2 - 32));
                v34 = v_fsub32x4(*(uint128_t *)(v2 + 96), v3);
                v35 = sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3));
                v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)sub_144f7b090(v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3)));
                v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v38 = fmodf(v37 + v36, 6.2831855f);
                v39 = as_f32((uint32_t)v38) - v37;
                v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
                v41 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                v42 = ((float (*)(FD_ANYARGS))sub_14541e760)(insert128(v41, as_u32(f32_max_x86(as_f32((uint32_t)v41), as_f32((uint32_t)v40))), 0, 32), 0.9599311f, 1.5707964f, 0.0f, v32, 1,   &v1);
                v32 = v42;
            }
            v43 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 1, 0, 6, 7), (uint128_t)v12), v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = v44 > v7;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v45;
            v46 = (uint128_t)as_u32(1.0f / v44);
            v29 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_fmul32x4(v43, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v43);
            v47 = a3->f0x4c_f32;
            v48 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
            v30 = as_f32((uint32_t)v48) + as_f32((uint32_t)v29);
            if (v47 > 0.0f) {
                v49 = *(uint128_t *)((void *)a3 + 96);
                v50 = v47 * v47;
                v51 = (uint128_t)as_u32(v5 - as_f32((uint32_t)v48));
                v52 = (uint128_t)as_u32(v6 - as_f32((uint32_t)v29));
                v53 = v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fneg32x4(v49)));
                v54 = v_fmul32x4(v53, v53);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if (v50 > as_f32((uint32_t)v55)) {
                    if (as_f32((uint32_t)v48) > 0.5f) {
                        v56 = ((float (*)(FD_ANYARGS))sub_14541e760)(v55, 0.0f, v50, 0.0f, 0x3f400000, 1,   &v1);
                        v48 = insert128(v48, as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)v56), as_f32((uint32_t)v48), as_f32((uint32_t)v48)), 0.5f)), 0, 32);
                    }
                }
                v57 = v_fsub32x4(v_fmuladd32x4(v13, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v3), v49);
                v58 = v_shuffle32x4(v29, v48, 0, 4, 2, 3);
                v59 = v_fmul32x4(v57, v57);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                if (!(v50 > as_f32((uint32_t)v60))) {
                    v29 = v58;
                } else if (as_f32((uint32_t)v29) > 0.5f) {
                    v61 = ((float (*)(FD_ANYARGS))sub_14541e760)(v60, 0.0f, v50, 0.0f, 0x3f400000, 1,   &v1);
                    v29 = v_shuffle32x4(v58, insert128(v61, as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)v29), as_f32((uint32_t)v61), as_f32((uint32_t)v29)), 0.5f)), 0, 32), 4, 1, 2, 3);
                } else {
                    v29 = v58;
                }
            }
        }
    } else if (v11 != 0 || a3->f0x6_8 != 1) {
        v30 = 0.0f;
        v29 = 0;
    } else {
        v62 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v3);
        *(uint128_t *)v16 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v3);
        *(uint128_t *)v15 = v62;
        v63 = *(uint128_t *)v16;
        v64 = *(float_u *)&g_14a94fae4;
        v65 = *(uint128_t *)(v17 + ((uint64_t)(a2->f0x14_32 - 1) << 6));
        v66 = v64 * v64;
        v67 = v_fsub32x4(v65, v63);
        v68 = v_fmul32x4(v67, v67);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > v66) || (v69 = v_fsub32x4(v65, v62), v70 = v_fmul32x4(v69, v69), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) > v66))) {
            v30 = 0.0f;
        } else {
            v71 = a3->f0x30_f32;
            if (a1 != NULL) {
                local_f8 = *(uint128_t *)(a1 + 112);
                sub_144dc3790(&local_f8, local_e8);
                v17 = (uint64_t)local_e8;
            }
            v72 = *(uint128_t *)v17;
            v73 = v_fsub32x4(v72, v3);
            v74 = insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, v71)), 0, 32);
            v75 = v_fmul32x4(v73, v73);
            v76 = a3->f0x54_f32;
            v30 = f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f <= v7), 0, 32), v_select32x4(insert128(0x3dfae147, (uint32_t)-(int32_t)(0.122499995f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))), 0, 32), (uint128_t)as_u32(v71), v74), v74)), (v7 - v71) * 0.5f));
            if (v76 > 0.0f && (a2->f0x2030_8 & 0x10) != 0) {
                v77 = v_fsub32x4(v72, v63);
                v78 = v_fsub32x4(v72, v62);
                v79 = v_fmul32x4(v77, v77);
                v80 = v_fmul32x4(v78, v78);
                v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)sub_14541e760(insert128(v81, as_u32(f32_min_x86(as_f32((uint32_t)v81), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))))), 0, 32), 0.0f, v76 * v76, 0.0f, v30, 0));
            }
        }
        v82 = *(uint128_t *)((void *)a3 + 128);
        v83 = movemask32x4(v_fcmp_oeq32x4(v82, 0));
        v29 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0);
        v84 = ~(uint8_t)v83;
        v1 = ((uint64_t)v83 & 0xffffffffffffff00) | v84;
        if ((v84 & 7) != 0) {
            v85 = v_fsub32x4(v82, v3);
            v86 = v_fmul32x4(v85, v85);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v87)) {
                v29 = 0;
                v30 = 0.0f;
            } else if (6.25f > as_f32((uint32_t)v87)) {
                v88 = ((float (*)(FD_ANYARGS))sub_14541e760)(v87, 1.0f, 6.25f, 0.0f, v30, 0,   &v1);
                v89 = (uint32_t)v88;
                v30 = as_f32((uint32_t)v88);
                v29 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            }
        }
    }
    *(float_u *)v14 = f32_max_x86(*(float_u *)v14, v30);
    v90 = (uint128_t)as_u32(v5 - as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)));
    *(uint128_t *)v16 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v3);
    v91 = (uint128_t)as_u32(v6 - as_f32((uint32_t)v29));
    *(uint128_t *)v15 = v_fmuladd32x4(v13, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v3);
    return v1;
}
