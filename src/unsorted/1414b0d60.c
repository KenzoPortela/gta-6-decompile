#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b0d60.h"
#include "unsorted/140001000.h"
#include "unsorted/1400583f0.h"
#include "unsorted/1400b2470.h"
#include "unsorted/140104030.h"
#include "unsorted/1401377e0.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140975c10.h"
#include "unsorted/140dde1e0.h"
#include "unsorted/140fd82c0.h"
#include "unsorted/14131a300.h"
#include "unsorted/141553520.h"
#include "unsorted/14206b4d0.h"
#include "unsorted/1439d14c0.h"
#include "unsorted/144fab510.h"
#include "unsorted/1455c2dc0.h"
#include "unsorted/145761eb0.h"
#include "unsorted/145d9afe0.h"

void sub_1414b0d60(void)
{
    int32_t v1, v2, v12, v25, v40, v265;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v18, v20, v31, v32, v43, v47, v54, v58, v61, v62, v79, v81,
        v84, v85, v90, v94, v100, v101, v104, v111, v117, v121, v122, v127, v128, v132, v139, v140, v146,
        v147, v153, v156, v157, v164, v183, v186, v202, v204, v208, v224, v225, v226, v228, v229, v232,
        v235, v238, v254, v256, v258, v264;
    uint64_t v11, v13, v14, v19, v21, v23, v24, v26, v33, v34, v36, v37, v38, v39, v41, v44, v48, v55,
        v56, v57, v59, v74, v75, v77, v80, v82, v89, v91, v95, v98, v112, v115, v118, v119, v125, v142,
        v143, v144, v152, v154, v167, v191, v203, v206, v210, v233, v237, v239, v243, v245, v249, v255,
        v260, v266, v268, v270;
    void *v15, *v63, *v64, *v86, *v87, *v102, *v103, *v114, *v123, *v124, *v129, *v130, *v148, *v149,
        *v165, *v240, *v242;
    struct s_1414b0d60_32 *v16;
    struct s_1414b0d60_33 *v17;
    uint128_t v22, v27, v28, v29, v30, v46, v50, v51, v52, v53, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v92, v93, v96, v105, v106, v107, v108, v109, v110, v133, v134, v135, v136, v137, v138, v158,
        v159, v160, v161, v162, v163, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v184, v187, v188, v189, v192, v196, v197, v198, v199, v200, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v227, v236;
    uint16_t v35, v76, v195, v230, v244, v247, v248, v250, v259, v269, v271;
    struct s_1414b0d60_34 *v42;
    struct s_1414b0d60_35 *v45;
    float v49, v78, v97, v113, v131, v141, v150, v185, v193, v194, v212;
    struct s_1414b0d60_52 *v60;
    struct s_1414b0d60_36 *v83;
    uint8_t v88, v166, v182, v231;
    struct s_1414b0d60_37 *v99;
    struct s_1414b0d60_38 *v116;
    struct s_1414b0d60_39 *v120;
    struct s_1414b0d60_40 *v126;
    struct s_1414b0d60_41 *v145;
    struct s_1414b0d60_42 *v151;
    struct s_1414b0d60_43 *v155;
    struct s_1414b0d60_44 *v168;
    struct s_1414b0d60_45 *v190;
    bool v201;
    struct s_1439d69e0_0 *v205;
    struct s_1414b0d60_46 *v207;
    struct s_1414b0d60_47 *v209;
    struct s_1414b0d60_48 *v211;
    v256_t v234, v251, v252, v253, v261, v262, v263;
    struct s_1414b0d60_51 *v241;
    struct s_1400b2470_0 *v246;
    struct s_1414b0d60_49 *v257;
    struct s_1400b2470_0 *v267;
    uint8_t local_1e8[80];
    uint8_t local_198[24];
    uint128_t local_178;

    v1 = *(uint32_u *)&g_14a42f268;
    *(uint64_u *)&g_14a3b85d8 = 32;
    *(uint64_u *)&g_14a3b87e0 = 32;
    v2 = v1 < 32 ? v1 : 32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_1e8[48] = (uint32_t)v2;
    v3 = v2 + (uint32_t)(v2 == 0);
    *(uint32_u *)&local_1e8[44] = v3;
    v4 = 0;
    v5 = 2;
    v6 = v2 - 1;
    v7 = v2;
    v8 = v3;
    do {
        v9 = *(uint32_u *)&g_14a42f264;
        v10 = v4 + 1;
        v11 = v4 + (uint64_t)v9;
        v12 = v11 + 1;
        v13 = (int64_t)(int32_t)(v12 - ((v12 > -1 ? (uint32_t)v12 : (uint32_t)(v11 + 1024)) & 0xfffffc00)) * 432;
        v14 = v13 + (uint64_t)g_14a3c340d;
        if ((*(uint8_t *)v14 & 2) == 0) {
            v4 = v10;
            goto continue_b169;
        }
        v15 = (void *)g_14a3c3260 + v13;
        *(uint32_u *)&local_1e8[32] = v10;
        *(uint32_u *)&local_1e8[36] = v5;
        *(uint32_u *)&local_1e8[40] = v6;
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            v17 = (struct s_1414b0d60_33 *)v16->f0x28_64;
            if (v17 != NULL && v17->f0x0_64 != 0) {
                v18 = *(uint32_u *)&local_1e8[32];
                if (v18 < v7) {
                    v19 = v13 + (uint64_t)g_14a3c32b0;
                    v20 = *(uint32_u *)(g_14a3c3408 + v13);
                    v21 = v18;
                    v22 = *(uint128_t *)v19;
                    v23 = 0;
                    do {
                        v24 = v9 + v21;
                        v25 = v24 + 1;
                        v26 = (int64_t)(int32_t)(v25 - ((v25 > -1 ? (uint32_t)v25 : (uint32_t)(v24 + 1024)) & 0xfffffc00)) * 432;
                        if ((v20 != -1 && v20 == *(uint32_u *)(g_14a3c3408 + v26)) || (uint64_t)v16 != *(uint64_u *)(g_14a3c3260 + v26)) goto continue_b13;
                        v27 = *(uint128_t *)(g_14a3c32b0 + v26);
                        v28 = v_fsub32x4(v22, v27);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if (*(float_u *)(g_14a3c339c + v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                            *(uint32_u *)(local_1e8 + ((uint64_t)(uint32_t)v23 << 2) + 128) = v21;
                            v22 = v_fmul32x4(v_fadd32x4(v27, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v23 = (uint32_t)v23 + 1;
                        }
                    continue_b13:
                        v31 = (uint32_t)v21 + 1;
                        v21 = v31;
                    } while (v7 != v31);
                    if ((uint32_t)v23 != 0) {
                        v32 = v23 + 1;
                        if (v32 >= v17->f0x20_8) {
                            if (v32 <= v17->f0x21_8) {
                                *(uint128_t *)v19 = v22;
                                v33 = v13 + (uint64_t)g_14a3c3370;
                                *(uint128_t *)v33 = v_fmul32x4(*(uint128_t *)v33, *(uint128_u *)((void *)v17 + 16));
                                v16 = (struct s_1414b0d60_32 *)v17->f0x0_64;
                                v34 = *(uint64_u *)&g_14ab4e7c0;
                                *(ptr_u *)v15 = v16;
                                v35 = v16->f0x10_16;
                                v36 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                                *(uint64_u *)&g_14ab4e7c0 = v36;
                                v37 = *(uint64_u *)(v16->f0x8_64 + ((uint64_t)(((uint32_t)v36 & 0x7fffffff) % v35) << 3));
                                *(uint64_u *)(g_14a3c3268 + v13) = v37;
                                v38 = (v37 & 0xffffffffffff0000) | 1;
                                for (;;) {
                                    v39 = *(uint32_u *)(local_1e8 + ((uint64_t)(uint16_t)(v38 - 1) << 2) + 128) + (uint64_t)v9;
                                    v40 = v39 + 1;
                                    v41 = (int64_t)(int32_t)(v40 - ((v40 > -1 ? (uint32_t)v40 : (uint32_t)(v39 + 1024)) & 0xfffffc00)) * 432 + (uint64_t)g_14a3c340d;
                                    *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfd;
                                    if ((uint32_t)v23 > (uint16_t)v38) {
                                        v38 = (uint32_t)v38 + 1;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (v16 == NULL) goto L_b34;
                }
            }
            v42 = (struct s_1414b0d60_34 *)v16->f0x30_64;
            if (v42 != NULL && v42->f0x0_64 != 0) {
                v43 = *(uint32_u *)&g_14a226be4;
                if (v43 != 0) {
                    v44 = v13 + (uint64_t)g_14a3c32b0;
                    v45 = (struct s_1414b0d60_35 *)&g_14a226bf8;
                    v46 = *(uint128_t *)v44;
                    v47 = 0;
                    v48 = 0;
                    do {
                        if ((uint64_t)v16 != v45->f0x0_64) goto continue_b31;
                        if ((v45->f0x254_8 & 1) != 0) goto continue_b31;
                        v49 = v45->f0xc8_f32;
                        if (v49 != -1.0f) {
                            if (v45->f0xcc_f32 >= v49 - v45->f0xd4_f32) goto continue_b31;
                        }
                        v50 = *(uint128_t *)((void *)v45 + 104);
                        v51 = v_fsub32x4(v46, v50);
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        if (((v47 == 32) | !(*(float_u *)(g_14a3c33a0 + v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) != 0) goto continue_b31;
                        v54 = v47 + 1;
                        *(uint32_u *)(local_1e8 + ((uint64_t)v47 << 2) + 128) = v48;
                        v46 = v_fmul32x4(v_fadd32x4(v50, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        if (v54 < v42->f0x20_8) {
                            v47 = v54;
                            goto continue_b31;
                        }
                        if (v47 != -1) {
                            v55 = ((uint64_t)v43 & 0xffffffffffff0000) | 1;
                            for (;;) {
                                v56 = (uint64_t)*(uint32_u *)(local_1e8 + ((uint64_t)(uint16_t)(v55 - 1) << 2) + 128) * 656;
                                if ((*(uint8_t *)(g_14a226cb7 + v56) & 0xfe) != 2) {
                                    v57 = v56 + (uint64_t)g_14a226e4c;
                                    *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
                                }
                                if (v54 > (uint16_t)v55) {
                                    v55 = (uint32_t)v55 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                        *(uint128_t *)v44 = v46;
                        if ((*(uint8_t *)v14 & 0x20) != 0) {
                            v58 = *(uint32_u *)(g_14a3c327c + v13);
                            v59 = (uint64_t)v58 & 0x1ffff;
                            if (v59 != 0x1ffff) {
                                v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
                                if (v60 != NULL) {
                                    v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                                    if (((v61 >> 17) & 0x3ff) == v58 >> 22 && (v62 = v60->f0x30_32, (v61 & v62) == v62)) {
                                        v63 = (void *)v60->f0x0_64;
                                        if (v63 != NULL) {
                                            v64 = v63 + (uint32_t)v59 * v60->f0x8_32;
                                            v65 = *(uint128_t *)(v64 + 112);
                                            v66 = *(uint128_t *)(v64 + 64);
                                            v67 = *(uint128_t *)(v64 + 80);
                                            v68 = *(uint128_t *)(v64 + 96);
                                            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v70 = v_shuffle32x4(v66, v68, 0, 4, 1, 5);
                                            v71 = v_fadd32x4(v46, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v69, v69, 1, 3)), 0x4200000042000000, v_fneg32x4(v65)));
                                            v72 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
                                            v73 = (uint32_t)v71;
                                            *(uint128_t *)(g_14a3c32f0 + v13) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v68, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v72, 2, 6, 3, 7), v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v70, v72, 0, 4, 1, 5))));
                                        }
                                    }
                                }
                            }
                        }
                        v74 = v13 + (uint64_t)g_14a3c3370;
                        *(uint128_t *)v74 = v_fmul32x4(*(uint128_t *)v74, *(uint128_u *)((void *)v42 + 16));
                        v16 = (struct s_1414b0d60_32 *)v42->f0x0_64;
                        v75 = *(uint64_u *)&g_14ab4e7c0;
                        *(ptr_u *)v15 = v16;
                        v76 = v16->f0x10_16;
                        v77 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v77;
                        *(uint64_u *)(g_14a3c3268 + v13) = *(uint64_u *)(v16->f0x8_64 + ((uint64_t)(((uint32_t)v77 & 0x7fffffff) % v76) << 3));
                        *(uint32_u *)(g_14a3c33a4 + v13) = 0;
                        goto L_b34;
                    continue_b31:
                        v48 = v48 + 1;
                        v45 = (void *)v45 + 656;
                    } while (v48 < v43);
                }
            }
        }
    L_b34:
        v78 = *(float_u *)(g_14a3c33a4 + v13);
        if (v78 > 0.0f) {
            v79 = *(uint32_u *)(g_14a3c327c + v13);
            *(uint64_u *)&local_1e8[56] = v79;
            v80 = (uint64_t)v79 & 0x1ffff;
            if (v80 == 0x1ffff) {
                v81 = v79;
                v82 = 0;
            } else {
                v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v79 >> 17) & 0x1f) << 3));
                if (v83 == NULL) {
                    v81 = v79;
                    v82 = 0;
                } else {
                    v84 = *(uint32_u *)(v83->f0x28_64 + (v80 << 2));
                    if (((v84 >> 17) & 0x3ff) == v79 >> 22) {
                        v85 = v83->f0x30_32;
                        if ((v84 & v85) == v85) {
                            v86 = (void *)v83->f0x0_64;
                            v81 = *(uint64_u *)&local_1e8[56];
                            if (v86 == NULL) {
                                v82 = 0;
                                goto L_b43;
                            }
                            v87 = v86 + v83->f0x8_32 * (uint32_t)v80;
                            v82 = *(uint8_t *)(v87 + 48) != 1 ? (uint64_t)v87 : 0;
                            goto L_b43;
                        }
                    }
                    v81 = *(uint64_u *)&local_1e8[56];
                    v82 = 0;
                }
            }
        L_b43:
            if (*(uint32_u *)&local_1e8[32] >= v7) {
                v88 = 0;
            } else {
                v89 = v9 + *(uint32_u *)&local_1e8[36];
                v88 = 0;
                v90 = *(uint32_u *)&local_1e8[40];
                do {
                    v91 = (int64_t)(int32_t)((uint32_t)v89 - (((int32_t)v89 > -1 ? (uint32_t)v89 : (uint32_t)(v89 + 1023)) & 0xfffffc00)) * 432;
                    if ((*(uint8_t *)(g_14a3c340d + v91) & 2) == 0) goto continue_b63;
                    v92 = *(uint128_t *)(g_14a3c3370 + v13);
                    v93 = *(uint128_t *)(g_14a3c3370 + v91);
                    v94 = *(uint32_u *)(g_14a3c327c + v91);
                    v95 = (uint64_t)v94 & 0x1ffff;
                    v96 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v93, v92, 0, 4, -1, -1), v_shuffle32x4(v92, v93, 5, 1, -1, -1)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v97 = f32_min_x86(as_f32((uint32_t)v96) / as_f32((uint32_t)v_shuffle32x4(v96, v96, 1, 1, 3, 3)), 1.0f);
                    if (v95 == 0x1ffff) {
                        v98 = 0;
                    } else {
                        v99 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3));
                        if (v99 == NULL) {
                            v98 = 0;
                        } else {
                            v100 = *(uint32_u *)(v99->f0x28_64 + (v95 << 2));
                            if (((v100 >> 17) & 0x3ff) == v94 >> 22) {
                                v101 = v99->f0x30_32;
                                if ((v100 & v101) == v101) {
                                    v102 = (void *)v99->f0x0_64;
                                    v7 = *(uint64_u *)&local_1e8[48];
                                    if (v102 == NULL) {
                                        v98 = 0;
                                        goto L_b54;
                                    }
                                    v103 = v102 + (uint32_t)v95 * v99->f0x8_32;
                                    v98 = *(uint8_t *)(v103 + 48) != 1 ? (uint64_t)v103 : 0;
                                    goto L_b54;
                                }
                            }
                            v7 = *(uint64_u *)&local_1e8[48];
                            v98 = 0;
                        }
                    }
                L_b54:
                    if (v82 == v98 && *(uint64_u *)(g_14a3c3270 + v91) == *(uint64_u *)(g_14a3c3270 + v13)) {
                        v104 = *(uint32_u *)(g_14a3c3408 + v13);
                        if ((v104 == -1 || *(uint32_u *)(g_14a3c3408 + v91) != v104) && *(uint32_u *)(g_14a3c3278 + v91) != *(uint32_u *)(g_14a3c3278 + v13)) {
                            v105 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(g_14a3c32e0 + v13), *(uint128_u *)(g_14a3c32e0 + v91)), 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > 0.0f)) {
                                v88 = 0;
                            } else {
                                v107 = v_fsub32x4(*(uint128_t *)(g_14a3c32b0 + v91), *(uint128_u *)(g_14a3c32b0 + v13));
                                v108 = (uint128_t)as_u32(v97 * v97 * v78);
                                v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                v88 = (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v_shuffle32x4(v108, v108, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                            }
                        }
                    }
                    if ((v88 & 1) != 0) break;
                continue_b63:
                    v89 = (uint32_t)v89 + 1;
                    v90 = v90 - 1;
                } while (v90 != 0);
                if ((v88 & 1) != 0) {
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    v6 = *(uint32_u *)&local_1e8[40];
                    v5 = *(uint32_u *)&local_1e8[36];
                    v4 = *(uint32_u *)&local_1e8[32];
                    goto continue_b169;
                }
                v81 = *(uint64_u *)&local_1e8[56];
            }
            v111 = *(uint32_u *)&g_14a3b85dc;
            if (v111 != 0) {
                v112 = *(uint64_u *)(g_14a3c3270 + v13);
                v113 = f32_max_x86(*(float_u *)(g_14a3c3370 + v13), *(float_u *)(g_14a3c3374 + v13));
                *(uint64_u *)&local_1e8[64] = v80;
                *(uint32_u *)&local_1e8[76] = v81 >> 22;
                v114 = (void *)g_14a3b85e8;
                v115 = 1;
                for (;;) {
                    v116 = *(ptr_u *)v114;
                    v117 = v116->f0x2c_32;
                    v118 = (uint64_t)v117 & 0x1ffff;
                    if (v118 == 0x1ffff) {
                        v119 = 0;
                    } else {
                        v120 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3));
                        if (v120 == NULL) {
                            v119 = 0;
                        } else {
                            v121 = *(uint32_u *)(v120->f0x28_64 + (v118 << 2));
                            if (((v121 >> 17) & 0x3ff) != v117 >> 22) {
                                v119 = 0;
                            } else {
                                v122 = v120->f0x30_32;
                                if ((v121 & v122) != v122) {
                                    v119 = 0;
                                } else {
                                    v123 = (void *)v120->f0x0_64;
                                    if (v123 == NULL) {
                                        v119 = 0;
                                    } else {
                                        v124 = v123 + (uint32_t)v118 * v120->f0x8_32;
                                        v119 = *(uint8_t *)(v124 + 48) != 1 ? (uint64_t)v124 : 0;
                                    }
                                }
                            }
                        }
                    }
                    if ((uint32_t)v80 == 0x1ffff) {
                        v125 = 0;
                    } else {
                        v126 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3));
                        if (v126 == NULL) {
                            v125 = 0;
                        } else {
                            v127 = *(uint32_u *)(v126->f0x28_64 + (*(uint64_u *)&local_1e8[64] << 2));
                            if (((v127 >> 17) & 0x3ff) != *(uint32_u *)&local_1e8[76]) {
                                v125 = 0;
                            } else {
                                v128 = v126->f0x30_32;
                                if ((v127 & v128) != v128) {
                                    v125 = 0;
                                } else {
                                    v129 = (void *)v126->f0x0_64;
                                    if (v129 == NULL) {
                                        v125 = 0;
                                    } else {
                                        v130 = v129 + v126->f0x8_32 * (uint32_t)v80;
                                        v125 = *(uint8_t *)(v130 + 48) != 1 ? (uint64_t)v130 : 0;
                                    }
                                }
                            }
                        }
                    }
                    v131 = f32_min_x86(f32_max_x86(v116->f0x120_f32, v116->f0x124_f32) * (1.0f / v113), 1.0f);
                    if (v119 == v125 && v116->f0x20_64 == v112) {
                        v132 = *(uint32_u *)(g_14a3c3408 + v13);
                        if ((v132 == -1 || v116->f0x1b8_32 != v132) && v116->f0x28_32 != *(uint32_u *)(g_14a3c3278 + v13)) {
                            v133 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(g_14a3c32e0 + v13), *(uint128_u *)((void *)v116 + 144)), 0, 0, 1, 2, 7);
                            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > 0.0f)) {
                                v88 = 0;
                            } else {
                                v135 = v_fsub32x4(*(uint128_t *)((void *)v116 + 96), *(uint128_u *)(g_14a3c32b0 + v13));
                                v136 = (uint128_t)as_u32(v131 * v131 * v78);
                                v137 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
                                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                                v88 = (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)), v_shuffle32x4(v136, v136, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                            }
                        }
                    }
                    if ((v88 & 1) != 0) break;
                    if (v115 < v111) {
                        v114 = v114 + 16;
                        v115 = v115 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((v88 & 1) != 0) {
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                v8 = *(uint32_u *)&local_1e8[44];
                v7 = *(uint64_u *)&local_1e8[48];
                goto L_b128;
            }
            v139 = *(uint32_u *)&g_14a226be4;
            v8 = *(uint32_u *)&local_1e8[44];
            v7 = *(uint64_u *)&local_1e8[48];
            if (v139 != 0) {
                v140 = *(uint64_u *)&local_1e8[56];
                v141 = f32_max_x86(*(float_u *)(g_14a3c3370 + v13), *(float_u *)(g_14a3c3374 + v13));
                *(uint64_u *)&local_1e8[64] = v80;
                v142 = *(uint64_u *)(g_14a3c3270 + v13);
                v143 = 0;
                do {
                    if ((uint32_t)v80 == 0x1ffff) {
                        v144 = 0;
                    } else {
                        v145 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v140 >> 17) & 0x1f) << 3));
                        if (v145 == NULL) {
                            v144 = 0;
                        } else {
                            v146 = *(uint32_u *)(v145->f0x28_64 + (*(uint64_u *)&local_1e8[64] << 2));
                            if (((v146 >> 17) & 0x3ff) != v140 >> 22) {
                                v144 = 0;
                            } else {
                                v147 = v145->f0x30_32;
                                if ((v146 & v147) != v147) {
                                    v144 = 0;
                                } else {
                                    v148 = (void *)v145->f0x0_64;
                                    if (v148 == NULL) {
                                        v144 = 0;
                                    } else {
                                        v149 = v148 + v145->f0x8_32 * (uint32_t)v80;
                                        v144 = *(uint8_t *)(v149 + 48) != 1 ? (uint64_t)v149 : 0;
                                    }
                                }
                            }
                        }
                    }
                    v150 = f32_min_x86(f32_max_x86(*(float_u *)(g_14a226ca0 + v143), *(float_u *)(g_14a226ca4 + v143)) * (1.0f / v141), 1.0f);
                    if (*(uint64_u *)(g_14a226c08 + v143) != v142) goto continue_b105;
                    if (v144 != 0) {
                        v151 = *(ptr_u *)(g_14a226bf0 + v143);
                        if (v151 == NULL) {
                            v152 = 0;
                        } else {
                            v153 = v151->f0x4_32;
                            v154 = (uint64_t)v153 & 0x1ffff;
                            if (v154 != 0x1ffff) {
                                v155 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v153 >> 17) & 0x1f) << 3));
                                if (v155 == NULL) {
                                    v152 = 0;
                                } else {
                                    v156 = *(uint32_u *)(v155->f0x28_64 + (v154 << 2));
                                    v157 = v155->f0x30_32;
                                    v152 = (((v153 >> 22) ^ ((v156 >> 17) & 0x3ff)) | ((v156 & v157) ^ v157)) != 0 ? 0 : v155->f0x8_32 * (uint32_t)v154 + v155->f0x0_64;
                                    v8 = *(uint32_u *)&local_1e8[44];
                                    v7 = *(uint64_u *)&local_1e8[48];
                                }
                            } else {
                                v152 = 0;
                            }
                        }
                        if (v152 != v144) goto continue_b105;
                    }
                    v158 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(g_14a3c32e0 + v13), *(uint128_u *)(g_14a226c90 + v143)), 0, 0, 1, 2, 7);
                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) > 0.0f)) goto continue_b105;
                    v160 = v_fsub32x4(*(uint128_t *)(g_14a226c60 + v143), *(uint128_u *)(g_14a3c32b0 + v13));
                    v161 = (uint128_t)as_u32(v150 * v150 * v78);
                    v162 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), v_shuffle32x4(v161, v161, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b105;
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    v6 = *(uint32_u *)&local_1e8[40];
                    v5 = *(uint32_u *)&local_1e8[36];
                    v4 = *(uint32_u *)&local_1e8[32];
                    goto continue_b169;
                continue_b105:
                    v143 = v143 + 656;
                } while ((uint64_t)v139 * 656 != v143);
            }
        }
        if (*(uint8_t *)(g_14a3c33fc + v13) == 1) {
            v164 = *(uint32_u *)&g_14a3b85dc;
            if (v164 != 0) {
                v165 = (void *)g_14a3b85e8;
                v166 = 0;
                v167 = 1;
                for (;;) {
                    v168 = *(ptr_u *)v165;
                    if ((uint64_t)v16 == v168->f0x10_64) {
                        v169 = *(uint128_t *)((void *)v168 + 288);
                        v170 = v_fmul32x4(v169, *(uint128_u *)(v168->f0x18_64 + 64));
                        v171 = (uint32_t)v170;
                        v172 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0)), *(uint128_u *)((void *)v168 + 112), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v170, v170, 1, 1, 5, 5), *(uint128_u *)((void *)v168 + 128)))), *(uint128_u *)((void *)v168 + 96)), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32((uint32_t)v169), v168->f0x124_f32)), 0, 32), 0, 1, 2, 4);
                        v173 = *(uint128_t *)(g_14a3c3370 + v13);
                        v174 = v_fmul32x4(v173, *(uint128_u *)(*(uint64_u *)(g_14a3c3268 + v13) + 64));
                        v175 = (uint32_t)v174;
                        v176 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0)), *(uint128_u *)(g_14a3c32c0 + v13), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v174, v174, 1, 1, 5, 5), *(uint128_u *)(g_14a3c32d0 + v13)))), *(uint128_u *)(g_14a3c32b0 + v13)), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32((uint32_t)v173), *(float_u *)(g_14a3c3374 + v13))), 0, 32), 0, 1, 2, 4);
                        v177 = v_fsub32x4(v176, v172);
                        v178 = v_fadd32x4(v176, v172);
                        v179 = v_fmul32x4(v178, v178);
                        v180 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                        v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                        v166 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)), v_shuffle32x4(v179, v179, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)v166;
                    }
                    v182 = v166 & 1;
                    if (v182 != 0) break;
                    if (v167 < v164) {
                        v165 = v165 + 16;
                        v167 = v167 + 1;
                    } else {
                        break;
                    }
                }
                if (v182 != 0) {
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    v6 = *(uint32_u *)&local_1e8[40];
                    v5 = *(uint32_u *)&local_1e8[36];
                    v4 = *(uint32_u *)&local_1e8[32];
                    goto continue_b169;
                }
            }
            v183 = *(uint32_u *)&g_14a226be4;
            if (v183 != 0) {
                v184 = *(uint128_t *)(g_14a3c3370 + v13);
                v185 = *(float_u *)(g_14a3c33f8 + v13);
                v186 = *(uint32_u *)&g_14abbef40;
                v187 = v_fmul32x4(v184, *(uint128_u *)(*(uint64_u *)(g_14a3c3268 + v13) + 64));
                v188 = (uint32_t)v187;
                v189 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0)), *(uint128_u *)(g_14a3c32c0 + v13), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), *(uint128_u *)(g_14a3c32d0 + v13)))), *(uint128_u *)(g_14a3c32b0 + v13)), insert128(0x3f000000, as_u32(0.5f * f32_max_x86(as_f32((uint32_t)v184), *(float_u *)(g_14a3c3374 + v13)) * *(float_u *)(g_14a3c33b4 + v13) * *(float_u *)(g_14a3c33f4 + v13)), 0, 32), 0, 1, 2, 4);
                v190 = (struct s_1414b0d60_45 *)g_14a226bf0;
                v191 = (uint64_t)v183 * 656;
                do {
                    v192 = *(uint128_t *)((void *)v190 + 112);
                    v193 = 0.5f * v190->f0xec_f32 * v190->f0x13c_f32;
                    v194 = f32_max_x86(v190->f0xb0_f32, v190->f0xb4_f32);
                    sub_1455c2dc0(v190, local_198);
                    v195 = v190->f0x258_32;
                    if (!((v195 >> 9) & 1) || v190->f0x8_64 != (uint64_t)v16 || (v190->f0x25c_8 & 1) != 0) goto continue_b133;
                    v196 = v_shuffle32x4(v_fsub32x4(v192, *(uint128_u *)local_198), insert128(0x3f000000, as_u32(v193 * (v194 * v185)), 0, 32), 0, 1, 2, 4);
                    v197 = v_fsub32x4(v196, v189);
                    v198 = v_fmul32x4(v196, v196);
                    v199 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7)), v_shuffle32x4(v198, v198, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b133;
                    if ((v195 >> 12) & 1) {
                        if (v190->f0x144_f32 >= v190->f0x140_f32 && v186 - v190->f0x150_32 > 500) goto continue_b133;
                    }
                    v201 = 0.0f == *(float_u *)(g_14a3c33b8 + v13);
                    v202 = *(uint32_u *)(g_14a3c33e0 + v13);
                    local_178 = v189;
                    sub_1439d1850(v190, &local_178, v202, v201);
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    goto L_b128;
                continue_b133:
                    v190 = (void *)v190 + 656;
                    v191 = v191 - 656;
                } while (v191 != 0);
            }
        }
        v203 = v13 + (uint64_t)g_14a3c33cc;
        v6 = *(uint32_u *)&local_1e8[40];
        v5 = *(uint32_u *)&local_1e8[36];
        v4 = *(uint32_u *)&local_1e8[32];
        if (*(uint8_t *)v203 == 5) {
            v204 = *(uint32_u *)&g_14a226be4;
            if (v204 != 0) {
                v205 = (struct s_1439d69e0_0 *)g_14a226bf0;
                v206 = (uint64_t)v204 * 656;
                do {
                    if ((uint8_t)sub_1439d69e0(v205, v15) == 0) goto continue_1414b1ae6;
                    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                    goto continue_b169;
                continue_1414b1ae6:
                    v205 = (void *)v205 + 656;
                    v206 = v206 - 656;
                } while (v206 != 0);
            }
        }
        v207 = *(ptr_u *)(g_14a3c3268 + v13);
        if ((v207->f0x99_8 & 1) != 0) {
            v208 = *(uint32_u *)&g_14a226be4;
            if (v208 != 0) {
                v209 = (struct s_1414b0d60_47 *)g_14a226bf0;
                v210 = (uint64_t)v208 * 656;
                do {
                    v211 = (struct s_1414b0d60_48 *)v209->f0x10_64;
                    if ((void *)v211 != v207 || (v211->f0x99_8 & 1) == 0) goto continue_b156;
                    v212 = v207->f0x74_f32;
                    if (!(v212 > 0.0f)) {
                        v213 = (uint128_t)as_u32(0.5f * f32_max_x86(v209->f0xb0_f32, v209->f0xb4_f32));
                        v214 = (uint128_t)as_u32(0.5f * f32_max_x86(*(float_u *)(g_14a3c3370 + v13), *(float_u *)(g_14a3c3374 + v13)));
                        v215 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
                        v216 = v_shuffle32x4(v214, v214, 0, 0, 0, 0);
                    } else {
                        v215 = v_shuffle32x4((uint128_t)as_u32(v212), (uint128_t)as_u32(v212), 0, 0, 0, 0);
                        v216 = v215;
                    }
                    v217 = v_shuffle32x4(v215, *(uint128_u *)((void *)v209 + 112), 4, 5, 6, 3);
                    v218 = v_shuffle32x4(v216, *(uint128_u *)(g_14a3c32b0 + v13), 4, 5, 6, 3);
                    v219 = v_fsub32x4(v217, v218);
                    v220 = v_fadd32x4(v218, v217);
                    v221 = v_fmul32x4(v220, v220);
                    v222 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7)), v_shuffle32x4(v221, v221, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        sub_145d9afe0(v209);
                        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfd;
                        goto continue_b169;
                    }
                continue_b156:
                    v209 = (void *)v209 + 656;
                    v210 = v210 - 656;
                } while (v210 != 0);
            }
        }
        v224 = v207->f0x30_32;
        if (v224 != 0) {
            v225 = *(uint32_u *)&g_14a3b87e4;
            v226 = *(uint32_u *)(g_14a3c327c + v13);
            v227 = *(uint128_t *)(g_14a3c32b0 + v13);
            v228 = *(uint32_u *)(g_14a3c3370 + v13);
            v229 = *(uint32_u *)(g_14a3c3398 + v13);
            v230 = *(uint16_u *)(g_14a3c3394 + v13);
            v231 = *(uint8_t *)v203;
            v232 = *(uint32_u *)(g_14a3c3390 + v13);
            v233 = (uint64_t)v225 * 112;
            *(uint128_u *)&local_198[8] = *(uint128_u *)(g_14a3c32e0 + v13);
            v234 = *(v256_u *)(g_14a3c32c0 + v13);
            v235 = *(uint32_u *)(g_14a3c3400 + v13);
            *(uint32_u *)&g_14a3b87e4 = v225 + 1;
            *(uint32_u *)(g_14a3b87f0 + v233) = v226;
            *(uint32_u *)(g_14a3b87f4 + v233) = v224;
            v236 = *(uint128_u *)local_198;
            *(uint64_u *)(g_14a3b8808 + v233) = *(uint64_u *)&local_198[16];
            *(uint128_u *)(g_14a3b87f8 + v233) = v236;
            *(v256_u *)(g_14a3b8810 + v233) = v234;
            *(uint128_t *)(g_14a3b8830 + v233) = v227;
            *(uint32_u *)(g_14a3b8840 + v233) = v228;
            *(uint32_u *)(g_14a3b8844 + v233) = v235;
            *(uint8_t *)(g_14a3b8848 + v233) = v231;
            *(uint32_u *)(g_14a3b884c + v233) = v232;
            *(uint16_u *)(g_14a3b8850 + v233) = v230;
            *(uint32_u *)(g_14a3b8854 + v233) = v229;
        }
        if (*(uint64_u *)(g_14a3c3280 + v13) == 0) {
            if (*(uint8_t *)(g_14a3c3290 + v13) == 0) {
                if (*(uint64_u *)(*(uint64_u *)&g_14a3b85c0 + 32) == 0) goto continue_b169;
                v237 = sub_141553520();
                if (v237 == 0) goto continue_b169;
                v238 = *(uint32_u *)&g_14a3b85cc;
                if (v238 == *(uint32_u *)&g_14a3b85c8) {
                    sub_145761eb0(&g_14a3b85c8, (v238 < 2 ? 1 : v238 >> 1) + v238);
                    v239 = *(uint32_u *)&g_14a3b85cc;
                } else {
                    v239 = v238;
                }
                v240 = *(ptr_u *)&g_14a3b85d0;
                *(uint32_u *)&g_14a3b85cc = v239 + 1;
                *(uint64_u *)(v240 + ((uint64_t)(uint32_t)v239 << 3)) = v237;
                v241 = (struct s_1414b0d60_51 *)sub_1401377e0(*(uint64_u *)&g_14a3b85c0, 1120);
                if (v241 != NULL) {
                    v241->f0x0_64 = 0;
                    v241->f0x8_64 = 0;
                    v241->f0x2c_32 = 0x1ffff;
                    v241->f0x140_32 = 0xffffffff;
                    v241->f0x144_16 = 0xffff;
                    v241->f0x178_32 = 0;
                    *(uint128_u *)((void *)v241 + 384) = 0;
                    v241->f0x190_32 = 0;
                    *(uint64_u *)((void *)v241 + 404) = 0x3f8000003e4ccccd;
                    *(uint64_u *)((void *)v241 + 412) = 0x3f80000040a00000;
                    v241->f0x1a4_64 = 0x3f8000003f19999a;
                    v241->f0x1ac_16 = 0;
                    v241->f0x1e0_64 = 0;
                    *(v256_u *)((void *)v241 + 448) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v241 + 592) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v241 + 496) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v241 + 528) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v241 + 560) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v241 + 608) = v256(0, 0, 0, 0);
                    v241->f0x280_32 = 0xffffffff;
                    v241->f0x288_32 = 0xfffcffff;
                    v241->f0x2c0_32 = 0;
                    v241->f0x38c_64 = 0x20ffffffff;
                    v241->f0x394_32 = 0;
                    v241->f0x420_16 = 0xffff;
                    v241->f0x450_8 = 0;
                }
                v242 = (void *)v241 + 16;
                memcpy(v242, v15, 308);
                if (v242 != v15) {
                    v243 = v13 + (uint64_t)g_14a3c3394;
                    v244 = *(uint16_u *)v243;
                    if (v244 <= 8963) {
                        v245 = ((uint64_t)v244 << 1) + (uint64_t)g_149e4a210;
                        *(uint16_u *)v245 = *(uint16_u *)v245 + 1;
                    }
                    v246 = (struct s_1400b2470_0 *)sub_144fab510();
                    v247 = v241->f0x144_16;
                    if (v247 > 8963) {
                        v248 = v244;
                    } else {
                        v249 = ((uint64_t)v247 << 1) + (uint64_t)g_149e4a210;
                        v250 = *(uint16_u *)v249;
                        *(uint16_u *)v249 = v250 - 1;
                        if (v250 != 1) {
                            v248 = v244;
                        } else {
                            sub_1400b2470(v246, v247);
                            v248 = *(uint16_u *)v243;
                        }
                    }
                    v241->f0x144_16 = v248;
                }
                v251 = *(v256_u *)(g_14a3c3398 + v13);
                v252 = *(v256_u *)(g_14a3c33b8 + v13);
                v253 = *(v256_u *)(g_14a3c33d8 + v13);
                *(v256_u *)((void *)v241 + 416) = *(v256_u *)(g_14a3c33f0 + v13);
                *(v256_u *)((void *)v241 + 392) = v253;
                *(v256_u *)((void *)v241 + 360) = v252;
                *(v256_u *)((void *)v241 + 328) = v251;
                v254 = *(uint32_u *)&g_14a3b85dc;
                v255 = (uint64_t)v254 << 4;
                *(uint32_u *)&g_14a3b85dc = v254 + 1;
                *(uint64_u *)(g_14a3b85e0 + v255) = v237;
                *(ptr_u *)(g_14a3b85e8 + v255) = v241;
                v6 = *(uint32_u *)&local_1e8[40];
                v5 = *(uint32_u *)&local_1e8[36];
                v4 = *(uint32_u *)&local_1e8[32];
                goto continue_b169;
            }
            v256 = *(uint32_u *)&g_14a21ffc4;
            *(uint32_u *)&g_14a21ffc4 = v256 + 1;
            v257 = (void *)&g_14a21ffd0 + (uint64_t)v256 * 432;
        } else {
            v258 = *(uint32_u *)&g_14a2235d4;
            if (v258 == *(uint32_u *)&g_14a2235d0) goto continue_b169;
            *(uint32_u *)&g_14a2235d4 = v258 + 1;
            v257 = (void *)&g_14a2235e0 + (uint64_t)v258 * 432;
        }
        memcpy(v257, v15, 308);
        v259 = *(uint16_u *)(g_14a3c3394 + v13);
        v257->f0x134_16 = v259;
        if (v259 <= 8963) {
            v260 = ((uint64_t)v259 << 1) + (uint64_t)g_149e4a210;
            *(uint16_u *)v260 = *(uint16_u *)v260 + 1;
        }
        v261 = *(v256_u *)(g_14a3c3398 + v13);
        v262 = *(v256_u *)(g_14a3c33b8 + v13);
        v263 = *(v256_u *)(g_14a3c33d8 + v13);
        *(v256_u *)((void *)v257 + 400) = *(v256_u *)(g_14a3c33f0 + v13);
        *(v256_u *)((void *)v257 + 376) = v263;
        *(v256_u *)((void *)v257 + 344) = v262;
        *(v256_u *)((void *)v257 + 312) = v261;
        goto continue_b169;
    L_b128:
        v6 = *(uint32_u *)&local_1e8[40];
        v5 = *(uint32_u *)&local_1e8[36];
        v4 = *(uint32_u *)&local_1e8[32];
    continue_b169:
        v5 = v5 + 1;
        v6 = v6 - 1;
    } while (v4 != v8);
    do {
        *(uint32_u *)&g_14a42f268 = *(uint32_u *)&g_14a42f268 - 1;
        v264 = *(uint32_u *)&g_14a42f264;
        v265 = v264 == 1023 ? 0 : v264 + 1;
        *(uint32_u *)&g_14a42f264 = v265;
        v266 = (int64_t)v265 * 432;
        v267 = (struct s_1400b2470_0 *)sub_144fab510();
        v268 = v266 + (uint64_t)g_14a3c3394;
        v269 = *(uint16_u *)v268;
        if (v269 <= 8963) {
            v270 = ((uint64_t)v269 << 1) + (uint64_t)g_149e4a210;
            v271 = *(uint16_u *)v270;
            *(uint16_u *)v270 = v271 - 1;
            if (v271 == 1) {
                sub_1400b2470(v267, v269);
            }
        }
        *(uint16_u *)v268 = 0xffff;
        if ((*(uint8_t *)(g_14a3c340d + v266) & 2) != 0) {
            sub_14206b4d0(*(uint64_u *)(g_14a3c3268 + v266));
        } else {
            sub_140975c70(*(uint32_u *)(g_14a3c3278 + v266));
        }
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
