#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ffcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140358c00.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140668840.h"
#include "unsorted/140fefe90.h"
#include "unsorted/141184770.h"
#include "unsorted/1411c1420.h"
#include "unsorted/14337c4d0.h"
#include "unsorted/14337c590.h"
#include "unsorted/144d9df50.h"
#include "unsorted/144e52490.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1455db8cc.h"

float sub_1454ffcd0(void)
{
    int32_t v1, v137, v145;
    float v2, v32, v34, v38, v39, v40, v42, v43, v88, v89, v90, v91, v92, v93, v94, v95, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v138, v146, v147, v148, v174, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v247, v263;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v41, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v132, v133, v135, v136, v139, v140,
        v141, v142, v143, v144, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v264, v265, v270, v271, v272, v273, v274,
        v275, v276, v280, v282, v283, v284, v285, v286, v287, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311,
        v312, v313, v314, v315, v316, v317, v318, v319, v321, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360,
        v361, v362, v363, v364, v365, v366, v367, v372, v373;
    uint8_t v37, v269, v370;
    uint64_t v134, v266, v268, v277, v278, v279, v281, v288, v369, v371;
    bool v175;
    uint32_t v267, v368;
    double v320;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint32_u *)&g_146b16394;
    if (*(uint8_t *)&g_148617fe0 != 1) {
        *(uint8_t *)&g_148617fe0 = 1;
        v2 = f32_min_x86(1.0f, (float)(int32_t)((uint32_t)(v1 + 285) % 365) * 0.002739726f);
        v3 = (uint128_t)as_u32(v2 * 4.0f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (uint128_t)as_u32(v2 * 6.2831855f);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = v_fmuladd32x4(v_fmul32x4(v8, v9), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v12 = v6 & u128(0x100000001, 0x100000001);
        v13 = v_select32x4(v_eq32x4(v12, 0), v11, v10);
        v14 = v_select32x4(v_sub32x4(0, v12), v11, v10);
        v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_fmul32x4(v16, 0x3f800000);
        v18 = v_fmul32x4(v15, 0x3f800000);
        v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
        v20 = v_fadd32x4(v18, v19);
        v21 = v_fmul32x4(v15, u128(0x3f6adfc83ecbaaf0, 0x3f6adfc800000000));
        v22 = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v_fsub32x4(v19, v18), 5, 1, -1, 3);
        v23 = v_fmul32x4(u128(0x3f6adfc83ecbaaf0, 0x3f6adfc800000000), v16);
        v24 = v_fmul32x4(u128(0xbecbaaf03f6adfc8, 0xbecbaaf000000000), v16);
        *(uint128_t *)&g_148759990 = v22;
        v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
        v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
        v27 = v_fadd32x4(v21, v25);
        v28 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v21), v27, 0, 4, 1, 5), v_shuffle32x4(u128(0x3ecbaaf03ecbaaf0, 0x3ecbaaf03ecbaaf0), v27, 0, 1, 5, 7), 2, 1, 4, 6);
        v29 = v_fmul32x4(v15, u128(0xbecbaaf03f6adfc8, 0xbecbaaf000000000));
        *(uint128_t *)&g_1487599a0 = v28;
        v30 = v_fadd32x4(v29, v26);
        v31 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v29), v30, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f6adfc83f6adfc8, 0x3f6adfc83f6adfc8), v30, 0, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)&g_1487599b0 = v31;
    } else {
        v28 = *(uint128_t *)&g_1487599a0;
        v22 = *(uint128_t *)&g_148759990;
        v31 = *(uint128_t *)&g_1487599b0;
    }
    sub_144f2b0e0(&local_d8);
    v32 = *(float_u *)&g_14861830c;
    v33 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_148618314, (uint128_t)*(uint32_u *)&g_148618304, 0, 4, 2, 3);
    v34 = v32 - *(float_u *)&g_148618310;
    v35 = v_fdiv32x4(v_fsub32x4(local_d8, v33), v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_148618318, (uint128_t)*(uint32_u *)&g_148618308, 0, 4, 2, 3), v33));
    v36 = v_fcmp_olt32x4(v35, 0);
    v37 = movemask64x2(v_shuffle32x4(v36, v36, 0, 0, 5, 5));
    if ((v37 & 2) != 0) {
        v38 = 0.0f;
    } else {
        v38 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)));
    }
    if ((v37 & 1) != 0) {
        v39 = 0.0f;
    } else {
        v39 = f32_min_x86(1.0f, as_f32((uint32_t)v35));
    }
    v40 = *(float_u *)&g_14861831c;
    v41 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
    v42 = f32_fma(0.017453292f, f32_fma(v38, v34, -v32), 1.5707964f);
    v43 = f32_fma(v39, *(float_u *)&g_148618320 - v40, v40) * 0.017453292f;
    v44 = v_shuffle32x4(v22, v31, 0, 4, 1, 5);
    v45 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v22, v31, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(0, v_shuffle32x4(v44, v41, 2, 6, 3, 7), v_shuffle32x4(v44, v41, 0, 4, 1, 5)));
    v46 = sinf(v42);
    v47 = insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)as_u128(sinf(v43)))), 0, 32);
    v48 = insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)as_u128(cosf(v43)))), 0, 32);
    local_158 = v45;
    local_148 = v_shuffle32x4(v48, v47, 0, 4, 2, 3);
    v49 = v_shuffle32x4(v48, v47, 0, 4, -1, -1);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v_shuffle32x4(v49, v48, 0, 1, 2, 4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
    v55 = (uint64_t)v45;
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
    v61 = v_shuffle32x4(v_fmul32x4(v54, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    *(uint128_t *)local_128 = as_u128(atan2f(f32_fma(-as_f32((uint32_t)v60), as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3)), as_f32((uint32_t)v54) * as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3))), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
    v63 = v_shuffle32x4(v_fmul32x4(v54, 0xbf80000000000000), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65);
    if ((v_fcmp_ugt32x4(v66, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v67 = 0x3f800000;
        v68 = 0x3f80000000000000;
        v69 = u128(0x3f800000, 0x0);
    } else {
        v70 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
        v72 = rsqrtps(v71);
        v73 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
        v74 = v_fmul32x4(v65, v65);
        v75 = v_fmuladd32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v74, v74), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v76 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v70), 0x3f800000, v54);
        v77 = v_fmuladd32x4(u128(0x800000003f800000, 0x8000000080000000), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(0xbf800000, v_shuffle32x4(v76, v76, 2, 0, 5, 7)));
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v66)), 0, 32) & v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v75, v73)));
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
        v84 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
        v85 = v_shuffle64x2(v83, v83, 1, 2);
        v86 = cosf(v82);
        v87 = sinf(v82);
        v88 = 1.0f - as_f32((uint32_t)v86);
        v89 = as_f32((uint32_t)v83) * v88;
        v90 = as_f32((uint32_t)v85) * as_f32((uint32_t)v87);
        v91 = as_f32((uint32_t)v84) * v89;
        v92 = as_f32((uint32_t)v85) * v89;
        v93 = as_f32((uint32_t)v85) * (as_f32((uint32_t)v84) * v88);
        v94 = as_f32((uint32_t)v84) * as_f32((uint32_t)v87);
        v95 = as_f32((uint32_t)v83) * as_f32((uint32_t)v87);
        v67 = v_shuffle32x4(v_shuffle32x4(insert128(v83, as_u32(f32_fma(v88, as_f32((uint32_t)v83) * as_f32((uint32_t)v83), as_f32((uint32_t)v86))), 0, 32), insert128(v84, as_u32(v91 + v90), 0, 32), 0, 4, 2, 3), insert128(v85, as_u32(v92 - v94), 0, 32), 0, 1, 4, 3);
        v68 = v_shuffle32x4(v_shuffle32x4(insert128(v84, as_u32(v91 - v90), 0, 32), insert128(v84, as_u32(f32_fma(v88, as_f32((uint32_t)v84) * as_f32((uint32_t)v84), as_f32((uint32_t)v86))), 0, 32), 0, 4, 2, 3), insert128(v85, as_u32(v93 + v95), 0, 32), 0, 1, 4, 3);
        v69 = v_shuffle32x4(v_shuffle32x4(insert128(v84, as_u32(v94 + v92), 0, 32), insert128(v85, as_u32(v93 - v95), 0, 32), 0, 4, 2, 3), insert128(v85, as_u32(f32_fma(v88, as_f32((uint32_t)v85) * as_f32((uint32_t)v85), as_f32((uint32_t)v86))), 0, 32), 0, 1, 4, 3);
    }
    v96 = cosf(v42);
    v97 = v_shuffle32x4(local_148, v96, 0, 1, 4, 3);
    v98 = v_shuffle32x4(v_fmul32x4(v97, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v100);
    if ((v_fcmp_ugt32x4(v101, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v102 = 0x3f800000;
        v103 = 0x3f80000000000000;
        v104 = u128(0x3f800000, 0x0);
    } else {
        v105 = v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v106 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105);
        v107 = rsqrtps(v106);
        v108 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106);
        v109 = v_fmul32x4(v100, v100);
        v110 = v_fmuladd32x4(v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v109, v109), v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v111 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v101)), 0, 32) & v_select32x4(insert128(v100, (uint32_t)-(int32_t)(as_f32((uint32_t)v100) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v100, v_fmuladd32x4(v_fneg32x4(v108), v110, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v110, v108)));
        v112 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v105), 0x3f800000, v_shuffle32x4(v97, v48, 0, 1, 2, 4));
        v113 = v_fmul32x4(v112, 0x3f800000);
        v114 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_shuffle32x4(v113, v113, 2, 0, 5, 7));
        v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        v118 = rsqrtps(v117);
        v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114);
        v120 = cosf(v111);
        v121 = sinf(v111);
        v122 = 1.0f - as_f32((uint32_t)v120);
        v123 = as_f32((uint32_t)v_shuffle64x2(v119, v119, 1, 2));
        v124 = v123 * as_f32((uint32_t)v121);
        *(float_u *)&g_1487599c0 = f32_fma(v122, as_f32((uint32_t)v119) * as_f32((uint32_t)v119), as_f32((uint32_t)v120));
        v125 = as_f32((uint32_t)v_shuffle32x4(v119, v119, 1, 1, 3, 3));
        *(float_u *)&g_1487599d4 = f32_fma(v122, v125 * v125, as_f32((uint32_t)v120));
        *(float_u *)&g_1487599e8 = f32_fma(v122, v123 * v123, as_f32((uint32_t)v120));
        v126 = as_f32((uint32_t)v119) * v122;
        v127 = v125 * v126;
        v128 = v123 * v126;
        v129 = v123 * (v125 * v122);
        *(float_u *)&g_1487599c4 = v127 + v124;
        *(float_u *)&g_1487599d0 = v127 - v124;
        v130 = v125 * as_f32((uint32_t)v121);
        v131 = as_f32((uint32_t)v119) * as_f32((uint32_t)v121);
        *(float_u *)&g_1487599c8 = v128 - v130;
        *(float_u *)&g_1487599e0 = v128 + v130;
        *(float_u *)&g_1487599d8 = v129 + v131;
        *(float_u *)&g_1487599e4 = v129 - v131;
        v102 = *(uint128_t *)&g_1487599c0;
        v103 = *(uint128_t *)&g_1487599d0;
        v104 = *(uint128_t *)&g_1487599e0;
    }
    v132 = (uint32_t)v67;
    v133 = (uint32_t)v68;
    v134 = *(uint64_u *)atan2f;
    v135 = v_fmuladd32x4(v104, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
    v136 = (uint32_t)v69;
    v137 = (v1 < *(int32_u *)&g_146b164bc ? 720 : (v1 >= *(int32_u *)&g_146b164c0 ? (uint32_t)720 : 780)) + *(uint8_t *)(g_1463fa460 + (uint32_t)v1);
    *(uint32_u *)&g_148617fc4 = 0xbf800000;
    *(uint32_u *)&g_148617fcc = 0xbf800000;
    v138 = (float)v137 * 0.00069444446f;
    *(uint128_t *)&g_1487599c0 = v135;
    v139 = v_fmuladd32x4(v104, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
    *(uint128_t *)&g_1487599d0 = v139;
    v140 = v_fmuladd32x4(v104, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
    local_15c = as_u32(v138);
    *(float_u *)&g_148617fc8 = v138;
    v141 = local_158;
    *(uint128_t *)&g_1487599e0 = v140;
    v142 = v_shuffle32x4(v139, u128(0x7fc000007fc00000, 0x7fc000007fc00000), 0, 4, 1, 5);
    *(uint64_u *)&g_1487599f0 = 0x7fc000007fc00000;
    *(uint64_u *)((void *)&g_1487599f0 + 8) = 0x7fc000007fc00000;
    v143 = (uint32_t)v141;
    v144 = v_shuffle32x4(v135, v140, 0, 4, 1, 5);
    local_118 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
    local_108 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    local_148 = u128(0x100000001, 0x100000001);
    local_158 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_138 = u128(0x200000002, 0x200000002);
    v145 = 0;
    v146 = -1.0f;
    do {
        v147 = (float)v145 * 0.010416667f;
        v148 = f32_fma(6.2831855f, v147 - as_f32(local_15c), *(float_u *)local_128);
        v149 = (uint128_t)as_u32(v148 * 0.63661975f);
        v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        v151 = v_ftosi_rtz32x4(v_fadd32x4(v150, (v150 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
        v152 = v_sitof32x4(v151);
        v153 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v152, v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v148), (uint128_t)as_u32(v148), 0, 0, 0, 0)));
        v154 = v_fmul32x4(v153, v153);
        v155 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v156 = local_138;
        v157 = v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
        v158 = v151 & local_148;
        v159 = v_select32x4(v_eq32x4(v158, 0), v157, v155);
        v160 = v_select32x4(v_sub32x4(0, v158), v157, v155);
        v161 = v_select32x4(v_eq32x4(v151 & v156, 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000));
        v162 = v_select32x4(v_eq32x4(v_sub32x4(v151, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v156, 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
        v163 = v_fmuladd32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v161, v162, 0, 4, -1, -1), local_118, v_fmul32x4(v_shuffle32x4(v162, v161 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), local_108)));
        v164 = (uint32_t)v163;
        v165 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v135, v140, 2, 6, 3, 7), v_shuffle32x4(v139, u128(0x7fc000007fc00000, 0x7fc000007fc00000), 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v144, v142, 2, 6, 3, 7), v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v142, 0, 4, 1, 5), v_shuffle32x4(v164, v164, 0, 0, 0, 0)))), 0, 0, 5, 2, 3);
        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = rsqrtps(v168);
        v170 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169);
        v171 = v_fcmp_olt32x4(0, v168) & v_fmul32x4(v165, v170);
        v172 = v_shuffle32x4(v_fmul32x4(v171, 0x3f800000), 0, 0, 1, 2, 7);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = as_f32((uint32_t)((fn_t)v134)(v_shuffle32x4(v171, v171, 2, 3, 4, 5), v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), v169, v170)   & 0x7fffffff);
        if (!(0.05f > v174) && !(0.05f > as_f32(as_u32(v174 + -3.1415927f) & 0x7fffffff))) goto continue_b12;
        v175 = 0.0f > v146;
        if (v175) {
            v146 = v147;
        }
        *(float_u *)(v175 ? (uint64_t)&g_148617fc4 : (uint64_t)&g_148617fcc) = v147;
    continue_b12:
        v145 = v145 + 1;
    } while (v145 != 96);
    v176 = *(uint128_t *)&g_146b199c0;
    v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    v180 = rsqrtps(v179);
    v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v176);
    *(uint128_t *)&g_146b199c0 = v181;
    v182 = v_shuffle32x4(v_fmul32x4(v181, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v185 = v_fadd32x4(v184, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v185, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v186 = 0x3f800000;
        v187 = 0x3f80000000000000;
        v188 = u128(0x3f800000, 0x0);
    } else {
        v189 = v184 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v190 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v189);
        v191 = rsqrtps(v190);
        v192 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), v190);
        v193 = v_fmul32x4(v184, v184);
        v194 = v_fmuladd32x4(v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v193, v193), v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v195 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v185)), 0, 32) & v_select32x4(insert128(v184, (uint32_t)-(int32_t)(as_f32((uint32_t)v184) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v184, v_fmuladd32x4(v_fneg32x4(v192), v194, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v194, v192)));
        v196 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v189), 0x3f800000, v181);
        v197 = v_fmul32x4(v196, 0x3f800000);
        v198 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v196, v196, 1, 2, 4, 7), v_shuffle32x4(v197, v197, 2, 0, 5, 7));
        v199 = v_shuffle32x4(v_fmul32x4(v198, v198), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = rsqrtps(v201);
        v203 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), v198);
        v204 = cosf(v195);
        v205 = sinf(v195);
        v206 = 1.0f - as_f32((uint32_t)v204);
        v207 = as_f32((uint32_t)v_shuffle64x2(v203, v203, 1, 2));
        v208 = v207 * as_f32((uint32_t)v205);
        *(float_u *)&g_148759a00 = f32_fma(v206, as_f32((uint32_t)v203) * as_f32((uint32_t)v203), as_f32((uint32_t)v204));
        v209 = as_f32((uint32_t)v_shuffle32x4(v203, v203, 1, 1, 3, 3));
        *(float_u *)&g_148759a14 = f32_fma(v206, v209 * v209, as_f32((uint32_t)v204));
        *(float_u *)&g_148759a28 = f32_fma(v206, v207 * v207, as_f32((uint32_t)v204));
        v210 = as_f32((uint32_t)v203) * v206;
        v211 = v210 * v209;
        v212 = v207 * v210;
        v213 = v207 * (v209 * v206);
        *(float_u *)&g_148759a04 = v211 + v208;
        v214 = v209 * as_f32((uint32_t)v205);
        v215 = as_f32((uint32_t)v203) * as_f32((uint32_t)v205);
        *(float_u *)&g_148759a10 = v211 - v208;
        *(float_u *)&g_148759a08 = v212 - v214;
        *(float_u *)&g_148759a20 = v212 + v214;
        *(float_u *)&g_148759a18 = v213 + v215;
        *(float_u *)&g_148759a24 = v213 - v215;
        v186 = *(uint128_t *)&g_148759a00;
        v187 = *(uint128_t *)&g_148759a10;
        v188 = *(uint128_t *)&g_148759a20;
    }
    v216 = *(uint32_u *)&g_148618324;
    v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
    v218 = (uint128_t)as_u32(as_f32((uint32_t)v217) * 0.63661975f);
    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
    v220 = v_ftosi_rtz32x4(v_fadd32x4(v219, (v219 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
    v221 = v_sitof32x4(v220);
    v222 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v221, v_fmuladd32x4(v221, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v217));
    v223 = v_fmul32x4(v222, v222);
    v224 = local_148;
    v225 = v_fmuladd32x4(v223, v_fmuladd32x4(v223, v_fmuladd32x4(v223, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v226 = v_fmuladd32x4(v_fmul32x4(v223, v222), v_fmuladd32x4(v223, v_fmuladd32x4(v223, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v222);
    v227 = v224 & v220;
    v228 = v_select32x4(v_eq32x4(v227, 0), v226, v225);
    v229 = v_select32x4(v_sub32x4(0, v227), v226, v225);
    v230 = local_138;
    v231 = v_select32x4(v_eq32x4(v230 & v220, 0), v228, v228 ^ u128(0x8000000080000000, 0x8000000080000000));
    v232 = v_select32x4(v_eq32x4(v230 & v_sub32x4(v220, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v229, v229 ^ u128(0x8000000080000000, 0x8000000080000000));
    v233 = v_fmul32x4(v231, v186);
    v234 = v_fmul32x4(v232, v186);
    v235 = v_shuffle32x4(v234, v234, 1, 0, 7, 7);
    v236 = v_fadd32x4(v233, v235);
    v237 = v_fmul32x4(v231, v187);
    *(uint128_t *)&g_148759a00 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v235, v233), v236, 0, 4, 1, 5), v_shuffle32x4(v186, v236, 2, 1, 5, 7), 2, 1, 4, 6);
    v238 = v_fmul32x4(v232, v187);
    v239 = v_shuffle32x4(v238, v238, 1, 0, 7, 7);
    v240 = v_fadd32x4(v237, v239);
    v241 = v_fmul32x4(v231, v188);
    *(uint128_t *)&g_148759a10 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v239, v237), v240, 0, 4, 1, 5), v_shuffle32x4(v187, v240, 2, 1, 5, 7), 2, 1, 4, 6);
    v242 = v_fmul32x4(v188, v232);
    v243 = v_shuffle32x4(v242, v242, 1, 0, 7, 7);
    v244 = v_fadd32x4(v241, v243);
    *(uint128_t *)&g_148759a20 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v243, v241), v244, 0, 4, 1, 5), v_shuffle32x4(v188, v244, 2, 1, 5, 7), 2, 1, 4, 6);
    v245 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd8), 0x3495217d3991a2b4);
    v246 = sub_144ebba60((f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0) + as_f32((uint32_t)v245) + as_f32((uint32_t)v_shuffle32x4(v245, v245, 1, 1, 3, 3))) * 0.041666668f);
    v247 = f32_fma(as_f32((uint32_t)v246) - as_f32(local_15c), 6.2831855f, as_f32((uint32_t)*(uint128_t *)local_128));
    v248 = (uint128_t)as_u32(v247 * 0.63661975f);
    v249 = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
    v250 = v_ftosi_rtz32x4(v_fadd32x4(v249, (v249 & u128(0x8000000080000000, 0x8000000080000000)) | local_158));
    v251 = v_sitof32x4(v250);
    v252 = v_fmuladd32x4(v251, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v251, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v247), (uint128_t)as_u32(v247), 0, 0, 0, 0)));
    v253 = v_fmul32x4(v252, v252);
    v254 = v_fmuladd32x4(v_fmul32x4(v253, v252), v_fmuladd32x4(v253, v_fmuladd32x4(v253, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v252);
    v255 = v_fmuladd32x4(v253, v_fmuladd32x4(v253, v_fmuladd32x4(v253, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v256 = v224 & v250;
    v257 = v_select32x4(v_eq32x4(v256, 0), v254, v255);
    v258 = v_select32x4(v_sub32x4(0, v256), v254, v255);
    v259 = v_select32x4(v_eq32x4(v230 & v250, 0), v257, v257 ^ u128(0x8000000080000000, 0x8000000080000000));
    v260 = v_select32x4(v_eq32x4(v230 & v_sub32x4(v250, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v258, v258 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&g_148759a40 = v_shuffle32x4(v_shuffle32x4(0, v260, 4, 1, 2, 3), v259, 0, 4, 1, 5);
    *(uint128_t *)&g_148759a50 = v_shuffle32x4(v_shuffle32x4(0, v259 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v260, 0, 4, 1, 5);
    sub_140668bb0(&local_e8);
    v261 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_e8), 0, 0, 1, 2, 7);
    v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
    sub_1411c1420(&local_f8);
    v263 = *(float_u *)&g_146b164f8;
    if (v263 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7)))) {
        v264 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), local_f8), 0, 0, 1, 2, 7);
        v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
        if (v263 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7)))) {
            *(uint64_u *)&g_148759a60 = (uint64_t)sub_140499fc0((double)*(int32_u *)&g_148d7a990 * 6.2831854820251465 / (double)(*(float_u *)&g_146b164fc * 3600.0f) + *(double_u *)&g_148759a60, 6.2831855f);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v266 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v267 = *(uint32_u *)v266;
    if (((uint8_t)v267 & 6) != 0) {
        v268 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v269 = *(uint32_u *)v266;
        } else {
            v269 = v267;
        }
        if ((v269 & 0x20) == 0) {
            v268 = 88;
        } else {
            v268 = 92;
        }
    }
    v270 = *(uint32_u *)&g_148759a40;
    v271 = *(uint32_u *)&g_148759a44;
    v272 = *(uint32_u *)&g_148759a48;
    v273 = *(uint32_u *)&g_148759a58;
    v274 = *(uint32_u *)&g_1487599c4;
    v275 = *(uint32_u *)&g_1487599c8;
    v276 = *(uint32_u *)&g_1487599e8;
    v277 = (int64_t)*(int32_u *)(g_14a210cb8 + v268) * 144;
    v278 = v277 + (uint64_t)g_148618200;
    *(v256_u *)v278 = *(v256_u *)&g_148759a20;
    v279 = v277 + (uint64_t)g_1486181e0;
    *(v256_u *)v279 = *(v256_u *)&g_148759a00;
    v280 = *(uint128_t *)v279;
    v281 = v277 + (uint64_t)g_1486181f0;
    v282 = *(uint128_t *)v281;
    v283 = *(uint128_t *)v278;
    v284 = *(uint32_u *)&g_148759a50;
    v285 = v_fmuladd32x4(v283, v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_fmuladd32x4(v282, v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_fmul32x4(v280, v_shuffle32x4(v270, v270, 0, 0, 0, 0))));
    v286 = *(uint32_u *)&g_148759a54;
    v287 = v_fmuladd32x4(v283, v_shuffle32x4(v273, v273, 0, 0, 0, 0), v_fmuladd32x4(v282, v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v280, v_shuffle32x4(v284, v284, 0, 0, 0, 0))));
    v288 = v277 + (uint64_t)g_148618210;
    v289 = v_fmuladd32x4(v282, 0, v_fmuladd32x4(v280, 0, v283));
    v290 = v_fmuladd32x4(0, v283, v_fmuladd32x4(0, v282, v_fmuladd32x4(0, v280, *(uint128_u *)v288)));
    v291 = *(uint32_u *)&g_1487599c0;
    v292 = *(uint32_u *)&g_1487599d0;
    v293 = *(uint32_u *)&g_1487599d4;
    v294 = v_fmuladd32x4(v289, v_shuffle32x4(v275, v275, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v274, v274, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v285)));
    v295 = *(uint32_u *)&g_1487599d8;
    v296 = *(uint32_u *)&g_1487599e0;
    *(uint128_t *)v279 = v294;
    v297 = v_fmuladd32x4(v289, v_shuffle32x4(v295, v295, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v285)));
    v298 = *(uint32_u *)&g_1487599e4;
    v299 = *(uint32_u *)&g_1487599f0;
    *(uint128_t *)v281 = v297;
    v300 = *(uint32_u *)&g_1487599f4;
    v301 = v_shuffle32x4(v294, v294, 1, 2, 4, 7);
    v302 = v_shuffle32x4(v297, v297, 2, 0, 5, 7);
    v303 = v_fmuladd32x4(v289, v_shuffle32x4(v276, v276, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v285)));
    v304 = *(uint32_u *)&g_1487599f8;
    v305 = v_shuffle32x4(v303, v303, 2, 0, 5, 7);
    *(uint128_t *)v278 = v303;
    v306 = v_fmuladd32x4(v289, v_shuffle32x4(v304, v304, 0, 0, 0, 0), v_fmuladd32x4(v287, v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_fmuladd32x4(v285, v_shuffle32x4(v299, v299, 0, 0, 0, 0), v290)));
    v307 = v_shuffle32x4(v294, v294, 2, 0, 5, 7);
    v308 = v_shuffle32x4(v297, v297, 1, 2, 4, 7);
    v309 = v_shuffle32x4(v303, v303, 1, 2, 4, 7);
    v310 = v_fmuladd32x4(v_fneg32x4(v308), v307, v_fmul32x4(v301, v302));
    v311 = v_fmuladd32x4(v_fneg32x4(v309), v302, v_fmul32x4(v305, v308));
    *(uint128_t *)v288 = v306;
    v312 = v_fmuladd32x4(v_fneg32x4(v301), v305, v_fmul32x4(v309, v307));
    v313 = v_shuffle32x4(v_fmul32x4(v310, v303), 0, 0, 1, 2, 7);
    v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
    v315 = v_shuffle32x4(v312, 0, 0, 4, 1, 5);
    v316 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
    v317 = rcpps(v316);
    v318 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v317, v316, u128(0xbf800000bf800000, 0xbf800000bf800000))), v317, v317);
    v319 = v_shuffle32x4(v311, v310, 0, 4, 1, 5);
    v320 = (double)*(int32_u *)&g_148d7a990;
    *(uint128_t *)(g_148618220 + v277) = v_fmul32x4(v_shuffle32x4(v319, v315, 0, 4, 1, 5), v318);
    *(uint128_t *)(g_148618230 + v277) = v_fmul32x4(v_shuffle32x4(v319, v315, 2, 6, 3, 7), v318);
    *(uint128_t *)(g_148618240 + v277) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v311, v310, 2, 6, 3, 7), v_shuffle32x4(v312, 0, 2, 6, 3, 7), 0, 4, 1, 5), v318);
    *(uint128_t *)(g_148618250 + v277) = v306;
    *(uint64_u *)&g_148759a68 = (uint64_t)sub_140499fc0(f64_fma(v320, 2.661666526969116e-6, *(double_u *)&g_148759a68), 6.2831855f);
    v321 = *(uint128_t *)&g_1487599a0;
    v322 = *(uint128_t *)&g_1487599b0;
    v323 = *(uint128_t *)&g_148759990;
    v324 = *(uint128_t *)&g_1487599c0;
    v325 = v_shuffle32x4(v323, v322, 0, 4, 1, 5);
    v326 = v_shuffle32x4(v321, 0, 0, 4, 1, 5);
    v327 = *(uint128_t *)&g_148759a50;
    v328 = *(uint128_t *)&g_148759a40;
    v329 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v323, v322, 2, 6, 3, 7), v_shuffle32x4(v321, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(0, v_shuffle32x4(v325, v326, 2, 6, 3, 7), v_shuffle32x4(v325, v326, 0, 4, 1, 5)));
    v330 = v_shuffle32x4(v_shuffle32x4(v328, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v327, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v331 = v_shuffle32x4(v327, v328, 5, 1, -1, -1);
    v332 = v_shuffle32x4(v328, v327, 0, 4, -1, -1);
    v333 = (uint32_t)v329;
    v334 = *(uint128_t *)&g_1487599e0;
    v335 = *(uint128_t *)&g_1487599d0;
    v336 = v_fmuladd32x4(v330, v_shuffle32x4(v329, v329, 2, 2, 6, 6), v_fmuladd32x4(v331, v_shuffle32x4(v329, v329, 1, 1, 5, 5), v_fmul32x4(v332, v_shuffle32x4(v333, v333, 0, 0, 0, 0))));
    v337 = *(uint128_t *)&g_1487599f0;
    v338 = v_shuffle32x4(v324, v334, 0, 4, 1, 5);
    v339 = (uint32_t)v336;
    v340 = v_shuffle32x4(v335, v337, 0, 4, 1, 5);
    v341 = v_shuffle32x4(v338, v340, 0, 4, 1, 5);
    v342 = v_shuffle32x4(v_shuffle32x4(v324, v334, 2, 6, 3, 7), v_shuffle32x4(v335, v337, 2, 6, 3, 7), 0, 4, 1, 5);
    v343 = v_shuffle32x4(v338, v340, 2, 6, 3, 7);
    v344 = *(uint128_t *)&g_148759a00;
    v345 = *(uint128_t *)&g_148759a10;
    v346 = *(uint128_t *)&g_148759a30;
    *(uint128_t *)&g_148617fd0 = v_fmuladd32x4(v342, v_shuffle32x4(v336, v336, 2, 2, 6, 6), v_fmuladd32x4(v343, v_shuffle32x4(v336, v336, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v339, v339, 0, 0, 0, 0), v341)));
    v347 = *(uint128_t *)&g_148759a20;
    v348 = v_shuffle32x4(v345, v346, 0, 4, 1, 5);
    v349 = v_shuffle32x4(v344, v347, 0, 4, 1, 5);
    v350 = v_fmuladd32x4(0, v_shuffle32x4(v349, v348, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v349, v348, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v344, v347, 2, 6, 3, 7), v_shuffle32x4(v345, v346, 2, 6, 3, 7), 0, 4, 1, 5)));
    v351 = (uint32_t)v350;
    v352 = v_fmuladd32x4(v330, v_shuffle32x4(v350, v350, 2, 2, 6, 6), v_fmuladd32x4(v331, v_shuffle32x4(v350, v350, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v332)));
    v353 = (uint32_t)v352;
    v354 = v_fmuladd32x4(v342, v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_fmuladd32x4(v343, v_shuffle32x4(v352, v352, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v341)));
    v355 = v_shuffle32x4(v354, v354, 2, 0, 5, 7);
    v356 = v_shuffle32x4(v354, v354, 1, 2, 4, 7);
    v357 = v_fmuladd32x4(v356, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v355, 0x3f80000000000000));
    v358 = *(uint128_t *)&g_146b164d0;
    *(uint128_t *)&g_148617ff0 = v_fmuladd32x4(v_fneg32x4(v355), v_shuffle32x4(v357, v357, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v357, v357, 2, 0, 5, 7), v356));
    v359 = v_shuffle32x4(v_fmul32x4(v358, v358), 0, 0, 1, 2, 7);
    v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
    v361 = v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7));
    v362 = rsqrtps(v361);
    *(uint128_t *)&g_146b164d0 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v362, v362), v361), u128(0x3f0000003f000000, 0x3f0000003f000000)), v362, v362), v358);
    v363 = *(uint128_t *)&g_146b164e0;
    v364 = v_shuffle32x4(v_fmul32x4(v363, v363), 0, 0, 1, 2, 7);
    v365 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
    v366 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
    v367 = rsqrtps(v366);
    *(uint128_t *)&g_146b164e0 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v367, v367), v366), u128(0x3f0000003f000000, 0x3f0000003f000000)), v367, v367), v363);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v368 = *(uint32_u *)v266;
    if (((uint8_t)v368 & 6) != 0) {
        v369 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v370 = *(uint32_u *)v266;
        } else {
            v370 = v368;
        }
        if ((v370 & 0x20) == 0) {
            v369 = 88;
        } else {
            v369 = 92;
        }
    }
    v371 = *(int32_u *)(g_14a210cb8 + v369);
    v372 = fmodf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f, 6.2831855f);
    *(float_u *)(g_148618260 + v371 * 144) = *(float_u *)&g_146b164a0 * *(float_u *)&g_146b164b8 * as_f32((uint32_t)v372);
    v373 = sub_144ebb9a0(v246, 0);
    *(uint32_u *)&g_148617fc0 = v373;
    return as_f32((uint32_t)v373);
}
