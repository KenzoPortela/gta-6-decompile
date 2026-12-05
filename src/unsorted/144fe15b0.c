#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140133970.h"
#include "unsorted/1401339a0.h"
#include "unsorted/1401339d0.h"
#include "unsorted/140133a10.h"
#include "unsorted/140133b50.h"
#include "unsorted/140133bc0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140613e80.h"
#include "unsorted/140835770.h"
#include "unsorted/14096a420.h"
#include "unsorted/140d44340.h"
#include "unsorted/1414c14b0.h"
#include "unsorted/144895ea0.h"
#include "unsorted/1449f83f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe33d0.h"
#include "unsorted/144fe3410.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe3840.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1454e5a40.h"
#include "unsorted/1456a7d60.h"

float sub_144fe15b0(struct s_144fe15b0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v2, v4, v5, v8, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24, v26, v27, v28, v30,
        v31, v34, v35, v36, v37, v38, v40, v48, v123, v141, v144, v149, v152, v161, v269, v316, v319,
        v321, v324, v329, v333;
    struct s_144fe15b0_32 *v3;
    float v6, v46, v49, v53, v109, v110, v111, v112, v113, v114, v115, v116, v143, v148, v153, v154, v155,
        v156, v191, v192, v193, v194, v216, v217, v224, v226, v228, v232, v233, v234, v237, v240, v241,
        v242, v251, v252, v253, v265, v267, v268, v274, v289, v290, v293, v294, v295, v296, v297, v304,
        v306, v309, v311, v312, v313, v314, v317, v335, v336, v337;
    void *v7, *v10, *v11, *v18, *v25, *v32, *v55, *v57, *v74, *v165, *v166, *v167, *v169, *v171, *v185,
        *v199, *v211, *v245, *v247, *v249, *v270, *v288, *v299, *v326, *v328, *v332;
    bool v9, v54, v157;
    uint128_t v15, v19, v29, v33, v39, v43, v44, v45, v47, v56, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v75, v78, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v117, v118, v119, v120, v121, v122, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v158, v159, v170, v173, v174, v175, v176, v177, v178,
        v179, v181, v182, v183, v184, v187, v188, v189, v190, v195, v196, v197, v200, v201, v202, v203,
        v204, v206, v207, v208, v209, v210, v212, v213, v214, v215, v218, v219, v220, v221, v222, v223,
        v225, v227, v229, v230, v231, v235, v236, v243, v246, v248, v250, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v271, v272, v273, v275, v276, v277, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v287, v291, v292, v300, v301, v302, v303, v305, v307, v308, v310,
        v318;
    struct s_144fe15b0_33 *v41;
    struct s_144fe15b0_34 *v42;
    uint64_t v50, v58, v76, v77, v145, v146, v147, v160, v162, v163, v172, v186, v238, v239, v266, v322,
        v323, v325, v327, v330, v331, v334;
    uint8_t v51, v80;
    struct s_144fe15b0_35 *v52;
    struct s_1450718c0_0 *v79;
    struct s_144fe15b0_38 *v81;
    struct s_144fe15b0_36 *v142;
    struct s_144fe15b0_39 *v150;
    struct s_144fe15b0_40 *v151;
    struct s_144fe15b0_45 *v164;
    struct s_144fe15b0_48 *v168;
    struct s_144fe15b0_52 *v180;
    struct s_144fe15b0_51 *v198;
    struct s_144fe15b0_50 *v205;
    struct s_144fe15b0_41 *v244;
    struct s_144fe15b0_54 *v298;
    struct s_1401339d0_0 *v315;
    struct s_144fe15b0_37 *v320;
    uint8_t local_318[56];
    uint8_t local_2e0[24];
    uint8_t local_2c8[16];
    uint8_t local_2b8[32];
    uint8_t local_298[16];
    uint8_t local_278[28];
    uint32_t local_25c;
    uint8_t local_258[32];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint8_t local_1c0[4];
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = a3;
    v3 = (struct s_144fe15b0_32 *)sub_144eb3750(v1);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
    } else {
        v4 = 0x1ffff;
    }
    v5 = *(uint32_u *)&g_14a4b9bfc;
    *(uint8_t *)&local_318[55] = a2;
    if (v5 == 0) {
        v6 = 3.4028235e38f;
    } else {
        v7 = (void *)&g_14a4b9c00;
        v6 = 3.4028235e38f;
        do {
            v8 = *(uint32_u *)v7;
            v9 = v8 != 0;
            if (v9) {
                v10 = v7 + 8;
                v11 = *(ptr_u *)v10;
                v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = (uint8_t)v14 & 0x7f;
                v16 = v14 >> 7;
                for (;;) {
                    v17 = v16 & (v8 - 1);
                    v18 = v11 + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v1) goto continue_144fe2620;
                            v23 = (v17 << 4) | v22;
                            if (v23 != -1) {
                                v6 = f32_min_x86(*(float_u *)(v11 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20), v6);
                            }
                            v2 = v2;
                            goto L_b5;
                        continue_144fe2620:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v2 = v2;
                        break;
                    }
                    v16 = v17 + 1;
                }
                v10 = v7 + 8;
            } else {
                v10 = v7 + 8;
            }
        L_b5:
            if (!v9) goto continue_b6;
            v25 = *(ptr_u *)v10;
            v26 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & (v8 - 1);
                v32 = v25 + (uint64_t)v31 * 144;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) != v4) goto continue_144fe26c4;
                        v37 = (v31 << 4) | v36;
                        if (v37 == -1) {
                            v2 = v2;
                            goto continue_b6;
                        }
                        v6 = f32_min_x86(*(float_u *)(v25 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20), v6);
                        v2 = v2;
                        goto continue_b6;
                    continue_144fe26c4:
                        v38 = (v35 - 1) & v35;
                        v35 = v38;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                v30 = v31 + 1;
            }
            v2 = v2;
        continue_b6:
            v7 = v7 + 16;
        } while ((uint64_t)v7 != ((uint64_t)v5 << 4) + (uint64_t)&g_14a4b9c00);
    }
    sub_144fe3470(local_298, a1, 0);
    v39 = *(uint128_t *)local_298;
    v40 = a1->f0x9c_32;
    v41 = (struct s_144fe15b0_33 *)sub_144eb3550(v40);
    v42 = (struct s_144fe15b0_34 *)sub_144e24670(v40);
    if (v42 != NULL) {
        if ((v42->f0x12_8 & 2) != 0) {
            return f32_max_x86(0.0f, v6);
        }
    }
    v43 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32(rsqrtss((uint32_t)v45));
    v47 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v45), 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32);
    if ((uint8_t)sub_144fe33d0(v40) == 0) {
        v48 = v40;
        v49 = v6;
    } else {
        v50 = sub_144fe3840(a1, 0);
        v51 = (uint8_t)v50 | a5;
        v52 = (struct s_144fe15b0_35 *)sub_144ec2d10(a1->f0x9c_32);
        if (v52 == NULL) {
            v53 = 0.0f;
        } else {
            v53 = as_f32((uint32_t)sub_144fe3410(v52));
        }
        v54 = v51 == 0;
        if (!v54) {
            v53 = as_f32(as_u32(v53) ^ 0x80000000);
        }
        v55 = (void *)a1 + 80;
        v56 = *(uint128_t *)v55;
        if (!v54) {
            v56 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v57 = (void *)a1->f0x0_64;
        *(ptr_u *)&local_2b8[24] = (void *)v41 + 128;
        v58 = *(uint64_u *)(v57 + 1104);
        v59 = (uint128_t)as_u32(v53 * 0.63661975f);
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v62 = v_ftosi_rtz32x4(v_fadd32x4(v60, v61));
        v63 = v_sitof32x4(v62);
        v64 = v_fmuladd32x4(v63, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0)));
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
        v68 = v62 & u128(0x100000001, 0x100000001);
        v69 = v_select32x4(v_eq32x4(v68, 0), v67, v66);
        v70 = v_select32x4(v_sub32x4(0, v68), v67, v66);
        v71 = v_fmul32x4(v56, v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v72 = v_fmul32x4(v56, v_select32x4(v_eq32x4(v_sub32x4(v62, v_eq32x4(v61, v61)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v73 = v_shuffle32x4(v72, v72, 1, 0, 7, 7);
        if (v58 != (uint64_t)class_1461f7650__vf138) {
            ((fn_t)v58)(a1, local_218, v51, 0.0);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)a1, local_218, v51);
        }
        v74 = (void *)a1->f0x0_64;
        v75 = v_fadd32x4(v71, v73);
        v76 = *(uint64_u *)(v74 + 1136);
        if (v76 != (uint64_t)class_1461f7650__vf142) {
            ((fn_t)v76)(a1, local_228, v51);
            v74 = (void *)a1->f0x0_64;
        } else {
            class_1461f7650__vf142((struct class_1461f7650 *)a1, local_228, v51);
        }
        v77 = *(uint64_u *)(v74 + 1144);
        if (v77 != (uint64_t)class_1461f7650__vf143) {
            ((fn_t)v77)(a1, &local_1d8, 0);
        } else {
            class_1461f7650__vf143((struct class_1461f7650 *)a1, &local_1d8, 0);
        }
        v78 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v71), v75, 0, 4, 1, 5), v_shuffle32x4(v56, v75, 2, 1, 5, 7), 2, 1, 4, 6);
        if ((uint8_t)(a1->f0xfa_8 - 5) < 2) {
            v79 = *(ptr_u *)&g_14ab56e38;
            if (v79 == NULL) {
                v80 = v2;
            } else {
                v81 = (struct s_144fe15b0_38 *)sub_1450718b0(v79, 1);
                if (v81 == NULL) {
                    v80 = v2;
                } else {
                    v82 = *(uint128_t *)((void *)a1 + 96);
                    v83 = *(uint128_t *)((void *)a1 + 64);
                    v84 = *(uint128_t *)v55;
                    *(uint128_t *)&local_1b8[48] = v47;
                    v85 = v_shuffle32x4(v_fmul32x4(v82, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fadd32x4(v87, u128(0x358637bd358637bd, 0x358637bd358637bd));
                    if ((v_fcmp_ugt32x4(v88, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint128_t *)&local_218[48] = v78;
                        *(float_u *)&local_2e0[4] = v6;
                        v89 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v90 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v89);
                        v91 = rsqrtps(v90);
                        v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
                        v93 = v_fmul32x4(v87, v87);
                        v94 = v_fmuladd32x4(v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v93, v93), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v95 = v_fcmp_olt32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                        v96 = (uint32_t)v95;
                        v97 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v89), v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), u128(0x3f800000, 0x0));
                        v98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 1, 2, 4, 7)), v_shuffle32x4(v82, v82, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_shuffle32x4(v97, v97, 2, 0, 5, 7)));
                        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v102 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v88)), 0, 32) & v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v92), v94, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v94, v92)));
                        v103 = rsqrtps(v101);
                        v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v98);
                        v105 = v_shuffle32x4(v104, v104, 1, 1, 3, 3);
                        v106 = v_shuffle64x2(v104, v104, 1, 2);
                        v107 = cosf(v102);
                        v108 = sinf(v102);
                        v109 = 1.0f - as_f32((uint32_t)v107);
                        v110 = as_f32((uint32_t)v104) * v109;
                        v111 = as_f32((uint32_t)v106) * as_f32((uint32_t)v108);
                        v112 = as_f32((uint32_t)v105) * v110;
                        v113 = as_f32((uint32_t)v106) * v110;
                        v114 = as_f32((uint32_t)v106) * (as_f32((uint32_t)v105) * v109);
                        v115 = as_f32((uint32_t)v105) * as_f32((uint32_t)v108);
                        v116 = as_f32((uint32_t)v104) * as_f32((uint32_t)v108);
                        v117 = (uint32_t)v83;
                        v118 = v_shuffle32x4(v_shuffle32x4(insert128(v104, as_u32(f32_fma(v109, as_f32((uint32_t)v104) * as_f32((uint32_t)v104), as_f32((uint32_t)v107))), 0, 32), insert128(v106, as_u32(v111 + v112), 0, 32), 0, 4, 2, 3), insert128(v106, as_u32(v113 - v115), 0, 32), 0, 1, 4, 3);
                        v119 = v_shuffle32x4(v_shuffle32x4(insert128(v105, as_u32(v112 - v111), 0, 32), insert128(v105, as_u32(f32_fma(v109, as_f32((uint32_t)v105) * as_f32((uint32_t)v105), as_f32((uint32_t)v107))), 0, 32), 0, 4, 2, 3), insert128(v106, as_u32(v114 + v116), 0, 32), 0, 1, 4, 3);
                        v120 = v_shuffle32x4(v_shuffle32x4(insert128(v106, as_u32(v113 + v115), 0, 32), insert128(v106, as_u32(v114 - v116), 0, 32), 0, 4, 2, 3), insert128(v106, as_u32(f32_fma(v109, as_f32((uint32_t)v106) * as_f32((uint32_t)v106), as_f32((uint32_t)v107))), 0, 32), 0, 1, 4, 3);
                        v121 = (uint32_t)v84;
                        v122 = (uint32_t)v82;
                        v78 = *(uint128_t *)&local_218[48];
                        v83 = v_fmuladd32x4(v120, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v118, v_shuffle32x4(v117, v117, 0, 0, 0, 0))));
                        v84 = v_fmuladd32x4(v120, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v118, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
                        v82 = v_fmuladd32x4(v120, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v119, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v118, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
                        v6 = *(float_u *)&local_2e0[4];
                    }
                    sub_14501bda0(v81->f0x308_64, v81->f0x2a45_8, local_298, v81->f0x2d18_16, v81->f0x2d1a_8);
                    v123 = *(uint32_u *)&g_14a9b3f50;
                    v124 = sub_140133970(sub_14501bc50(*(uint64_u *)local_298), v123);
                    sub_14501bda0(v81->f0x308_64, v81->f0x2a45_8, local_298, v81->f0x2d1c_16, v81->f0x2d1e_8);
                    v125 = sub_140133970(sub_14501bc50(*(uint64_u *)local_298), v123);
                    v126 = (uint128_t)v52->f0x10c_64 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v127 = v_shuffle32x4(v126, insert128(v124, as_u32(as_f32((uint32_t)v124) - as_f32((uint32_t)v125)), 0, 32), 1, 0, 4, 7);
                    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v131 = rsqrtps(v130);
                    v132 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v130), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v_shuffle32x4(v127, v126, 0, 1, 2, 5)), v78);
                    v133 = (uint32_t)v132;
                    v78 = v_fmuladd32x4(v82, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
                    sub_140378370(a1, local_298);
                    v134 = *(uint128_t *)local_298;
                    v135 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v132, u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v134 ^ u128(0x8000000080000000, 0x8000000080000000)), v134);
                    v136 = (uint32_t)v135;
                    local_f8 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_f8, local_1b8);
                    v137 = v_fmuladd32x4(v83, v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                    *(uint128_t *)local_228 = v78;
                    *(uint128_t *)local_218 = v_fmuladd32x4(v82, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v137));
                    local_108 = v78;
                    sub_1454e5a40(&local_1d8, &local_108);
                    v80 = v2;
                    v47 = *(uint128_t *)&local_1b8[48];
                }
            }
        } else {
            v80 = v2;
        }
        sub_144fe3300(a1, &local_1bc, local_1c0);
        v138 = *(uint128_t *)local_218;
        v139 = (uint128_t)as_u32(as_f32(local_1bc) * 0.8f);
        v140 = v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), local_1d8);
        *(uint128_t *)local_1b8 = v_fsub32x4(v138, v140);
        local_118 = v_fadd32x4(v140, v138);
        v141 = a1->f0x9c_32;
        v142 = (struct s_144fe15b0_36 *)sub_144db7a10(v141);
        v143 = v142->f0x470_f32;
        *(uint32_u *)local_298 = 3;
        v144 = v142->f0x4bc_32;
        if (v144 != 0) {
            if (v144 > 3) {
                *(uint32_u *)local_298 = v144;
                v145 = (uint64_t)&local_298[8];
                memcpy(v145, (void *)v142 + 1216, (uint64_t)v144 << 2);
            } else if (v144 != 1) {
                v146 = (uint64_t)&local_298[8];
                memcpy(v146, (void *)v142 + 1216, (uint64_t)v144 << 2);
            } else {
                *(uint32_u *)&local_298[8] = v142->f0x4c0_32;
            }
            *(uint128_t *)&local_218[48] = v78;
            *(uint32_u *)&local_298[4] = v144;
            *(uint128_t *)&local_1b8[32] = v_fmul32x4(v78, u128(0x43fa000043fa0000, 0x43fa000043fa0000));
            v147 = 0;
            v148 = 3.4028235e38f;
            for (;;) {
                v149 = *(uint32_u *)(local_318 + (v147 << 2) + 136);
                if (v149 != 0) {
                    *(uint32_u *)&local_2e0[4] = v149;
                    v150 = (struct s_144fe15b0_39 *)sub_144f1f810(v149);
                    if (v150 != NULL) {
                        v151 = (struct s_144fe15b0_40 *)sub_144f93d60(v150->f0x24_32, v150->f0x28_64, 194);
                        if (v151 != NULL) {
                            v152 = v151->f0x44_32;
                            *(ptr_u *)&local_2e0[8] = v150;
                            if (v152 != 0) {
                                v153 = v151->f0x24_f32;
                                v154 = v151->f0x10_f32;
                                v155 = v151->f0x28_f32;
                                v156 = v151->f0x8_f32;
                                *(float_u *)&local_278[24] = v154;
                                v157 = a4 != 0;
                                if (v157) {
                                    v158 = (uint128_t)as_u32(v153);
                                } else {
                                    *(float_u *)&local_278[24] = v156;
                                    v158 = (uint128_t)as_u32(v155);
                                }
                                if (v157) {
                                    *(uint128_t *)&local_218[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v154 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v154));
                                    v159 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v153 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v153));
                                } else {
                                    *(uint128_t *)&local_218[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v156 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v156));
                                    v159 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v155 < 0.0f), 0x7f7fffff, (uint128_t)as_u32(v155));
                                }
                                *(uint128_t *)&local_218[16] = v159;
                                *(uint64_u *)&local_258[16] = 0;
                                *(uint128_t *)&local_1b8[16] = v_fmul32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)&local_218[48]);
                                *(float_u *)&local_258[28] = as_f32((uint32_t)v158) + 10.0f;
                                *(float_u *)&local_258[24] = as_f32((uint32_t)*(uint128_t *)&local_218[32]) - *(float_u *)&local_218[16];
                                v160 = 0;
                                do {
                                    v161 = *(uint32_u *)(v151->f0x48_64 + (*(uint64_u *)&local_258[16] << 2));
                                    if ((*(uint8_t *)(*(uint64_u *)&local_2e0[8] + 85) & 0x10) == 0) {
                                        v162 = v161;
                                    } else {
                                        v162 = sub_144895ea0(*(uint32_u *)&local_2e0[4], v161);
                                    }
                                    v163 = sub_144f1f810((uint32_t)v162);
                                    *(uint64_u *)&local_2e0[16] = v163;
                                    if (v163 == 0) goto continue_b167;
                                    v164 = *(ptr_u *)&local_2e0[16];
                                    *(uint32_u *)local_2e0 = 0;
                                    local_25c = 0;
                                    *(uint128_t *)local_2b8 = 0;
                                    v165 = (void *)v164->f0x18_64;
                                    VCALL(v165, 14)(v165, local_278, local_1b8, &local_118, &local_25c);
                                    v166 = *(ptr_u *)(*(uint64_u *)&local_2e0[16] + 24);
                                    *(uint128_t *)local_258 = v_fadd32x4(*(uint128_t *)&local_1b8[32], *(uint128_u *)local_278);
                                    VCALL(v166, 14)(v166, local_2c8, local_278, local_258, &local_25c);
                                    v167 = *(ptr_u *)(*(uint64_u *)&local_2e0[16] + 24);
                                    VCALL(v167, 4)(v167, local_258);
                                    v168 = *(ptr_u *)&local_2e0[16];
                                    local_138 = *(uint128_t *)local_2c8;
                                    v169 = (void *)v168->f0x18_64;
                                    VCALL(v169, 13)(v169, &local_138, &local_128);
                                    v170 = v_fsub32x4(local_128, *(uint128_u *)local_2c8);
                                    v171 = *(ptr_u *)(*(uint64_u *)&local_2e0[16] + 24);
                                    v172 = *(uint64_u *)(*(uint64_u *)v171 + 120);
                                    v173 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                                    if (!(0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7))))) {
                                        ((fn_t)v172)(v171, local_2c8, local_258, local_2e0);
                                        v175 = *(uint128_t *)local_2c8;
                                        v176 = *(uint32_u *)local_2e0;
                                        v177 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_258, v175), v_shuffle32x4(v176, v176, 0, 0, 0, 0), v175);
                                        *(uint128_t *)local_2b8 = v177;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v175, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v177) & v_fcmp_ole32x4(v177, v_fadd32x4(v175, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                                            v178 = *(uint128_t *)local_278;
                                        } else {
                                            v178 = v175;
                                        }
                                        v179 = v_fsub32x4(v178, v177);
                                        v180 = *(ptr_u *)&local_2e0[8];
                                        *(uint32_u *)local_2e0 = 0;
                                        v181 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                        v184 = rsqrtps(v183);
                                        local_238 = v_fmuladd32x4(v179, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184), u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v175);
                                        v185 = (void *)v180->f0x18_64;
                                        v186 = VCALL(v185, 15)(v185, &local_238, local_2c8, local_2e0);
                                        v187 = *(uint128_t *)local_2c8;
                                        v188 = *(uint128_t *)local_2b8;
                                        v189 = v_fsub32x4(v187, v188);
                                        v190 = v_fmul32x4(v189, v189);
                                        v191 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)));
                                        v192 = as_f32(rsqrtss(as_u32(v191)));
                                        v193 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v191) & as_u32(f32_fma(f32_fma(-0.5f, v192 * v192 * v191, 0.5f), v192, v192) * v191));
                                        if ((uint8_t)v186 == 0) {
                                            v194 = v193;
                                            goto L_b157;
                                        }
                                        v195 = local_238;
                                        v196 = *(uint32_u *)local_2e0;
                                        v197 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v187, v195), v_shuffle32x4(v196, v196, 0, 0, 0, 0), v195), v188);
                                    } else {
                                        if ((uint8_t)((fn_t)v172)(v171, local_278, local_2c8, local_2e0)   == 0) {
                                            v198 = *(ptr_u *)&local_2e0[16];
                                            local_148 = *(uint128_t *)local_278;
                                            v199 = (void *)v198->f0x18_64;
                                            if (v199 == NULL) {
                                                *(uint128_t *)local_2b8 = *(uint128_t *)local_2c8;
                                            } else if ((uint8_t)VCALL(v199, 8)(v199, &local_148)   == 0) {
                                                *(uint128_t *)local_2b8 = *(uint128_t *)local_2c8;
                                            } else {
                                                v200 = *(uint128_t *)local_278;
                                                *(uint128_t *)local_2b8 = v200;
                                                *(uint128_t *)local_2c8 = v200;
                                            }
                                        } else {
                                            v201 = *(uint128_t *)local_278;
                                            v202 = *(uint32_u *)local_2e0;
                                            *(uint128_t *)local_2b8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_2c8, v201), v_shuffle32x4(v202, v202, 0, 0, 0, 0), v201);
                                            v203 = *(uint128_t *)local_2b8;
                                            *(uint128_t *)local_2c8 = v203;
                                        }
                                        v204 = *(uint128_t *)local_2b8;
                                        v205 = *(ptr_u *)&local_2e0[8];
                                        *(uint32_u *)local_2e0 = 0;
                                        v206 = v_fsub32x4(v204, *(uint128_u *)local_258);
                                        v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                                        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                                        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                                        v210 = rsqrtps(v209);
                                        local_238 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v_fmul32x4(v206, u128(0x43fa000043fa0000, 0x43fa000043fa0000)), v204);
                                        v211 = (void *)v205->f0x18_64;
                                        VCALL(v211, 15)(v211, &local_238, local_2b8, local_2e0);
                                        v212 = local_238;
                                        v213 = *(uint128_t *)local_2b8;
                                        v214 = *(uint32_u *)local_2e0;
                                        v197 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v213, v212), v_shuffle32x4(v214, v214, 0, 0, 0, 0), v212), v213);
                                        v193 = 0.0f;
                                    }
                                    v215 = v_fmul32x4(v197, v197);
                                    v216 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)));
                                    v217 = as_f32(rsqrtss(as_u32(v216)));
                                    v194 = v193;
                                    v193 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v216) & as_u32(f32_fma(f32_fma(-0.5f, v217 * v217 * v216, 0.5f), v217, v217) * v216));
                                L_b157:
                                    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1, v158, *(uint32_u *)&local_278[24], 1.0f,   &v218);
                                    v219 = *(uint128_t *)local_2b8;
                                    v220 = v_fmul32x4(v_fsub32x4(v219, *(uint128_u *)local_2c8), *(uint128_u *)&local_1b8[16]);
                                    v221 = v_fsub32x4(*(uint128_t *)local_278, v219);
                                    v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                                    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                                    v224 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7))), 0.0f);
                                    v225 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                                    v226 = as_f32(rsqrtss((uint32_t)v225));
                                    v227 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v225)), 0, 32) & insert128(v225, as_u32(f32_fma(f32_fma(-0.5f, v226 * v226 * as_f32((uint32_t)v225), 0.5f), v226, v226) * as_f32((uint32_t)v225)), 0, 32);
                                    v228 = f32_max_x86(as_f32((uint32_t)v227) + -0.1f, 0.0f) + v224;
                                    if (v151->f0x1c_8 != 1) {
                                        v229 = *(uint128_t *)&local_218[32];
                                    } else {
                                        if (!(v193 > 0.0f)) {
                                            v230 = 0;
                                        } else {
                                            v230 = insert128(v227, as_u32(f32_max_x86(f32_min_x86(v228 / v193, 1.0f), 0.0f)), 0, 32);
                                        }
                                        v229 = insert128(v230, as_u32(f32_fma(*(float_u *)&local_258[24], as_f32((uint32_t)v230), *(float_u *)&local_218[16])), 0, 32);
                                    }
                                    v231 = v_select32x4(insert128(v218, (uint32_t)-(int32_t)!(as_f32((uint32_t)v218) <= 0.0f), 0, 32), v218, u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v232 = v194 + v224;
                                    if (!(v232 > as_f32((uint32_t)v231))) {
                                        v233 = f32_min_x86(*(float_u *)&local_258[28], as_f32((uint32_t)v229));
                                        if (as_f32((uint32_t)v231) >= 1e-6f) {
                                            v234 = v232 / as_f32((uint32_t)v231);
                                            v235 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v234 < 0.0f) & as_u32(f32_min_x86(1.0f, v234))), v233 - as_f32((uint32_t)v158), as_f32((uint32_t)v158)));
                                        } else {
                                            v235 = v_select32x4(insert128(v231, (uint32_t)-(int32_t)(as_f32((uint32_t)v231) <= v232), 0, 32), (uint128_t)as_u32(v233), v158);
                                        }
                                    } else {
                                        v235 = v229;
                                    }
                                    if (!(0.3f > v228) || !(0.0f >= v143) || !(0.0f >= as_f32((uint32_t)v235))) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_1451afc10)(a1, v235, v228, 1.0f, 0,   &v236);
                                        v237 = f32_min_x86(as_f32((uint32_t)v236), as_f32((uint32_t)v229));
                                    } else {
                                        v237 = 0.0f;
                                    }
                                    v160 = v6 > v237 ? *(uint64_u *)&local_2e0[16] : v160;
                                    v6 = f32_min_x86(v237, v6);
                                continue_b167:
                                    v238 = v151->f0x44_32;
                                    v239 = *(uint64_u *)&local_258[16] + 1;
                                    *(uint64_u *)&local_258[16] = v239;
                                } while (v239 < v238);
                                if ((uint8_t)sub_1401339a0(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4]) == 0) {
                                    sub_1456a7d60(*(uint64_u *)&local_2b8[24], *(uint32_u *)(*(uint64_u *)&local_2e0[8] + 20), v151->f0x14_32, v47);
                                }
                                v240 = v151->f0x14_f32;
                                if (!(f32_max_x86(as_f32(as_u32(v240) ^ 0x80000000), v240) > 1e-6f)) {
                                    v241 = 1.0f;
                                } else {
                                    v242 = (float)(int64_t)(uint64_t)(uint32_t)sub_1401339d0(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4]) / v240;
                                    v241 = as_f32((uint32_t)~(int32_t)-(int32_t)(v242 < 0.0f) & as_u32(f32_min_x86(1.0f, v242)));
                                }
                                ((void (*)(FD_ANYARGS))sub_140133a10)(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4],   &v243);
                                v6 = f32_min_x86(f32_fma(v241, v6 - as_f32((uint32_t)v243), as_f32((uint32_t)v243)), v148);
                                if (a6 == 0) {
                                    v148 = v6;
                                    goto L_b83;
                                }
                                v244 = (struct s_144fe15b0_41 *)a6;
                            } else {
                                if (v151->f0x1a_8 != 1) goto L_b83;
                                if (*(uint8_t *)&local_318[55] != 0 && v151->f0x18_8 != 1) goto L_b83;
                                v245 = (void *)v151 + 48;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v245)) & 7) != 0) {
                                    v246 = *(uint128_t *)v245;
                                    *(ptr_u *)&local_2e0[16] = v245;
                                    local_158 = v246;
                                    v247 = (void *)v150->f0x18_64;
                                    if (v247 != NULL) {
                                        if ((uint8_t)VCALL(v247, 8)(v247, &local_158)   != 0) {
                                            v248 = *(uint128_t *)*(uint64_u *)&local_2e0[16];
                                            goto L_b71;
                                        }
                                    }
                                }
                                v249 = (void *)v150->f0x18_64;
                                if (v249 == NULL) {
                                    v248 = 0;
                                } else {
                                    VCALL(v249, 4)(v249, local_2b8);
                                    v248 = *(uint128_t *)local_2b8;
                                }
                            L_b71:
                                local_178 = *(uint128_t *)((void *)a1 + 112);
                                sub_144dc3790(&local_178, &local_168);
                                v250 = v_fsub32x4(v248, local_168);
                                if (a4 == 0) {
                                    if (sub_140133b50(a1->f0x9c_32) == 0) {
                                        if (v80 != 0) {
                                            v251 = v151->f0xc_f32;
                                            v252 = 1.0f;
                                            goto L_b76;
                                        }
                                        v251 = v151->f0x8_f32;
                                        v253 = v151->f0x28_f32;
                                        if (v253 > v251) {
                                            v252 = 1.0f;
                                            goto L_b76;
                                        }
                                        v254 = *(uint128_t *)((void *)v150 + 160);
                                        v255 = v_fmul32x4(v254, v254);
                                        v256 = (uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                                        v257 = v_shuffle32x4(v256, v256, 0, 0, 0, 0);
                                        v258 = rsqrtps(v257);
                                        v259 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v257) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v258, v258), v257), u128(0x3f0000003f000000, 0x3f0000003f000000)), v258, v258), v257);
                                        v260 = v_fmul32x4(v250, v250);
                                        v261 = (uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
                                        v262 = v_shuffle32x4(v261, v261, 0, 0, 0, 0);
                                        v263 = rsqrtps(v262);
                                        v264 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v262) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v262);
                                        v265 = as_f32((uint32_t)v_fdiv32x4(v264, v259));
                                        if (!(v265 > 1.0f) && !(0.0f > v265)) {
                                            if (!(as_f32((uint32_t)v259) >= 1e-6f)) {
                                                v252 = 1.0f;
                                                v251 = as_f32((uint32_t)v_select32x4(insert128(v259, (uint32_t)-(int32_t)(as_f32((uint32_t)v259) <= as_f32((uint32_t)v264)), 0, 32), (uint128_t)as_u32(v251), (uint128_t)as_u32(v253)));
                                                goto L_b76;
                                            }
                                            v252 = 1.0f;
                                            v251 = f32_fma(v265, v251 - v253, v253);
                                            goto L_b76;
                                        }
                                        if (!(as_f32((uint32_t)v259) >= 1e-6f)) {
                                            v251 = as_f32((uint32_t)v_select32x4(insert128(v259, (uint32_t)-(int32_t)(as_f32((uint32_t)v259) <= as_f32((uint32_t)v264)), 0, 32), (uint128_t)as_u32(v251), (uint128_t)as_u32(v253)));
                                            v252 = 1.0f;
                                            goto L_b76;
                                        }
                                        v251 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v265 < 0.0f) & as_u32(f32_min_x86(1.0f, v265))), v251 - v253, v253);
                                        v252 = 1.0f;
                                        goto L_b76;
                                    }
                                }
                                v266 = sub_144fe3840(a1, 0);
                                if (v151->f0x19_8 == 1) {
                                    v267 = v151->f0x24_f32;
                                    v268 = v151->f0x10_f32;
                                    v269 = (v266 & 0xffffffffffffff00) | ((uint8_t)v266 | a5);
                                    if (v267 == 0.0f) {
                                        if (v268 == 0.0f) {
                                            VCALL(a1, 138)(a1, local_278, v269);
                                            v270 = *(ptr_u *)(*(uint64_u *)&local_2e0[8] + 24);
                                            VCALL(v270, 13)(v270, local_278, local_2b8);
                                            v271 = *(uint128_t *)local_2b8;
                                            v272 = *(uint128_t *)local_278;
                                            sub_144fe3300(a1, local_2c8, local_258);
                                            v273 = v_fsub32x4(*(uint128_t *)local_278, *(uint128_u *)local_2b8);
                                            v274 = *(float_u *)local_2c8;
                                            v275 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                                            v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7))) >= v274 * v274) {
                                                v251 = 3.4028235e38f;
                                                goto L_b215;
                                            }
                                            v277 = v_fsub32x4(v271, v272);
                                            v278 = *(uint128_t *)local_228;
                                            v279 = v_shuffle32x4(v_fmul32x4(v277, v277), 0, 0, 1, 2, 7);
                                            v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                                            v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                            v282 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v281), v_fmul32x4(rsqrtps(v281), v277), v278), v278);
                                            v251 = as_f32((uint32_t)~(int32_t)-(int32_t)(v151->f0x20_f32 < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7)))) & 0x7f7fffff);
                                            v252 = 1.0f;
                                            goto L_b76;
                                        }
                                    }
                                    v283 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                                    v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                                    v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                                    v286 = rsqrtps(v285);
                                    v287 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v286, v286), v285), u128(0x3f0000003f000000, 0x3f0000003f000000)), v286, v286), v_fmul32x4(v250, (uint128_t)*(uint64_u *)local_228));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7))) > v151->f0x20_f32)) {
                                        v251 = 3.4028235e38f;
                                        v252 = 1.0f;
                                        goto L_b76;
                                    }
                                    v288 = (void *)a1->f0x0_64;
                                    v289 = f32_min_x86(v268, v267);
                                    v290 = *(float_u *)(*(uint64_u *)&local_2e0[8] + 136);
                                    VTCALL(v288, 138)(a1, local_2b8, v269, v288);
                                    v291 = v_fsub32x4(*(uint128_t *)local_2b8, v248);
                                    v292 = v_fmul32x4(v291, v291);
                                    v293 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7)));
                                    v294 = as_f32(rsqrtss(as_u32(v293)));
                                    v295 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v293) & as_u32(f32_fma(f32_fma(-0.5f, v294 * v294 * v293, 0.5f), v294, v294) * v293));
                                    v296 = v295 / v290;
                                    if (!(v296 > 1.0f)) {
                                        if (!(0.0f > v296)) {
                                            if (!(v290 >= 1e-6f)) {
                                                v251 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v290 <= v295), (uint128_t)as_u32(v268), (uint128_t)as_u32(v289)));
                                                goto L_b242;
                                            }
                                            v251 = f32_fma(v296, v268 - v289, v289);
                                            goto L_b215;
                                        }
                                    }
                                    if (v290 >= 1e-6f) {
                                        v297 = as_f32((uint32_t)~(int32_t)-(int32_t)(v296 < 0.0f) & as_u32(f32_min_x86(1.0f, v296)));
                                        v251 = f32_fma(v297, v268 - v289, v289);
                                        goto L_b215;
                                    }
                                    v251 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v290 <= v295), (uint128_t)as_u32(v268), (uint128_t)as_u32(v289)));
                                L_b242:
                                    v252 = 1.0f;
                                    goto L_b76;
                                }
                                v298 = *(ptr_u *)&local_2e0[8];
                                *(uint128_t *)local_278 = *(uint128_t *)local_218;
                                v299 = (void *)v298->f0x18_64;
                                VCALL(v299, 13)(v299, local_278, local_2b8);
                                sub_144fe3300(a1, local_2c8, local_258);
                                v300 = *(uint128_t *)local_278;
                                v301 = *(uint128_t *)local_2b8;
                                v302 = v_fsub32x4(v300, v301);
                                v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                                v304 = *(float_u *)local_2c8;
                                v305 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7))) >= v304 * v304)) {
                                    v251 = v151->f0x10_f32;
                                    v306 = v151->f0x24_f32;
                                    if (v306 > v251) {
                                        v252 = 1.0f;
                                        goto L_b76;
                                    }
                                    v307 = v_fsub32x4(v301, v300);
                                    v308 = v_fmul32x4(v307, v307);
                                    v309 = *(float_u *)(*(uint64_u *)&local_2e0[8] + 136);
                                    v310 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                                    v311 = as_f32(rsqrtss((uint32_t)v310));
                                    v312 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v310)), 0, 32) & insert128(v310, as_u32(f32_fma(f32_fma(-0.5f, v311 * v311 * as_f32((uint32_t)v310), 0.5f), v311, v311) * as_f32((uint32_t)v310)), 0, 32)));
                                    if (v309 >= 1e-6f) {
                                        v313 = v312 / v309;
                                        v251 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v313 < 0.0f) & as_u32(f32_min_x86(1.0f, v313))), v251 - v306, v306);
                                        v252 = 1.0f;
                                        goto L_b76;
                                    }
                                    v251 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v309 <= v312), (uint128_t)as_u32(v251), (uint128_t)as_u32(v306)));
                                    v252 = 1.0f;
                                    goto L_b76;
                                }
                                v251 = 3.4028235e38f;
                            L_b215:
                                v252 = 1.0f;
                            L_b76:
                                if ((uint8_t)sub_1401339a0(*(uint64_u *)&local_2b8[24], *(uint32_u *)&local_2e0[4]) == 0) {
                                    sub_1456a7d60(*(uint64_u *)&local_2b8[24], *(uint32_u *)(*(uint64_u *)&local_2e0[8] + 20), v151->f0x14_32, v47);
                                }
                                v314 = v151->f0x14_f32;
                                v315 = *(ptr_u *)&local_2b8[24];
                                v316 = *(uint32_u *)&local_2e0[4];
                                if (f32_max_x86(as_f32(as_u32(v314) ^ 0x80000000), v314) > 1e-6f) {
                                    v317 = (float)(int64_t)(uint64_t)(uint32_t)sub_1401339d0(v315, v316) / v314;
                                    v252 = as_f32((uint32_t)~(int32_t)-(int32_t)(v317 < 0.0f) & as_u32(f32_min_x86(v252, v317)));
                                }
                                ((void (*)(FD_ANYARGS))sub_140133a10)(v315, v316,   &v318);
                                v244 = (struct s_144fe15b0_41 *)a6;
                                v6 = f32_min_x86(f32_fma(v252, f32_min_x86(v6, v251) - as_f32((uint32_t)v318), as_f32((uint32_t)v318)), v148);
                                if (v244 == NULL) {
                                    v148 = v6;
                                    goto L_b83;
                                }
                                v160 = *(uint64_u *)&local_2e0[8];
                            }
                            if (!(0.0f >= v6)) {
                                v148 = v6;
                            } else {
                                v319 = v244->f0x4_32;
                                v244->f0x4_32 = v319 + 1;
                                *(uint64_u *)((void *)v244 + ((uint64_t)v319 << 3) + 8) = v160;
                                v148 = v6;
                            }
                        }
                    }
                }
            L_b83:
                v147 = v147 + 1;
                if (v147 == v144 + (uint64_t)(v144 == 0)) break;
            }
            v48 = a1->f0x9c_32;
            v49 = v6;
        } else {
            v48 = v141;
            v49 = v6;
        }
    }
    v320 = (struct s_144fe15b0_37 *)sub_144db7a10(v48);
    *(uint64_u *)local_298 = 3;
    v321 = v320->f0x4bc_32;
    v322 = (uint64_t)v321 << 2;
    if (v321 != 0) {
        if (v321 > 3) {
            *(uint32_u *)local_298 = v321;
            v323 = (uint64_t)&local_298[8];
            memcpy(v323, (void *)v320 + 1216, v322);
            *(uint32_u *)&local_298[4] = v321;
            v324 = v321;
        } else if (v321 != 1) {
            v325 = (uint64_t)&local_298[8];
            memcpy(v325, (void *)v320 + 1216, v322);
            *(uint32_u *)&local_298[4] = v321;
            v324 = v321;
        } else {
            *(uint32_u *)&local_298[8] = v320->f0x4c0_32;
            *(uint32_u *)&local_298[4] = v321;
            v324 = v321;
        }
    } else {
        v324 = 0;
    }
    if (v41->f0x258_32 == 0) {
        return f32_max_x86(0.0f, v49);
    }
    v326 = (void *)v41 + 604;
    if (a4 != 0) {
        v327 = 0;
        do {
            v328 = v326 + (v327 * 9 + v327 * 18) + v327;
            if (v324 != 0) {
                v329 = *(uint32_u *)(v328 + 4);
                v330 = 0;
                while (*(uint32_u *)(local_318 + v330 + 136) != v329) {
                    v330 = v330 + 4;
                    if (v322 == v330) {
                        sub_144fe32e0(v328, v47);
                        break;
                    }
                }
            } else {
                sub_144fe32e0(v328, v47);
            }
            if (*(uint8_t *)(v328 + 1) == 1) {
                sub_14096a420(v328);
            }
            v327 = v327 + 1;
        } while (v327 < v41->f0x258_32);
        return f32_max_x86(0.0f, v49);
    }
    v331 = 0;
    for (;;) {
        v332 = v326 + (v331 * 9 + v331 * 18) + v331;
        if (v324 != 0) {
            v333 = *(uint32_u *)(v332 + 4);
            v334 = 0;
            while (*(uint32_u *)(local_318 + v334 + 136) != v333) {
                v334 = v334 + 4;
                if (v322 == v334) {
                    sub_144fe32e0(v332, v47);
                    break;
                }
            }
        } else {
            sub_144fe32e0(v332, v47);
        }
        if (*(uint8_t *)(v332 + 1) != 1) goto continue_b38;
        v335 = *(float_u *)(v332 + 8);
        if (v335 > 0.0f) {
            v336 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(*(uint32_u *)(v332 + 20)) / v335;
            if (!(v336 >= 1.0f)) {
                v337 = *(float_u *)(v332 + 24);
                v49 = f32_min_x86(f32_fma(f32_min_x86(1.0f, v336), *(float_u *)(v332 + 16) - v337, v337), v49);
                goto continue_b38;
            }
        }
        sub_14096a420(v332);
    continue_b38:
        v331 = v331 + 1;
        if (v331 >= v41->f0x258_32) {
            return f32_max_x86(0.0f, v49);
        }
    }
}

void sub_144fe32e0(struct s_144fe32e0_0 *a1, float a2)
{
    if (a1->f0x0_8 == 1) {
        a1->f0x0_16 = 256;
        a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_32 = as_u32(a2);
    }
    return;
}

float sub_144fe3300(struct s_144eb41a0_0 *a1, void *a2, void *a3)
{
    float v1;

    sub_144fe3370(a1, a2, a3, 1);
    *(float_u *)a2 = 0.5f * *(float_u *)a2;
    v1 = 0.5f * *(float_u *)a3;
    *(float_u *)a3 = v1;
    return v1;
}

void *class_1461f7650__vf143(struct class_1461f7650 *self, void *a2, uint8_t a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)((void *)self + 64);
    if (a3 != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v1;
    return a2;
}
