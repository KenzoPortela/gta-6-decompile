#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414ee070.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013b010.h"
#include "unsorted/140305d20.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409d2a30.h"
#include "unsorted/14132ce20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e71070.h"
#include "unsorted/144ea5b10.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14556a0d0.h"
#include "unsorted/14556a170.h"
#include "unsorted/1455b78b0.h"
#include "unsorted/1455b78e0.h"
#include "unsorted/145647140.h"

int8_t sub_1414ee070(void)
{
    sub_1414ee080();
    return 1;
}

uint64_t sub_1414ee080(void)
{
    struct s_1414ee080_32 *v1;
    int32_t v2, v3, v4, v5, v43, v54, v55, v56, v57, v58, v59, v85, v86, v87, v88, v181, v182, v184, v191,
        v192, v196, v199, v203, v211, v212, v213, v214, v215, v217, v218, v219, v220, v221, v222, v223,
        v224, v304, v306, v312;
    struct s_1414ee080_51 *v6;
    uint128_t v7, v33, v34, v35, v36, v38, v94, v95, v114, v128, v129, v140, v149, v152, v175, v231, v245,
        v256, v271, v279, v299;
    uint32_t v8, v10, v13, v14, v20, v25, v28, v30, v31, v40, v42, v46, v48, v50, v53, v98, v100, v116,
        v126, v142, v151, v153, v178, v202, v204, v205, v206, v207, v208, v209, v210, v216, v232, v234,
        v246, v255, v257, v273, v280, v282, v301, v310, v321, v322, v323, v325;
    int64_t v9, v32, v39, v41, v89, v91, v92, v101, v103, v105, v111, v119, v120, v124, v125, v132, v137,
        v158, v159, v160, v162, v164, v172, v177, v183, v189, v226, v228, v229, v235, v236, v242, v249,
        v250, v254, v260, v261, v268, v286, v287, v288, v289, v300, v305, v311;
    uint64_t v11, v16, v21, v22, v24, v45, v47, v60, v63, v64, v65, v66, v67, v69, v70, v71, v73, v74,
        v78, v79, v80, v82, v83, v84, v90, v93, v104, v106, v107, v108, v109, v112, v113, v118, v121,
        v122, v133, v136, v138, v139, v144, v156, v157, v161, v163, v165, v166, v167, v168, v169, v170,
        v171, v173, v174, v180, v185, v186, v188, v225, v227, v230, v233, v237, v238, v239, v243, v244,
        v247, v248, v251, v252, v258, v259, v262, v263, v264, v267, v269, v270, v272, v274, v277, v281,
        v284, v285, v290, v291, v292, v293, v294, v295, v296, v297, v298, v302, v303, v307, v308, v309,
        v313, v315, v316, v317, v319, v324, v327;
    void *v12, *v146, *v147, *v148, *v155, *v275, *v278, *v283, *v326, *v328;
    uint8_t v15, v19, v29, v44, v49, v51, v52, v97, v99, v117, v127, v130, v134, v143, v150, v154, v179;
    struct s_1414ee080_33 *v17, *v23;
    struct s_1414ee080_34 *v18;
    struct s_1414ee080_35 *v26;
    float v27, v61, v62, v68, v72, v75, v76, v77, v81, v193, v194, v195, v197, v198, v200, v201;
    struct s_1414ee080_36 *v37;
    uint16_t v96, v115, v141, v176;
    struct s_1414ee080_37 *v102;
    struct s_1414ee080_38 *v110;
    struct s_1414ee080_39 *v123;
    v256_t v131, v145, v276;
    struct s_1414ee080_40 *v135;
    struct s_1414ee080_42 *v187;
    struct s_1414ee080_44 *v190;
    struct s_1414ee080_45 *v240;
    struct s_1414ee080_46 *v241;
    struct s_1414ee080_47 *v253;
    struct s_1414ee080_48 *v265;
    struct s_1414ee080_49 *v266;
    struct s_1414ee080_52 *v314;
    struct s_1414ee080_53 *v318;
    struct s_1414ee080_55 *v320;
    uint8_t local_c1b8[160];
    uint128_t local_c118;
    uint128_t local_c108;
    uint128_t local_c0f8;
    uint8_t local_c0e8[40];
    uint8_t local_c0c0[35];
    uint8_t local_c098[40884];
    uint8_t local_20d8[28];

    __chkstk();
    v1 = *(ptr_u *)&g_1499ab140;
    *(uint32_u *)&g_147c328e4 = 0;
    v2 = v1->f0x10_32;
    v3 = v1->f0xc_32;
    v4 = v2 < 8 ? v2 : 8;
    v5 = v4 / 2;
    v6 = (struct s_1414ee080_51 *)sub_144ee74d0(&local_c0f8);
    *(uint32_u *)&local_c1b8[112] = 0;
    *(uint32_u *)&local_c098[40880] = 0;
    if (v3 < 1) {
        return (uint64_t)v6;
    }
    v7 = local_c0f8;
    *(uint32_u *)&local_c1b8[108] = v5 > 1 ? v5 : 1;
    *(uint32_u *)&local_c1b8[36] = v4;
    *(uint32_u *)&local_c1b8[40] = v4;
    *(uint32_u *)&local_c1b8[64] = 0;
    *(uint32_u *)&local_c1b8[136] = 0;
    *(uint32_u *)&local_c1b8[72] = 0;
    *(uint32_u *)&local_c1b8[80] = v3;
    v8 = 0;
    v9 = (uint32_t)v3;
    v10 = 0;
    v11 = __clobbered_rdx;
    do {
        v12 = (void *)v1->f0x0_64;
        v13 = v8 & 0x1ffff;
        v14 = ~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2)) & v1->f0x30_32;
        v15 = v14 != 0;
        if (((v12 == NULL) | v15) != 0) {
            v6 = (struct s_1414ee080_51 *)(((uint64_t)v14 & 0xffffffffffffff00) | v15);
            goto continue_b28;
        }
        v16 = (uint64_t)v12 + v13 * v1->f0x8_32 + 8;
        v17 = (struct s_1414ee080_33 *)(*(uint64_u *)v16 & 0xfffffffffffffff0);
        v18 = (struct s_1414ee080_34 *)sub_144e371c0(v17->f0x9c_32);
        if ((uint8_t)sub_144def740(v18->f0x10_32, 8) == 0) {
            if ((v17->f0xe8_8 & 2) == 0) {
                v19 = v18->f0x63_8;
                *(uint32_u *)&local_c1b8[88] = v10;
                v18->f0x63_8 = v19 & 0xfd;
                v20 = v18->f0x54_32;
                v21 = sub_144e71070(v17->f0x9c_32);
                v22 = *(uint64_u *)v16;
                *(uint8_t *)&local_c1b8[96] = v21;
                v23 = (struct s_1414ee080_33 *)sub_14556a0d0(v22);
                v24 = sub_14556a170(*(uint64_u *)v16);
                v25 = v17->f0x9c_32;
                *(uint64_u *)&local_c1b8[128] = v24;
                *(uint8_t *)&local_c1b8[120] = v24 != 0;
                v26 = (struct s_1414ee080_35 *)sub_144fdf400(v25);
                if (v26 == NULL) {
                    v27 = 0.0f;
                    v28 = 0;
                    v29 = 0;
                } else {
                    v30 = v26->f0xdac_32;
                    v31 = *(uint32_u *)&g_14abbef40;
                    if (v30 - 1 >= v31) {
                        v27 = 0.0f;
                        v28 = 0;
                        v29 = 0;
                    } else {
                        *(uint64_u *)&local_c1b8[144] = v31;
                        *(uint64_u *)&local_c1b8[152] = v30;
                        if ((uint8_t)sub_144ebbed0(v17) != 0) {
                            v32 = (uint32_t)*(uint64_u *)&local_c1b8[144] - *(uint32_u *)&local_c1b8[152];
                            v27 = (float)v32 * v26->f0xda8_f32;
                            v28 = 1;
                            v29 = 1;
                        } else {
                            local_c118 = *(uint128_t *)((void *)v17 + 112);
                            sub_144dc3790(&local_c118, &local_c108);
                            v33 = v_fsub32x4(local_c108, v7);
                            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            v37 = (struct s_1414ee080_36 *)sub_144fc04a0(v25);
                            if (v37 == NULL) {
                                v38 = v_fcmp_ole32x4(v36, u128(0x42c8000042c80000, 0x42c8000042c80000));
                            } else {
                                sub_140019da0(v37->f0x14_32, local_20d8);
                                if (*(uint32_u *)local_20d8 == 0) {
                                    v38 = v_fcmp_ole32x4(v36, u128(0x42c8000042c80000, 0x42c8000042c80000));
                                } else {
                                    v38 = v_fcmp_ole32x4(v36, u128(0x4661000046610000, 0x4661000046610000));
                                }
                            }
                            if (v38 == 0) {
                                v27 = 0.0f;
                                v28 = 0;
                                v29 = 0;
                            } else {
                                v39 = (uint32_t)*(uint64_u *)&local_c1b8[144] - *(uint32_u *)&local_c1b8[152];
                                v27 = (float)v39 * v26->f0xda8_f32;
                                v28 = 1;
                                v29 = 1;
                            }
                        }
                    }
                }
                v40 = v18->f0x58_32;
                if (v40 != 0) {
                    v41 = *(uint32_u *)&g_14abbef40 - v40;
                    v28 = 1;
                    v27 = f32_max_x86((float)v41, v27);
                    v29 = 1;
                }
                *(uint32_u *)&local_c1b8[112] = *(uint32_u *)&local_c1b8[112] + v28;
                v42 = *(uint32_u *)&local_c1b8[64];
                v43 = *(uint32_u *)&local_c098[40880];
                v44 = *(uint8_t *)&local_c1b8[96];
                v45 = *(uint64_u *)&local_c1b8[128];
                v46 = ((uint64_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 | *(uint8_t *)&local_c1b8[120]);
                *(uint32_u *)&local_c098[40880] = v43 + 1;
                v47 = (uint64_t)local_c1b8 + (int64_t)v43 * 40;
                *(ptr_u *)(v47 + 208) = v17;
                *(uint64_u *)(v47 + 216) = v23 == NULL ? (uint64_t)v17 : (uint64_t)v23;
                *(uint64_u *)(v47 + 224) = v45;
                *(uint32_u *)(v47 + 232) = v20;
                *(float_u *)(v47 + 236) = v27;
                *(uint8_t *)(v47 + 240) = (v19 >> 4) & 1;
                *(uint8_t *)(v47 + 241) = v44;
                *(uint8_t *)(v47 + 242) = v29;
                v10 = *(uint32_u *)&local_c1b8[88];
                v9 = *(uint32_u *)&local_c1b8[80];
                v48 = *(uint32_u *)&local_c1b8[72];
                *(uint32_u *)&local_c1b8[64] = v46;
                goto L_b26;
            }
        }
        v49 = v18->f0x63_8;
        if ((v49 & 2) != 0) {
            v18->f0x63_8 = v49 & 0xfd;
            sub_144ea5b10(v18, 0.0f);
        }
        sub_144ea5b10(v18, v18->f0x54_f32 + *(float_u *)&g_14abbef4c);
        if (*(int32_u *)&local_c1b8[40] < 1) {
            v48 = *(uint32_u *)&local_c1b8[72];
            *(uint32_u *)&local_c1b8[136] = *(uint32_u *)&local_c1b8[136] + 1;
        } else {
            v48 = *(uint32_u *)&local_c1b8[72];
            if (!(v18->f0x54_f32 >= 1.5f)) {
                *(uint32_u *)&local_c1b8[136] = *(uint32_u *)&local_c1b8[136] + 1;
            } else {
                v18->f0x63_8 = v18->f0x63_8 | 2;
                *(uint32_u *)&local_c1b8[40] = *(uint32_u *)&local_c1b8[40] - 1;
                *(uint32_u *)&local_c1b8[136] = *(uint32_u *)&local_c1b8[136] + 1;
            }
        }
    L_b26:
        v50 = v18->f0x10_32;
        *(uint32_u *)&local_c1b8[72] = v48 + 1;
        v10 = v10 + (uint8_t)sub_144def740(v50, 64);
        v51 = v18->f0x63_8;
        if ((v51 & 0x10) == 0) {
            v6 = (struct s_1414ee080_51 *)(uint64_t)v51;
            v11 = 64;
        } else {
            v52 = v51 & 0xef;
            v18->f0x63_8 = v52;
            v6 = (struct s_1414ee080_51 *)(uint64_t)v52;
            v11 = 64;
        }
    continue_b28:
        v53 = v8 + 1;
        v8 = v53;
    } while ((uint32_t)v9 != v8);
    v54 = *(uint32_u *)&local_c098[40880];
    v55 = *(uint32_u *)&local_c1b8[36];
    v56 = *(uint32_u *)&local_c1b8[108];
    if (v54 == 0) {
        return (uint64_t)v6;
    }
    v57 = v55 >= v54 ? v54 : v55;
    v58 = v56 >= v54 ? v54 : v56;
    *(uint32_u *)&local_c1b8[36] = v57;
    if (v54 < 1) {
        v59 = *(uint32_u *)&local_c1b8[112];
        v60 = (uint32_t)v57;
        v61 = 0.0f;
        v62 = 0.0f / (float)v54;
    } else {
        v59 = *(uint32_u *)&local_c1b8[112];
        v63 = 0;
        do {
            v64 = (uint64_t)local_c1b8 + v63 * 40;
            v65 = *(uint64_u *)(v64 + 216);
            if (v65 == *(uint64_u *)(v64 + 208)) goto continue_1414ee551;
            v66 = (uint64_t)local_c0e8;
            v67 = (uint32_t)v54;
            do {
                if (*(uint64_u *)v66 != v65) goto continue_1414ee50c;
                v68 = *(float_u *)(v64 + 232);
                v69 = v66 + 24;
                if (v68 > *(float_u *)v69) {
                    *(float_u *)v69 = v68;
                }
                if (*(uint8_t *)(v64 + 241) == 0) {
                    *(uint8_t *)(v66 + 33) = 0;
                }
                if (*(uint8_t *)(v64 + 242) != 1) break;
                *(uint8_t *)(v66 + 34) = 1;
                v70 = v66 + 28;
                *(float_u *)v70 = f32_max_x86(*(float_u *)(v64 + 236), *(float_u *)v70);
                break;
            continue_1414ee50c:
                v66 = v66 + 40;
                v67 = v67 - 1;
            } while (v67 != 0);
        continue_1414ee551:
            v63 = v63 + 1;
        } while (v63 != (uint32_t)v54);
        v71 = 0;
        v72 = 0.0f;
        v61 = 0.0f;
        do {
            v73 = (uint64_t)local_c1b8 + v71;
            v74 = v73 + 232;
            v75 = *(float_u *)v74;
            if (*(uint8_t *)(v73 + 241) != 1) {
                v76 = v75;
            } else {
                v77 = v75 * 0.5f;
                *(float_u *)v74 = v77;
                v76 = v77;
            }
            if (*(uint8_t *)(v73 + 240) == 1) {
                if (v76 > 0.75f) {
                    *(float_u *)v74 = v76 + v76;
                }
            }
            v11 = *(uint64_u *)(v73 + 216);
            if (v11 != *(uint64_u *)(v73 + 208)) {
                *(uint64_u *)v74 = 0;
            }
            v72 = v76 + v72;
            v61 = f32_max_x86(v76, v61);
            v71 = v71 + 40;
        } while (((uint64_t)(uint32_t)v54 << 3) + ((uint64_t)(uint32_t)v54 << 5) != v71);
        if ((*(uint8_t *)&local_c1b8[64] & 1) != 0) {
            v78 = 0;
            do {
                v79 = (uint64_t)local_c1b8 + v78 * 40;
                v80 = *(uint64_u *)(v79 + 224);
                if (v80 == 0) {
                    v11 = v78 * 5;
                    goto continue_b62;
                }
                v11 = v79 + 232;
                v81 = *(float_u *)v11;
                if (!(v81 >= 0.6f)) {
                    v11 = v79 + 208;
                    goto continue_b62;
                }
                v82 = (uint64_t)local_c0e8;
                v83 = (uint32_t)v54;
                while (*(uint64_u *)v82 != v80) {
                    if (v83 == 1) goto continue_b62;
                    v82 = v82 + 40;
                    v83 = v83 - 1;
                }
                v84 = v82 + 24;
                v11 = v81 > *(float_u *)v84 ? v84 : v11;
                *(uint32_u *)v11 = 0;
            continue_b62:
                v78 = v78 + 1;
            } while (v78 != (uint32_t)v54);
        }
        v60 = *(uint32_u *)&local_c1b8[36];
        v62 = (v72 + v72) / (float)v54;
    }
    if (v59 < 1) {
        v85 = v58;
        v86 = v54;
    } else {
        v87 = f32_to_i32_trunc(f32_round_ceil((float)v59 * 0.2f));
        v88 = v87 >= v58 ? v58 : v87;
        if (v88 == 0) {
            v85 = v58;
            v86 = v54;
        } else {
            *(uint32_u *)&local_c1b8[88] = v10;
            *(uint32_u *)&local_c1b8[108] = v58;
            *(uint32_u *)&local_c1b8[144] = v88;
            *(uint64_u *)&local_c1b8[64] = v88;
            *(uint64_u *)&local_c1b8[120] = ((int64_t)v54 << 3) + ((int64_t)v54 << 5);
            v89 = (int64_t)v88 >> 1;
            *(uint64_u *)&local_c1b8[112] = ((int64_t)v88 << 3) + ((int64_t)v88 << 5);
            if (v89 >= 1) {
                v90 = *(uint64_u *)&local_c1b8[64] - 1;
                *(uint64_u *)&local_c1b8[40] = v90;
                v91 = v90 >> 1;
                *(ptr_u *)&local_c1b8[96] = (void *)local_c1b8 + v90 * 40 + 208;
                *(ptr_u *)&local_c1b8[128] = (void *)local_c1b8 + v91 * 40 + 208;
                for (;;) {
                    v92 = v89 - 1;
                    v93 = (uint64_t)local_c1b8 + v92 * 40;
                    v94 = *(uint128_u *)(v93 + 208);
                    v95 = *(uint128_u *)(v93 + 220);
                    v96 = *(uint16_u *)(v93 + 240);
                    v97 = *(uint8_t *)(v93 + 247);
                    v98 = *(uint32_u *)(v93 + 236);
                    v99 = *(uint8_t *)(v93 + 242);
                    v60 = (v60 & 0xffffffffffffff00) | v99;
                    v100 = *(uint32_u *)(v93 + 243);
                    *(uint8_t *)&local_c1b8[52] = v97;
                    *(uint32_u *)&local_c1b8[48] = v100;
                    *(uint16_u *)&local_c1b8[32] = v96;
                    *(uint128_t *)local_20d8 = v94;
                    *(uint128_u *)&local_20d8[12] = v95;
                    if (v89 > v91) {
                        v101 = v92;
                        v102 = (struct s_1414ee080_37 *)((v11 & 0xffffffffffffff00) | v97);
                    } else {
                        v103 = v92;
                        do {
                            v104 = v103 << 1;
                            v105 = v104 + 2;
                            v101 = v104 + 1;
                            v106 = (uint64_t)local_c1b8 + v105 * 40;
                            v107 = (uint64_t)local_c1b8 + v101 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v106 + 236), ((uint64_t)(v105 * 5) & 0xffffffffffffff00) | *(uint8_t *)(v106 + 242), *(uint32_u *)(v107 + 236), *(uint8_t *)(v107 + 242)) == 0) {
                                v101 = v105;
                            }
                            v108 = (uint64_t)local_c1b8 + v101 * 40;
                            v109 = (uint64_t)local_c1b8 + v103 * 40;
                            *(v256_u *)(v109 + 208) = *(v256_u *)(v108 + 208);
                            *(uint64_u *)(v109 + 240) = *(uint64_u *)(v108 + 240);
                            v103 = v101;
                        } while (v103 < v91);
                        v102 = (struct s_1414ee080_37 *)__clobbered_rdx;
                    }
                    if ((*(uint8_t *)&local_c1b8[64] & 1) == 0 && v101 == v91) {
                        v110 = *(ptr_u *)&local_c1b8[96];
                        v102 = *(ptr_u *)&local_c1b8[128];
                        v101 = *(uint64_u *)&local_c1b8[40];
                        v102->f0x20_64 = v110->f0x20_64;
                        *(v256_u *)v102 = *(v256_u *)v110;
                    }
                    if (v101 >= v89) {
                        for (;;) {
                            v111 = (v101 - 1) >> 1;
                            v112 = (uint64_t)local_c1b8 + v111 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v112 + 236), ((uint64_t)v102 & 0xffffffffffffff00) | *(uint8_t *)(v112 + 242), v98, v99) == 0) {
                                v102 = (struct s_1414ee080_37 *)__clobbered_rdx;
                                break;
                            }
                            v102 = *(ptr_u *)(v112 + 240);
                            v113 = (uint64_t)local_c1b8 + v101 * 40;
                            *(ptr_u *)(v113 + 240) = v102;
                            *(v256_u *)(v113 + 208) = *(v256_u *)(v112 + 208);
                            if (v111 < v89) {
                                v101 = v111;
                                break;
                            }
                            v101 = v111;
                        }
                    }
                    v114 = *(uint128_t *)local_20d8;
                    v115 = *(uint16_u *)&local_c1b8[32];
                    v116 = *(uint32_u *)&local_c1b8[48];
                    v117 = *(uint8_t *)&local_c1b8[52];
                    v11 = ((uint64_t)v102 & 0xffffffffffffff00) | v117;
                    v118 = (uint64_t)local_c1b8 + v101 * 40;
                    *(uint128_u *)(v118 + 220) = *(uint128_u *)&local_20d8[12];
                    *(uint128_u *)(v118 + 208) = v114;
                    *(uint32_u *)(v118 + 236) = v98;
                    *(uint16_u *)(v118 + 240) = v115;
                    *(uint8_t *)(v118 + 242) = v99;
                    *(uint32_u *)(v118 + 243) = v116;
                    *(uint8_t *)(v118 + 247) = v117;
                    if (v89 > 1) {
                        v89 = v92;
                    } else {
                        break;
                    }
                }
            }
            v119 = *(uint64_u *)&local_c1b8[112];
            v9 = *(uint32_u *)&local_c1b8[80];
            *(ptr_u *)&local_c1b8[40] = (void *)local_c1b8 + v119 + 208;
            v120 = *(uint64_u *)&local_c1b8[120];
            if (v119 < v120) {
                v121 = *(uint64_u *)&local_c1b8[64];
                v122 = (uint64_t)local_c1b8 + v120 + 208;
                v123 = *(ptr_u *)&local_c1b8[40];
                *(uint64_u *)&local_c1b8[96] = v122;
                v124 = v121 - 1;
                *(uint64_u *)&local_c1b8[128] = v124;
                v125 = v124 >> 1;
                *(ptr_u *)&local_c1b8[120] = (void *)local_c1b8 + v124 * 40 + 208;
                *(ptr_u *)&local_c1b8[112] = (void *)local_c1b8 + v125 * 40 + 208;
                do {
                    v126 = v123->f0x1c_32;
                    v127 = v123->f0x22_8;
                    v60 = (v60 & 0xffffffffffffff00) | v127;
                    if ((uint8_t)sub_1455b78b0(v126, (uint32_t)v60, *(uint32_u *)&local_c0e8[28], *(uint8_t *)&local_c0e8[34]) == 0) {
                        v11 = __clobbered_rdx;
                        goto continue_b98;
                    }
                    v128 = *(uint128_u *)v123;
                    v129 = *(uint128_u *)((void *)v123 + 12);
                    *(uint16_u *)&local_c1b8[32] = v123->f0x20_16;
                    v130 = v123->f0x27_8;
                    *(uint128_t *)local_20d8 = v128;
                    *(uint128_u *)&local_20d8[12] = v129;
                    v131 = *(v256_u *)local_c0e8;
                    *(uint8_t *)&local_c1b8[52] = v130;
                    *(uint32_u *)&local_c1b8[48] = v123->f0x23_32;
                    *(v256_u *)v123 = v131;
                    v123->f0x20_64 = *(uint64_u *)&local_c0e8[32];
                    if (v125 < 1) {
                        v132 = 0;
                        v133 = __clobbered_rdx;
                    } else {
                        v134 = (uint8_t)sub_1455b78b0(*(uint32_u *)&local_c098[28], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_c098[34], *(uint32_u *)&local_c0c0[28], *(uint8_t *)&local_c0c0[34]);
                        v133 = v134 != 0 ? (uint64_t)local_c0c0 : (uint64_t)local_c098;
                        *(v256_u *)local_c0e8 = *(v256_u *)v133;
                        *(uint64_u *)&local_c0e8[32] = *(uint64_u *)(v133 + 32);
                        v132 = 2 - (uint64_t)v134;
                    }
                    if ((*(uint8_t *)&local_c1b8[64] & 1) == 0 && v132 == v125) {
                        v135 = *(ptr_u *)&local_c1b8[120];
                        v133 = *(uint64_u *)&local_c1b8[112];
                        v132 = *(uint64_u *)&local_c1b8[128];
                        *(uint64_u *)(v133 + 32) = v135->f0x20_64;
                        *(v256_u *)v133 = *(v256_u *)v135;
                    }
                    if (v132 >= 1) {
                        for (;;) {
                            v136 = v132 - 1;
                            v137 = v136 >> 1;
                            v138 = (uint64_t)local_c1b8 + v137 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v138 + 236), (v133 & 0xffffffffffffff00) | *(uint8_t *)(v138 + 242), v126, v127) == 0) {
                                v133 = __clobbered_rdx;
                                break;
                            }
                            v133 = *(uint64_u *)(v138 + 240);
                            v139 = (uint64_t)local_c1b8 + v132 * 40;
                            *(uint64_u *)(v139 + 240) = v133;
                            *(v256_u *)(v139 + 208) = *(v256_u *)(v138 + 208);
                            if (v136 <= 1) {
                                v132 = 0;
                                break;
                            }
                            v132 = v137;
                        }
                        v122 = *(uint64_u *)&local_c1b8[96];
                        v9 = *(uint32_u *)&local_c1b8[80];
                    }
                    v140 = *(uint128_t *)local_20d8;
                    v141 = *(uint16_u *)&local_c1b8[32];
                    v142 = *(uint32_u *)&local_c1b8[48];
                    v143 = *(uint8_t *)&local_c1b8[52];
                    v144 = (uint64_t)local_c1b8 + v132 * 40;
                    *(uint128_u *)(v144 + 220) = *(uint128_u *)&local_20d8[12];
                    *(uint128_u *)(v144 + 208) = v140;
                    *(uint32_u *)(v144 + 236) = v126;
                    *(uint16_u *)(v144 + 240) = v141;
                    *(uint8_t *)(v144 + 242) = v127;
                    *(uint32_u *)(v144 + 243) = v142;
                    *(uint8_t *)(v144 + 247) = v143;
                    v11 = (v133 & 0xffffffffffffff00) | v143;
                continue_b98:
                    v123 = (void *)v123 + 40;
                } while ((uint64_t)v123 < v122);
            }
            if (*(int32_u *)&local_c1b8[144] < 2) {
                v10 = *(uint32_u *)&local_c1b8[88];
            } else {
                do {
                    v145 = *(v256_u *)local_c0e8;
                    v146 = *(ptr_u *)&local_c1b8[40];
                    v147 = v146 - 8;
                    v148 = v146 - 40;
                    v149 = *(uint128_u *)v148;
                    v150 = *(uint8_t *)(v146 - 1);
                    v151 = *(uint32_u *)(v146 - 5);
                    v152 = *(uint128_u *)(v146 - 28);
                    v153 = *(uint32_u *)(v146 - 12);
                    v154 = *(uint8_t *)(v146 - 6);
                    *(uint16_u *)&local_c1b8[32] = *(uint16_u *)v147;
                    *(ptr_u *)&local_c1b8[40] = v148;
                    v155 = v148 - (uint64_t)local_c0e8;
                    *(ptr_u *)&local_c1b8[64] = v155;
                    *(v256_u *)v148 = v145;
                    *(uint8_t *)&local_c1b8[52] = v150;
                    *(uint32_u *)&local_c1b8[48] = v151;
                    v156 = *(uint64_u *)&local_c0e8[32];
                    *(uint128_t *)local_20d8 = v149;
                    *(uint128_u *)&local_20d8[12] = v152;
                    *(uint64_u *)v147 = v156;
                    v157 = ((int64_t)v155 >> 3) * -3689348814741910323;
                    v158 = v157 - 1;
                    v159 = v158 >> 1;
                    if (v159 < 1) {
                        v160 = 0;
                        v161 = (v11 & 0xffffffffffffff00) | v150;
                    } else {
                        v162 = 0;
                        do {
                            v163 = v162 << 1;
                            v164 = v163 + 2;
                            v160 = v163 + 1;
                            v165 = (uint64_t)local_c1b8 + v164 * 40;
                            v166 = (uint64_t)local_c1b8 + v160 * 40;
                            if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v165 + 236), ((uint64_t)(v164 * 5) & 0xffffffffffffff00) | *(uint8_t *)(v165 + 242), *(uint32_u *)(v166 + 236), *(uint8_t *)(v166 + 242)) == 0) {
                                v160 = v164;
                            }
                            v167 = (uint64_t)local_c1b8 + v160 * 40;
                            v168 = (uint64_t)local_c1b8 + v162 * 40;
                            *(v256_u *)(v168 + 208) = *(v256_u *)(v167 + 208);
                            *(uint64_u *)(v168 + 240) = *(uint64_u *)(v167 + 240);
                            v162 = v160;
                        } while (v162 < v159);
                        v161 = __clobbered_rdx;
                    }
                    if (((uint8_t)v157 & 1) != 0) {
                        v9 = *(uint32_u *)&local_c1b8[80];
                    } else {
                        v9 = *(uint32_u *)&local_c1b8[80];
                        if (v160 == v159) {
                            v169 = (uint64_t)local_c1b8 + v158 * 40;
                            v161 = *(uint64_u *)(v169 + 240);
                            v170 = (uint64_t)local_c1b8 + v159 * 40;
                            *(uint64_u *)(v170 + 240) = v161;
                            *(v256_u *)(v170 + 208) = *(v256_u *)(v169 + 208);
                            v160 = v158;
                        }
                    }
                    if (v160 < 1) goto continue_b115;
                    for (;;) {
                        v171 = v160 - 1;
                        v172 = v171 >> 1;
                        v173 = (uint64_t)local_c1b8 + v172 * 40;
                        if ((uint8_t)sub_1455b78b0(*(uint32_u *)(v173 + 236), (v161 & 0xffffffffffffff00) | *(uint8_t *)(v173 + 242), v153, v154) == 0) {
                            v161 = __clobbered_rdx;
                            break;
                        }
                        v161 = *(uint64_u *)(v173 + 240);
                        v174 = (uint64_t)local_c1b8 + v160 * 40;
                        *(uint64_u *)(v174 + 240) = v161;
                        *(v256_u *)(v174 + 208) = *(v256_u *)(v173 + 208);
                        if (v171 <= 1) {
                            v160 = 0;
                            break;
                        }
                        v160 = v172;
                    }
                continue_b115:
                    v175 = *(uint128_t *)local_20d8;
                    v176 = *(uint16_u *)&local_c1b8[32];
                    v177 = *(uint64_u *)&local_c1b8[64];
                    v10 = *(uint32_u *)&local_c1b8[88];
                    v178 = *(uint32_u *)&local_c1b8[48];
                    v179 = *(uint8_t *)&local_c1b8[52];
                    v180 = (uint64_t)local_c1b8 + v160 * 40;
                    *(uint128_u *)(v180 + 220) = *(uint128_u *)&local_20d8[12];
                    *(uint128_u *)(v180 + 208) = v175;
                    *(uint32_u *)(v180 + 236) = v153;
                    *(uint16_u *)(v180 + 240) = v176;
                    *(uint8_t *)(v180 + 242) = v154;
                    *(uint32_u *)(v180 + 243) = v178;
                    *(uint8_t *)(v180 + 247) = v179;
                    v11 = (v161 & 0xffffffffffffff00) | v179;
                } while (v177 > 40);
            }
            v181 = *(uint32_u *)&local_c098[40880];
            if (v181 < 1) {
                v60 = *(uint32_u *)&local_c1b8[36];
                v85 = *(uint32_u *)&local_c1b8[108];
                v86 = v181;
            } else {
                v182 = *(uint32_u *)&local_c1b8[144];
                v60 = *(uint32_u *)&local_c1b8[36];
                v85 = *(uint32_u *)&local_c1b8[108];
                if (v182 < 1) {
                    v86 = v181;
                } else {
                    v183 = 0;
                    v86 = v181;
                    v184 = v182;
                    for (;;) {
                        v185 = (uint64_t)local_c1b8 + v183 * 40;
                        if (*(uint8_t *)(v185 + 242) != 1) break;
                        v186 = v185 + 208;
                        v187 = (struct s_1414ee080_42 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)v186 + 156));
                        if ((v187 == NULL || (v187->f0x63_8 & 2) == 0) && v86 >= 1) {
                            v188 = (uint64_t)&local_c0e8[8];
                            v189 = 0;
                            do {
                                if (*(uint64_u *)v188 != *(uint64_u *)v186) goto continue_b128;
                                v190 = (struct s_1414ee080_44 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)(v188 - 8) + 156));
                                if (v190 != NULL) {
                                    v190->f0x63_8 = v190->f0x63_8 | 2;
                                    v86 = *(uint32_u *)&local_c098[40880];
                                }
                                v184 = v184 - 1;
                                v85 = v85 - 1;
                                v60 = (uint32_t)v60 - 1;
                            continue_b128:
                                v189 = v189 + 1;
                                v188 = v188 + 40;
                            } while (v189 < v86);
                        }
                        v183 = v183 + 1;
                        if (v183 >= v86) {
                            v9 = *(uint32_u *)&local_c1b8[80];
                            v10 = *(uint32_u *)&local_c1b8[88];
                            break;
                        }
                        v10 = *(uint32_u *)&local_c1b8[88];
                        v9 = *(uint32_u *)&local_c1b8[80];
                        if (v184 <= 0) break;
                    }
                }
            }
        }
    }
    v191 = *(uint32_u *)&local_c1b8[136];
    v192 = *(uint32_u *)&local_c1b8[72];
    v193 = f32_max_x86(1.0f - (float)v191 / (float)v192, 0.01f);
    *(float_u *)&g_146a1ee00 = v193;
    if ((int32_t)v60 >= 1) {
        v194 = f32_fma(v193, (float)(int32_t)v60, *(float_u *)&g_147c328d8);
        v195 = f32_max_x86(v194, 1.0f);
        *(float_u *)&g_147c328d8 = f32_max_x86(v194 - f32_round_trunc(v195), 0.0f);
        v60 = f32_to_i32_trunc(v195);
    }
    v196 = *(uint32_u *)&g_147c328c8;
    v197 = f32_max_x86(0.6f, f32_min_x86((float)(v192 - v191) * 0.0125f, 1.0f) * 0.75f);
    v198 = v61 - v197;
    *(uint8_t *)&g_147c328ba = v198 > 0.1f;
    if (v196 < 1) {
        v199 = v196;
    } else {
        v200 = (float)(int32_t)v9 * 0.125f;
        v201 = (float)(int32_t)(v10 - *(uint32_u *)&g_147c328d4);
        if (!(v201 > v200)) {
            v199 = v196;
        } else {
            v202 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&g_147c328d4 = v10;
            *(uint32_u *)&g_147c328cc = v202;
            *(uint32_u *)&g_147c328d0 = v202;
            v203 = f32_to_i32_trunc(v201 / v200);
            v204 = v196 - (v203 >= v196 ? v196 : v203);
            *(uint32_u *)&g_147c328c8 = v204;
            v199 = v204;
        }
    }
    if (v197 >= v62 || v197 > v61) {
        if (!(v197 > v61)) goto L_b152;
        if (v199 > 6) goto L_b152;
        v205 = *(uint32_u *)&g_147c328cc;
        if (v205 != 0) {
            if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v205) >= v197 * 1000.0f)) goto L_b152;
        }
        v206 = *(uint32_u *)&g_14abbef40;
        v207 = v199 + 1;
        *(uint32_u *)&g_147c328c8 = v207;
        *(uint32_u *)&g_147c328cc = v206;
        v208 = 0;
        v199 = v207;
    } else {
        if (!(v198 > 0.1f)) goto L_b152;
        if (v199 < 1) goto L_b152;
        v209 = *(uint32_u *)&g_147c328d0;
        if (v209 != 0) {
            if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v209) >= v197 * 1000.0f)) goto L_b152;
        }
        v208 = *(uint32_u *)&g_14abbef40;
        v210 = v199 - 1;
        *(uint32_u *)&g_147c328cc = 0;
        *(uint32_u *)&g_147c328c8 = v210;
        v199 = v210;
    }
    *(uint32_u *)&g_147c328d0 = v208;
    *(uint32_u *)&g_147c328d4 = v10;
L_b152:
    v211 = (uint32_t)v60 - v199;
    v212 = *(uint32_u *)&g_147c328bc;
    v213 = v85 < 2 ? v85 : 2;
    v214 = (~(v213 >> 31) & v213) + *(uint32_u *)&g_147c328c4;
    *(uint32_u *)&g_147c328c4 = v214;
    v215 = f32_to_i32_trunc(v193 * (float)v214);
    if (v212 < 1) {
        v216 = v215;
        v217 = v211;
    } else {
        v218 = v212 >= v215 ? v215 : v212;
        v219 = v211 > -1 ? (v211 < v218 ? v211 : v218) : 0;
        *(uint32_u *)&g_147c328c4 = v214 - f32_to_i32_trunc((float)v219 / v193);
        v216 = v215 - v219;
        v217 = v211 - v219;
    }
    v220 = v216 + 1;
    v221 = v217 < v220 ? v217 : v220;
    *(uint32_u *)&g_147c328f0 = v221;
    v222 = v217 > 0 ? v217 : (!(v198 > 0.1f) ? v217 : 1);
    if (v222 < 1) {
        v6 = (struct s_1414ee080_51 *)(uint64_t)(uint32_t)v221;
        *(uint32_u *)&g_147c328f4 = v217;
        return (uint64_t)v6;
    }
    v223 = *(uint32_u *)&local_c1b8[36];
    if (v223 == 0) {
        v224 = v222;
        v6 = (struct s_1414ee080_51 *)(uint64_t)(uint32_t)v223;
        v217 = v224;
        *(uint32_u *)&g_147c328f4 = v217;
        return (uint64_t)v6;
    }
    v225 = v86;
    *(uint32_u *)&local_c1b8[96] = v222;
    *(uint64_u *)&local_c1b8[40] = v223;
    *(uint64_u *)&local_c1b8[80] = (v225 << 3) + (v225 << 5);
    v226 = (int64_t)v223 >> 1;
    *(uint64_u *)&local_c1b8[64] = ((int64_t)v223 << 3) + ((int64_t)v223 << 5);
    if (v226 >= 1) {
        v227 = *(uint64_u *)&local_c1b8[40] - 1;
        *(uint64_u *)&local_c1b8[72] = v227;
        v228 = v227 >> 1;
        *(ptr_u *)&local_c1b8[88] = (void *)local_c1b8 + v227 * 40 + 208;
        *(ptr_u *)&local_c1b8[136] = (void *)local_c1b8 + v228 * 40 + 208;
        for (;;) {
            v229 = v226 - 1;
            v230 = (uint64_t)local_c1b8 + v229 * 40;
            v231 = *(uint128_u *)(v230 + 208);
            v232 = *(uint32_u *)(v230 + 232);
            *(uint64_u *)&local_20d8[16] = *(uint64_u *)(v230 + 224);
            v233 = *(uint64_u *)(v230 + 236);
            v234 = *(uint32_u *)(v230 + 244);
            *(uint128_t *)local_20d8 = v231;
            *(uint64_u *)&local_c1b8[48] = v233;
            *(uint32_u *)&local_c1b8[56] = v234;
            if (v226 > v228) {
                v235 = v229;
            } else {
                v236 = v229;
                do {
                    v237 = v236 << 1;
                    v235 = v237 + 1;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(local_c0e8 + v236 * 80 + 104), *(uint32_u *)(local_c1b8 + v235 * 40 + 232)) == 0) {
                        v235 = v237 + 2;
                    }
                    v238 = (uint64_t)local_c1b8 + v235 * 40;
                    v239 = (uint64_t)local_c1b8 + v236 * 40;
                    *(v256_u *)(v239 + 208) = *(v256_u *)(v238 + 208);
                    *(uint64_u *)(v239 + 240) = *(uint64_u *)(v238 + 240);
                    v236 = v235;
                } while (v236 < v228);
            }
            if ((*(uint8_t *)&local_c1b8[40] & 1) == 0 && v235 == v228) {
                v240 = *(ptr_u *)&local_c1b8[88];
                v241 = *(ptr_u *)&local_c1b8[136];
                v235 = *(uint64_u *)&local_c1b8[72];
                v241->f0x20_64 = v240->f0x20_64;
                *(v256_u *)v241 = *(v256_u *)v240;
            }
            if (v235 >= v226) {
                for (;;) {
                    v242 = (v235 - 1) >> 1;
                    v243 = (uint64_t)local_c1b8 + v242 * 40;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(v243 + 232), v232) == 0) break;
                    v244 = (uint64_t)local_c1b8 + v235 * 40;
                    *(uint64_u *)(v244 + 240) = *(uint64_u *)(v243 + 240);
                    *(v256_u *)(v244 + 208) = *(v256_u *)(v243 + 208);
                    if (v242 < v226) {
                        v235 = v242;
                        break;
                    }
                    v235 = v242;
                }
            }
            v245 = *(uint128_t *)local_20d8;
            v246 = *(uint32_u *)&local_c1b8[56];
            v247 = *(uint64_u *)&local_c1b8[48];
            v248 = (uint64_t)local_c1b8 + v235 * 40;
            *(uint64_u *)(v248 + 224) = *(uint64_u *)&local_20d8[16];
            *(uint128_u *)(v248 + 208) = v245;
            *(uint32_u *)(v248 + 232) = v232;
            *(uint32_u *)(v248 + 244) = v246;
            *(uint64_u *)(v248 + 236) = v247;
            if (v226 > 1) {
                v226 = v229;
            } else {
                v9 = (uint64_t)local_c0e8;
                break;
            }
        }
    }
    v249 = *(uint64_u *)&local_c1b8[64];
    *(ptr_u *)&local_c1b8[72] = (void *)local_c1b8 + v249 + 208;
    v250 = *(uint64_u *)&local_c1b8[80];
    if (v249 < v250) {
        v251 = *(uint64_u *)&local_c1b8[40];
        v252 = (uint64_t)local_c1b8 + v250 + 208;
        v253 = *(ptr_u *)&local_c1b8[72];
        *(uint64_u *)&local_c1b8[88] = v252;
        v254 = v251 - 1;
        *(uint64_u *)&local_c1b8[136] = v254;
        v9 = v254 >> 1;
        *(ptr_u *)&local_c1b8[80] = (void *)local_c1b8 + v254 * 40 + 208;
        *(ptr_u *)&local_c1b8[64] = (void *)local_c1b8 + v9 * 40 + 208;
        do {
            v255 = v253->f0x18_32;
            if ((uint8_t)sub_1455b78e0(v255, *(uint32_u *)&local_c0e8[24]) == 0) goto continue_b190;
            v256 = *(uint128_u *)v253;
            v257 = v253->f0x24_32;
            v258 = v253->f0x1c_64;
            v259 = v253->f0x10_64;
            v253->f0x20_64 = *(uint64_u *)&local_c0e8[32];
            *(uint64_u *)&local_20d8[16] = v259;
            *(uint32_u *)&local_c1b8[56] = v257;
            *(uint64_u *)&local_c1b8[48] = v258;
            *(uint128_t *)local_20d8 = v256;
            *(v256_u *)v253 = *(v256_u *)local_c0e8;
            if (v9 < 1) {
                v260 = 0;
            } else {
                v261 = 0;
                do {
                    v262 = v261 << 1;
                    v260 = v262 + 1;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(local_c0e8 + v261 * 80 + 104), *(uint32_u *)(local_c1b8 + v260 * 40 + 232)) == 0) {
                        v260 = v262 + 2;
                    }
                    v263 = (uint64_t)local_c1b8 + v260 * 40;
                    v264 = (uint64_t)local_c1b8 + v261 * 40;
                    *(v256_u *)(v264 + 208) = *(v256_u *)(v263 + 208);
                    *(uint64_u *)(v264 + 240) = *(uint64_u *)(v263 + 240);
                    v261 = v260;
                } while (v261 < v9);
            }
            if ((*(uint8_t *)&local_c1b8[40] & 1) == 0 && v260 == v9) {
                v265 = *(ptr_u *)&local_c1b8[80];
                v266 = *(ptr_u *)&local_c1b8[64];
                v260 = *(uint64_u *)&local_c1b8[136];
                v266->f0x20_64 = v265->f0x20_64;
                *(v256_u *)v266 = *(v256_u *)v265;
            }
            if (v260 >= 1) {
                for (;;) {
                    v267 = v260 - 1;
                    v268 = v267 >> 1;
                    v269 = (uint64_t)local_c1b8 + v268 * 40;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(v269 + 232), v255) == 0) break;
                    v270 = (uint64_t)local_c1b8 + v260 * 40;
                    *(uint64_u *)(v270 + 240) = *(uint64_u *)(v269 + 240);
                    *(v256_u *)(v270 + 208) = *(v256_u *)(v269 + 208);
                    if (v267 <= 1) {
                        v260 = 0;
                        break;
                    }
                    v260 = v268;
                }
                v252 = *(uint64_u *)&local_c1b8[88];
            }
            v271 = *(uint128_t *)local_20d8;
            v272 = *(uint64_u *)&local_c1b8[48];
            v273 = *(uint32_u *)&local_c1b8[56];
            v274 = (uint64_t)local_c1b8 + v260 * 40;
            *(uint64_u *)(v274 + 224) = *(uint64_u *)&local_20d8[16];
            *(uint128_u *)(v274 + 208) = v271;
            *(uint32_u *)(v274 + 232) = v255;
            *(uint64_u *)(v274 + 236) = v272;
            *(uint32_u *)(v274 + 244) = v273;
        continue_b190:
            v253 = (void *)v253 + 40;
        } while ((uint64_t)v253 < v252);
    }
    if (*(int32_u *)&local_c1b8[36] >= 2) {
        do {
            v275 = *(ptr_u *)&local_c1b8[72];
            v276 = *(v256_u *)local_c0e8;
            v277 = *(uint64_u *)(v275 - 24);
            v278 = v275 - 40;
            v279 = *(uint128_u *)v278;
            v280 = *(uint32_u *)(v275 - 4);
            v281 = *(uint64_u *)(v275 - 12);
            v282 = *(uint32_u *)(v275 - 16);
            *(ptr_u *)&local_c1b8[72] = v278;
            v283 = v278 - (uint64_t)local_c0e8;
            *(ptr_u *)&local_c1b8[40] = v283;
            *(uint64_u *)&local_20d8[16] = v277;
            *(v256_u *)v278 = v276;
            *(uint32_u *)&local_c1b8[56] = v280;
            *(uint64_u *)&local_c1b8[48] = v281;
            v284 = ((int64_t)v283 >> 3) * -3689348814741910323;
            v285 = *(uint64_u *)&local_c0e8[32];
            *(uint128_t *)local_20d8 = v279;
            v286 = v284 - 1;
            *(uint64_u *)(v275 - 8) = v285;
            v287 = v286 >> 1;
            if (v287 < 1) {
                v288 = 0;
            } else {
                v289 = 0;
                do {
                    v290 = v289 << 1;
                    v288 = v290 + 1;
                    if ((uint8_t)sub_1455b78e0(*(uint32_u *)(local_c0e8 + v289 * 80 + 104), *(uint32_u *)(local_c1b8 + v288 * 40 + 232)) == 0) {
                        v288 = v290 + 2;
                    }
                    v291 = (uint64_t)local_c1b8 + v288 * 40;
                    v292 = (uint64_t)local_c1b8 + v289 * 40;
                    *(v256_u *)(v292 + 208) = *(v256_u *)(v291 + 208);
                    *(uint64_u *)(v292 + 240) = *(uint64_u *)(v291 + 240);
                    v289 = v288;
                } while (v289 < v287);
                v9 = v288;
            }
            if (((uint8_t)v284 & 1) == 0 && v288 == v287) {
                v293 = (uint64_t)local_c1b8 + v286 * 40;
                v294 = (uint64_t)local_c1b8 + v287 * 40;
                *(uint64_u *)(v294 + 240) = *(uint64_u *)(v293 + 240);
                *(v256_u *)(v294 + 208) = *(v256_u *)(v293 + 208);
                v288 = v286;
            }
            if (v288 < 1) goto continue_b207;
            for (;;) {
                v295 = v288 - 1;
                v296 = v295 >> 1;
                v297 = (uint64_t)local_c1b8 + v296 * 40;
                if ((uint8_t)sub_1455b78e0(*(uint32_u *)(v297 + 232), v282) == 0) break;
                v298 = (uint64_t)local_c1b8 + v288 * 40;
                *(uint64_u *)(v298 + 240) = *(uint64_u *)(v297 + 240);
                *(v256_u *)(v298 + 208) = *(v256_u *)(v297 + 208);
                if (v295 <= 1) {
                    v288 = 0;
                    break;
                }
                v288 = v296;
            }
        continue_b207:
            v299 = *(uint128_t *)local_20d8;
            v300 = *(uint64_u *)&local_c1b8[40];
            v301 = *(uint32_u *)&local_c1b8[56];
            v302 = *(uint64_u *)&local_c1b8[48];
            v303 = (uint64_t)local_c1b8 + v288 * 40;
            *(uint64_u *)(v303 + 224) = *(uint64_u *)&local_20d8[16];
            *(uint128_u *)(v303 + 208) = v299;
            *(uint32_u *)(v303 + 232) = v282;
            *(uint32_u *)(v303 + 244) = v301;
            *(uint64_u *)(v303 + 236) = v302;
        } while (v300 > 40);
    }
    v304 = *(uint32_u *)&local_c1b8[36];
    v224 = *(uint32_u *)&local_c1b8[96];
    if (v304 < 1) {
        v6 = (struct s_1414ee080_51 *)(uint64_t)(uint32_t)v304;
        v217 = v224;
        *(uint32_u *)&g_147c328f4 = v217;
        return (uint64_t)v6;
    }
    *(uint64_u *)&local_c1b8[72] = (uint32_t)v304;
    v305 = 0;
    v6 = (struct s_1414ee080_51 *)(uint64_t)(uint32_t)v304;
    do {
        v306 = *(uint32_u *)&local_c098[40880];
        if (v305 >= v306) {
            v217 = v224;
            *(uint32_u *)&g_147c328f4 = v217;
            return (uint64_t)v6;
        }
        if (v224 < 1) {
            v217 = v224;
            *(uint32_u *)&g_147c328f4 = v217;
            return (uint64_t)v6;
        }
        v307 = (uint64_t)local_c1b8 + v305 * 40;
        if (v197 > *(float_u *)(v307 + 232)) {
            v6 = (struct s_1414ee080_51 *)(uint64_t)(v305 * 5);
            v217 = v224;
            *(uint32_u *)&g_147c328f4 = v217;
            return (uint64_t)v6;
        }
        v308 = v307 + 208;
        v6 = (struct s_1414ee080_51 *)sub_144e371c0(*(uint32_u *)(*(uint64_u *)v308 + 156));
        if (v6 == NULL || (v6->f0x63_8 & 2) == 0) {
            v6 = (struct s_1414ee080_51 *)(((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v305 != 0));
            if (v306 < 1) {
                v9 = (uint32_t)(uint64_t)v6;
                v224 = v224;
            } else {
                v309 = (uint64_t)&local_c0e8[8];
                v224 = v224;
                v310 = 0;
                v311 = 0;
                v312 = v306;
                do {
                    v313 = *(uint64_u *)v309;
                    if (v313 == *(uint64_u *)v308) {
                        v314 = *(ptr_u *)(v309 - 8);
                        v9 = ((uint64_t)v9 & 0xffffffffffffff00) | (((uint64_t)v314 == v313) & (uint8_t)(uint64_t)v6);
                        if (v305 != 0 && v224 == 0) {
                            if ((int32_t)v310 < 1) {
                                v224 = 0;
                                goto L_b229;
                            }
                            v6 = (struct s_1414ee080_51 *)(uint64_t)v310;
                            v315 = 0;
                            for (;;) {
                                v316 = v315 + 1;
                                v317 = *(uint64_u *)(local_c1b8 + (v315 << 3) + 0xa0e0) + 99;
                                *(uint8_t *)v317 = *(uint8_t *)v317 & 0xfd;
                                if ((uint64_t)v6 == v316) {
                                    v224 = 0;
                                    goto L_b229;
                                }
                                v315 = v316;
                            }
                        }
                        v318 = (struct s_1414ee080_53 *)sub_144e371c0(v314->f0x9c_32);
                        v318->f0x63_8 = v318->f0x63_8 | 2;
                        v312 = *(uint32_u *)&local_c098[40880];
                        *(ptr_u *)(local_c1b8 + ((int64_t)(int32_t)v310 << 3) + 0xa0e0) = v318;
                        v6 = (struct s_1414ee080_51 *)(uint64_t)(uint32_t)v9;
                        v224 = v224 - 1;
                        v310 = v310 + 1;
                    } else {
                        v9 = (uint32_t)(uint64_t)v6;
                    }
                    v311 = v311 + 1;
                    v309 = v309 + 40;
                } while (v311 < v312);
            }
        L_b229:
            if (((uint8_t)v9 & 1) == 0) goto continue_b237;
            v319 = *(uint64_u *)v308;
            if (v319 == 0) {
                v9 = 0x1ffff;
            } else {
                v320 = *(ptr_u *)&g_14abb6918;
                v321 = (uint32_t)((v319 - v320->f0x0_64) / v320->f0x8_32) & 0x1ffff;
                v9 = (*(uint32_u *)(v320->f0x28_64 + ((uint64_t)v321 << 2)) & 0xfffe0000) | v321;
            }
            v322 = *(uint32_u *)&g_147c328e4;
            if (v322 == *(uint32_u *)&g_147c328e0) {
                v323 = (v322 < 2 ? 1 : v322 >> 1) + v322;
                v324 = sub_144d9c140(4, (uint64_t)v323 << 2);
                v325 = *(uint32_u *)&g_147c328e4;
                v326 = *(ptr_u *)&g_147c328e8;
                if (v325 != 0) {
                    v327 = 0;
                    do {
                        v328 = (void *)(v324 + v327);
                        if (v328 != NULL) {
                            *(uint32_u *)v328 = *(uint32_u *)(v326 + v327);
                        }
                        v327 = v327 + 4;
                    } while ((uint64_t)v325 << 2 != v327);
                }
                if (v326 == NULL) {
                    v6 = (struct s_1414ee080_51 *)(uint64_t)v325;
                } else {
                    sub_144d9c130(v326);
                    v6 = (struct s_1414ee080_51 *)(uint64_t)*(uint32_u *)&g_147c328e4;
                }
                *(uint64_u *)&g_147c328e8 = v324;
                *(uint32_u *)&g_147c328e0 = v323;
                v224 = v224;
            } else {
                v6 = (struct s_1414ee080_51 *)(uint64_t)v322;
                v324 = *(uint64_u *)&g_147c328e8;
            }
            *(uint32_u *)&g_147c328e4 = (uint64_t)v6 + 1;
            if (v324 != 0) {
                v6 = (struct s_1414ee080_51 *)(uint64_t)(uint32_t)(uint64_t)v6;
                *(uint32_u *)(v324 + ((uint64_t)v6 << 2)) = v9;
            }
        } else {
            v224 = v224;
        }
    continue_b237:
        v305 = v305 + 1;
    } while ((uint64_t)v305 != *(uint64_u *)&local_c1b8[72]);
    v217 = v224;
    *(uint32_u *)&g_147c328f4 = v217;
    return (uint64_t)v6;
}
