#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195ca40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140058310.h"
#include "unsorted/14017ec10.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140f2ad50.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"

void class_146306630::vf13(struct s_14195ca40_1 *a2, struct s_14195ca40_2 *a3)
{
    int32_t v1;
    struct s_14195ca90_3 *v2;
    uint64_t v3;

    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_14195ca90_3 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        do {
            sub_14195ca90(this, a2->f0x0_64, ((struct s_140f2ad50_32 *)(a2->f0x8_64)), v2);
            v2 = ((struct s_140f2ad50_2 *)(((char *)((void *)v2)) + 176));
            v3 = v3 - 176;
        } while (v3 != 0);
    }
    return;
}

void sub_14195ca90(struct class_146306630 *a1, uint64_t a2, struct s_14195ca90_2 *a3, struct s_14195ca90_3 *a4)
{
    uint128_t v1, v6, v20, v22, v23, v24, v26, v27, v31, v40, v44, v46, v47, v48, v50, v54, v61, v62,
        v63, v64, v65, v71, v72, v73, v74, v80, v82, v83, v84, v86, v90, v101, v103, v104, v105, v107,
        v111, v122, v124, v125, v126, v128, v132, v142, v144, v145, v146, v148, v152, v163, v165, v166,
        v167, v169, v173, v184, v186, v187, v188, v190, v194, v204, v206, v207, v208, v210, v214, v222,
        v223, v227, v229, v230, v231, v233, v237, v244, v246, v249, v250, v256, v257, v258, v260, v267,
        v268, v271, v273, v274;
    struct s_144e36e50_0 *v2;
    uint64_t v3, v4, v14, v19, v28, v32, v38, v39, v51, v59, v60, v87, v96, v97, v108, v117, v118, v129,
        v137, v138, v149, v158, v159, v170, v179, v180, v191, v199, v200, v211, v220, v221, v234, v242,
        v243, v259;
    uint8_t v5;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v15, v25, v34, v35, v49, v55, v56, v66, v67, v68, v69, v75,
        v76, v85, v91, v92, v93, v106, v112, v113, v114, v127, v133, v134, v147, v153, v154, v155, v168,
        v174, v175, v176, v189, v195, v196, v209, v216, v217, v232, v238, v239, v245, v247, v248, v251,
        v252, v253, v254, v261, v262, v263, v264;
    struct s_14195ca90_32 *v16;
    uint16_t v17, v42, v78, v99, v120, v140, v161, v182, v202, v225;
    void *v18, *v29, *v30, *v43, *v52, *v53, *v79, *v88, *v89, *v100, *v109, *v110, *v121, *v130, *v131,
        *v141, *v150, *v151, *v162, *v171, *v172, *v183, *v192, *v193, *v203, *v212, *v213, *v226, *v235,
        *v236, *v272, *v275, *v276;
    struct s_14195ca90_33 *v21;
    float v33, v70, v215, v255, v266, v269, v270;
    struct s_14195ca90_34 *v36;
    struct s_144e4be50_0 *v37;
    struct s_14195ca90_35 *v41;
    struct s_14195ca90_36 *v45;
    struct s_14195ca90_37 *v57;
    struct s_144e4be50_0 *v58;
    struct s_14195ca90_38 *v77;
    struct s_14195ca90_39 *v81;
    struct s_14195ca90_40 *v94;
    struct s_144e4be50_0 *v95;
    struct s_14195ca90_41 *v98;
    struct s_14195ca90_42 *v102;
    struct s_14195ca90_43 *v115;
    struct s_144e4be50_0 *v116;
    struct s_14195ca90_44 *v119;
    struct s_14195ca90_45 *v123;
    struct s_14195ca90_46 *v135;
    struct s_144e4be50_0 *v136;
    struct s_14195ca90_47 *v139;
    struct s_14195ca90_48 *v143;
    struct s_14195ca90_49 *v156;
    struct s_144e4be50_0 *v157;
    struct s_14195ca90_50 *v160;
    struct s_14195ca90_51 *v164;
    struct s_14195ca90_52 *v177;
    struct s_144e4be50_0 *v178;
    struct s_14195ca90_53 *v181;
    struct s_14195ca90_54 *v185;
    struct s_14195ca90_55 *v197;
    struct s_144e4be50_0 *v198;
    struct s_14195ca90_56 *v201;
    struct s_14195ca90_57 *v205;
    struct s_14195ca90_58 *v218;
    struct s_144e4be50_0 *v219;
    struct s_14195ca90_59 *v224;
    struct s_14195ca90_60 *v228;
    struct s_14195ca90_61 *v240;
    struct s_144e4be50_0 *v241;
    struct s_14195ca90_63 *v265;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[32];
    uint8_t local_1c8[112];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    if (a4->f0x1c_f32 > 1.0f && (int8_t)a4->f0x8a_8 > -1) {
        return;
    }
    *(uint64_u *)&local_228[56] = a2;
    *(ptr_u *)&local_228[24] = a4;
    *(ptr_u *)&local_228[48] = a3;
    *(uint64_u *)&local_1c8[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_1c8[24] = 0x3f8000003f800000;
    *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c8[64] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[72] = 0;
    *(uint16_u *)&local_1c8[80] = 0;
    *(uint32_u *)&local_1c8[84] = 0x3f800000;
    *(uint64_u *)&local_1c8[96] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[104] = 0;
    *(uint128_t *)local_1c8 = v1;
    v2 = (struct s_144e36e50_0 *)a3->f0x98_64;
    v3 = a1->f0x34_32;
    v4 = a1->f0x274_32;
    v5 = a1->f0x278_8;
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = a4->f0x8c_32 * 0x19660d;
    v8 = -(uint32_t)a1->f0xb8_8;
    v9 = (uint32_t)(((uint64_t)a1->f0xb4_32 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
    v10 = v9 * 0x19660d + (uint64_t)v7 + 0x3c6ef35f;
    v11 = v10 * 0x19660d + v9;
    v12 = ((v11 >> 16) ^ v11) * 0x19660d + ((v10 >> 16) ^ v10);
    *(uint32_u *)&local_228[40] = a1->f0xf8_8;
    v13 = a1->f0x38_8;
    *(uint64_u *)&local_1e8[16] = a1->f0xf4_32;
    v14 = a1->f0x174_32;
    *(uint32_u *)&local_228[36] = v13;
    v15 = a1->f0x178_8;
    *(uint64_u *)&local_1e8[24] = v14;
    *(uint32_u *)&local_228[44] = v15;
    v16 = (struct s_14195ca90_32 *)sub_144e36e50(v2);
    v17 = a1->f0x98_16;
    if (v17 == 0) {
        v18 = (void *)a1->f0xa8_64;
        v19 = *(uint64_u *)&local_228[24];
        if (v18 == NULL) {
            v20 = 0;
        } else {
            v20 = *(uint128_t *)v18;
        }
    } else {
        v21 = (struct s_14195ca90_33 *)a1->f0x90_64;
        v20 = *(uint128_t *)(((char *)((void *)v21)) + ((uint64_t)(uint32_t)((uint64_t)v17 + 0xffffffff) << 5) + 16);
        if (v17 == 1) {
            v19 = *(uint64_u *)&local_228[24];
        } else {
            v22 = v21->f0x20_32;
            v23 = *(uint128_t *)&v21->f0x20_32;
            v24 = *(uint128_t *)(((char *)((void *)v21)) + 48);
            v19 = *(uint64_u *)&local_228[24];
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = *(uint128_t *)v21;
                v26 = v23;
                v27 = v24;
                v24 = *(uint128_t *)(((char *)((void *)v21)) + 16);
            } else {
                v28 = (uint64_t)v17 - 1;
                v29 = ((char *)((void *)v21)) + 80;
                for (;;) {
                    if (v28 == 1) goto L_b10;
                    v30 = ((char *)(v29)) - 16;
                    v31 = *(uint32_u *)v30;
                    v26 = *(uint128_t *)v30;
                    v27 = *(uint128_t *)v29;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v31, v31, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v28 = v28 - 1;
                        v29 = ((char *)(v29)) + 32;
                        v23 = v26;
                        v24 = v27;
                    } else {
                        v25 = v23;
                        break;
                    }
                }
            }
            v20 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0))), v_fsub32x4(v27, v24), v24);
        }
    }
L_b10:
    v32 = *(uint64_u *)&local_228[56];
    v33 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v12 >> 9) ^ (v12 >> 25)) | 0x3f800000), 0xbf800000));
    local_240 = v19 + 128;
    local_248 = v32 + 944;
    if (v16 != NULL) {
        v34 = v16->f0x28_32;
        if (v34 != 0) {
            v35 = a1->f0xb0_32;
            v36 = ((struct s_14195ca90_34 *)(*(ptr_u *)(v16->f0x20_64 + ((uint64_t)(v35 % v34) << 3))));
            for (; v36 != NULL; v36 = ((struct s_14195ca90_34 *)(v36->f0x10_64))) {
                if (v35 != v36->f0x0_32) continue;
                v37 = (struct s_144e4be50_0 *)v36->f0x8_64;
                if (v37 == NULL) break;
                v38 = local_240;
                v39 = local_248;
                *(uint128_t *)local_228 = v6;
                local_238 = v20;
                sub_144e4be50(v37, local_1e8, &local_238, local_228, v38, v39);
                goto L_b19;
            }
        }
    }
    *(uint128_t *)local_1e8 = v20;
L_b19:
    v40 = (uint128_t)as_u32(1.0f - v33);
    v41 = (struct s_14195ca90_35 *)sub_144e36e50(v2);
    v42 = a1->f0x258_16;
    if (v42 == 0) {
        v43 = (void *)a1->f0x268_64;
        if (v43 == NULL) {
            v44 = 0;
        } else {
            v44 = *(uint128_t *)v43;
        }
    } else {
        v45 = (struct s_14195ca90_36 *)a1->f0x250_64;
        v44 = *(uint128_t *)(((char *)((void *)v45)) + ((uint64_t)(uint32_t)((uint64_t)v42 + 0xffffffff) << 5) + 16);
        if (v42 != 1) {
            v46 = v45->f0x20_32;
            v47 = *(uint128_t *)&v45->f0x20_32;
            v48 = *(uint128_t *)(((char *)((void *)v45)) + 48);
            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = *(uint128_t *)v45;
                v50 = v48;
                v48 = *(uint128_t *)(((char *)((void *)v45)) + 16);
            } else {
                v51 = (uint64_t)v42 - 1;
                v52 = ((char *)((void *)v45)) + 80;
                v49 = v47;
                for (;;) {
                    if (v51 == 1) goto L_b28;
                    v53 = ((char *)(v52)) - 16;
                    v54 = *(uint32_u *)v53;
                    v47 = *(uint128_t *)v53;
                    v50 = *(uint128_t *)v52;
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v54, v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v51 = v51 - 1;
                        v52 = ((char *)(v52)) + 32;
                        v49 = v47;
                        v48 = v50;
                    } else {
                        break;
                    }
                }
            }
            v44 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0))), v_fsub32x4(v50, v48), v48);
        }
    }
L_b28:
    if (v41 != NULL) {
        v55 = v41->f0x28_32;
        if (v55 != 0) {
            v56 = a1->f0x270_32;
            v57 = ((struct s_14195ca90_37 *)(*(ptr_u *)(v41->f0x20_64 + ((uint64_t)(v56 % v55) << 3))));
            for (; v57 != NULL; v57 = ((struct s_14195ca90_37 *)(v57->f0x10_64))) {
                if (v56 != v57->f0x0_32) continue;
                v58 = (struct s_144e4be50_0 *)v57->f0x8_64;
                if (v58 == NULL) break;
                v59 = local_240;
                v60 = local_248;
                *(uint128_t *)local_228 = v6;
                local_238 = v44;
                sub_144e4be50(v58, &local_d8, &local_238, local_228, v59, v60);
                v44 = local_d8;
                goto L_b37;
            }
        }
    }
    local_d8 = v44;
L_b37:
    v61 = *(uint32_u *)local_1e8;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = (uint128_t)as_u32(*(float_u *)&local_1e8[4] - as_f32((uint32_t)v62));
    v64 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_select32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)), v62);
    if ((v_fcmp_une32x4(v64, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v65 = -(uint32_t)v5;
        v66 = (uint32_t)((v4 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
        v67 = v66 * 0x19660d + (uint64_t)v7 + 0x3c6ef35f;
        v68 = v67 * 0x19660d + v66;
        v69 = ((v68 >> 16) ^ v68) * 0x19660d + ((v67 >> 16) ^ v67);
        v70 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v69 >> 9) ^ (v69 >> 25)) | 0x3f800000), 0xbf800000));
        v71 = (uint128_t)as_u32(1.0f - v70);
        v72 = (uint32_t)v44;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v73), v73);
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(v74, 0)) != 0) {
            v75 = v7 + 0x3c6ef35f;
            v76 = (uint32_t)((v3 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
            v77 = (struct s_14195ca90_38 *)sub_144e36e50(v2);
            v78 = a1->f0x18_16;
            if (v78 == 0) {
                v79 = (void *)a1->f0x28_64;
                if (v79 == NULL) {
                    v80 = 0;
                } else {
                    v80 = *(uint128_t *)v79;
                }
            } else {
                v81 = (struct s_14195ca90_39 *)a1->f0x10_64;
                v80 = *(uint128_t *)(((char *)((void *)v81)) + ((uint64_t)(uint32_t)((uint64_t)v78 + 0xffffffff) << 5) + 16);
                if (v78 != 1) {
                    v82 = v81->f0x20_32;
                    v83 = *(uint128_t *)&v81->f0x20_32;
                    v84 = *(uint128_t *)(((char *)((void *)v81)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v82, v82, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v85 = *(uint128_t *)v81;
                        v86 = v84;
                        v84 = *(uint128_t *)(((char *)((void *)v81)) + 16);
                    } else {
                        v87 = (uint64_t)v78 - 1;
                        v88 = ((char *)((void *)v81)) + 80;
                        v85 = v83;
                        for (;;) {
                            if (v87 == 1) goto L_b48;
                            v89 = ((char *)(v88)) - 16;
                            v90 = *(uint32_u *)v89;
                            v83 = *(uint128_t *)v89;
                            v86 = *(uint128_t *)v88;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v90, v90, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v87 = v87 - 1;
                                v88 = ((char *)(v88)) + 32;
                                v85 = v83;
                                v84 = v86;
                            } else {
                                break;
                            }
                        }
                    }
                    v80 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0))), v_fsub32x4(v86, v84), v84);
                }
            }
        L_b48:
            v91 = v76 * 0x19660d + v75;
            if (v77 != NULL) {
                v92 = v77->f0x28_32;
                if (v92 != 0) {
                    v93 = a1->f0x30_32;
                    v94 = ((struct s_14195ca90_40 *)(*(ptr_u *)(v77->f0x20_64 + ((uint64_t)(v93 % v92) << 3))));
                    for (; v94 != NULL; v94 = ((struct s_14195ca90_40 *)(v94->f0x10_64))) {
                        if (v93 != v94->f0x0_32) continue;
                        v95 = (struct s_144e4be50_0 *)v94->f0x8_64;
                        if (v95 == NULL) break;
                        v96 = local_240;
                        v97 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v80;
                        sub_144e4be50(v95, &local_e8, &local_238, local_228, v96, v97);
                        goto L_b57;
                    }
                }
            }
            local_e8 = v80;
        L_b57:
            v98 = (struct s_14195ca90_41 *)sub_144e36e50(v2);
            v99 = a1->f0x58_16;
            if (v99 == 0) {
                v100 = (void *)a1->f0x68_64;
                if (v100 == NULL) {
                    v101 = 0;
                } else {
                    v101 = *(uint128_t *)v100;
                }
            } else {
                v102 = (struct s_14195ca90_42 *)a1->f0x50_64;
                v101 = *(uint128_t *)(((char *)((void *)v102)) + ((uint64_t)(uint32_t)((uint64_t)v99 + 0xffffffff) << 5) + 16);
                if (v99 != 1) {
                    v103 = v102->f0x20_32;
                    v104 = *(uint128_t *)&v102->f0x20_32;
                    v105 = *(uint128_t *)(((char *)((void *)v102)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v103, v103, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v106 = *(uint128_t *)v102;
                        v107 = v105;
                        v105 = *(uint128_t *)(((char *)((void *)v102)) + 16);
                    } else {
                        v108 = (uint64_t)v99 - 1;
                        v109 = ((char *)((void *)v102)) + 80;
                        v106 = v104;
                        for (;;) {
                            if (v108 == 1) goto L_b66;
                            v110 = ((char *)(v109)) - 16;
                            v111 = *(uint32_u *)v110;
                            v104 = *(uint128_t *)v110;
                            v107 = *(uint128_t *)v109;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v111, v111, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v108 = v108 - 1;
                                v109 = ((char *)(v109)) + 32;
                                v106 = v104;
                                v105 = v107;
                            } else {
                                break;
                            }
                        }
                    }
                    v101 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0))), v_fsub32x4(v107, v105), v105);
                }
            }
        L_b66:
            v112 = v91 * 0x19660d + v76;
            if (v98 != NULL) {
                v113 = v98->f0x28_32;
                if (v113 != 0) {
                    v114 = a1->f0x70_32;
                    v115 = ((struct s_14195ca90_43 *)(*(ptr_u *)(v98->f0x20_64 + ((uint64_t)(v114 % v113) << 3))));
                    for (; v115 != NULL; v115 = ((struct s_14195ca90_43 *)(v115->f0x10_64))) {
                        if (v114 != v115->f0x0_32) continue;
                        v116 = (struct s_144e4be50_0 *)v115->f0x8_64;
                        if (v116 == NULL) break;
                        v117 = local_240;
                        v118 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v101;
                        sub_144e4be50(v116, &local_f8, &local_238, local_228, v117, v118);
                        goto L_b75;
                    }
                }
            }
            local_f8 = v101;
        L_b75:
            v119 = (struct s_14195ca90_44 *)sub_144e36e50(v2);
            v120 = a1->f0xd8_16;
            if (v120 == 0) {
                v121 = (void *)a1->f0xe8_64;
                if (v121 == NULL) {
                    v122 = 0;
                } else {
                    v122 = *(uint128_t *)v121;
                }
            } else {
                v123 = (struct s_14195ca90_45 *)a1->f0xd0_64;
                v122 = *(uint128_t *)(((char *)((void *)v123)) + ((uint64_t)(uint32_t)((uint64_t)v120 + 0xffffffff) << 5) + 16);
                if (v120 != 1) {
                    v124 = v123->f0x20_32;
                    v125 = *(uint128_t *)&v123->f0x20_32;
                    v126 = *(uint128_t *)(((char *)((void *)v123)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v124, v124, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v127 = *(uint128_t *)v123;
                        v128 = v126;
                        v126 = *(uint128_t *)(((char *)((void *)v123)) + 16);
                    } else {
                        v129 = (uint64_t)v120 - 1;
                        v130 = ((char *)((void *)v123)) + 80;
                        v127 = v125;
                        for (;;) {
                            if (v129 == 1) goto L_b84;
                            v131 = ((char *)(v130)) - 16;
                            v132 = *(uint32_u *)v131;
                            v125 = *(uint128_t *)v131;
                            v128 = *(uint128_t *)v130;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v132, v132, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v129 = v129 - 1;
                                v130 = ((char *)(v130)) + 32;
                                v127 = v125;
                                v126 = v128;
                            } else {
                                break;
                            }
                        }
                    }
                    v122 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v127, (uint128_t)v127, 0, 0, 0, 0))), v_fsub32x4(v128, v126), v126);
                }
            }
        L_b84:
            if (v119 != NULL) {
                v133 = v119->f0x28_32;
                if (v133 != 0) {
                    v134 = a1->f0xf0_32;
                    v135 = ((struct s_14195ca90_46 *)(*(ptr_u *)(v119->f0x20_64 + ((uint64_t)(v134 % v133) << 3))));
                    for (; v135 != NULL; v135 = ((struct s_14195ca90_46 *)(v135->f0x10_64))) {
                        if (v134 != v135->f0x0_32) continue;
                        v136 = (struct s_144e4be50_0 *)v135->f0x8_64;
                        if (v136 == NULL) break;
                        v137 = local_240;
                        v138 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v122;
                        sub_144e4be50(v136, &local_108, &local_238, local_228, v137, v138);
                        goto L_b93;
                    }
                }
            }
            local_108 = v122;
        L_b93:
            v139 = (struct s_14195ca90_47 *)sub_144e36e50(v2);
            v140 = a1->f0x118_16;
            if (v140 == 0) {
                v141 = (void *)a1->f0x128_64;
                if (v141 == NULL) {
                    v142 = 0;
                } else {
                    v142 = *(uint128_t *)v141;
                }
            } else {
                v143 = (struct s_14195ca90_48 *)a1->f0x110_64;
                v142 = *(uint128_t *)(((char *)((void *)v143)) + ((uint64_t)(uint32_t)((uint64_t)v140 + 0xffffffff) << 5) + 16);
                if (v140 != 1) {
                    v144 = v143->f0x20_32;
                    v145 = *(uint128_t *)&v143->f0x20_32;
                    v146 = *(uint128_t *)(((char *)((void *)v143)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v144, v144, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v147 = *(uint128_t *)v143;
                        v148 = v146;
                        v146 = *(uint128_t *)(((char *)((void *)v143)) + 16);
                    } else {
                        v149 = (uint64_t)v140 - 1;
                        v150 = ((char *)((void *)v143)) + 80;
                        v147 = v145;
                        for (;;) {
                            if (v149 == 1) goto L_b102;
                            v151 = ((char *)(v150)) - 16;
                            v152 = *(uint32_u *)v151;
                            v145 = *(uint128_t *)v151;
                            v148 = *(uint128_t *)v150;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v152, v152, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v149 = v149 - 1;
                                v150 = ((char *)(v150)) + 32;
                                v147 = v145;
                                v146 = v148;
                            } else {
                                break;
                            }
                        }
                    }
                    v142 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v147, (uint128_t)v147, 0, 0, 0, 0))), v_fsub32x4(v148, v146), v146);
                }
            }
        L_b102:
            v153 = ((v112 >> 16) ^ v112) * 0x19660d + ((v91 >> 16) ^ v91);
            if (v139 != NULL) {
                v154 = v139->f0x28_32;
                if (v154 != 0) {
                    v155 = a1->f0x130_32;
                    v156 = ((struct s_14195ca90_49 *)(*(ptr_u *)(v139->f0x20_64 + ((uint64_t)(v155 % v154) << 3))));
                    for (; v156 != NULL; v156 = ((struct s_14195ca90_49 *)(v156->f0x10_64))) {
                        if (v155 != v156->f0x0_32) continue;
                        v157 = (struct s_144e4be50_0 *)v156->f0x8_64;
                        if (v157 == NULL) break;
                        v158 = local_240;
                        v159 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v142;
                        sub_144e4be50(v157, &local_118, &local_238, local_228, v158, v159);
                        goto L_b111;
                    }
                }
            }
            local_118 = v142;
        L_b111:
            v160 = (struct s_14195ca90_50 *)sub_144e36e50(v2);
            v161 = a1->f0x158_16;
            if (v161 == 0) {
                v162 = (void *)a1->f0x168_64;
                if (v162 == NULL) {
                    v163 = 0;
                } else {
                    v163 = *(uint128_t *)v162;
                }
            } else {
                v164 = (struct s_14195ca90_51 *)a1->f0x150_64;
                v163 = *(uint128_t *)(((char *)((void *)v164)) + ((uint64_t)(uint32_t)((uint64_t)v161 + 0xffffffff) << 5) + 16);
                if (v161 != 1) {
                    v165 = v164->f0x20_32;
                    v166 = *(uint128_t *)&v164->f0x20_32;
                    v167 = *(uint128_t *)(((char *)((void *)v164)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v165, v165, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v168 = *(uint128_t *)v164;
                        v169 = v167;
                        v167 = *(uint128_t *)(((char *)((void *)v164)) + 16);
                    } else {
                        v170 = (uint64_t)v161 - 1;
                        v171 = ((char *)((void *)v164)) + 80;
                        v168 = v166;
                        for (;;) {
                            if (v170 == 1) goto L_b120;
                            v172 = ((char *)(v171)) - 16;
                            v173 = *(uint32_u *)v172;
                            v166 = *(uint128_t *)v172;
                            v169 = *(uint128_t *)v171;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v173, v173, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v170 = v170 - 1;
                                v171 = ((char *)(v171)) + 32;
                                v168 = v166;
                                v167 = v169;
                            } else {
                                break;
                            }
                        }
                    }
                    v163 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v168, (uint128_t)v168, 0, 0, 0, 0))), v_fsub32x4(v169, v167), v167);
                }
            }
        L_b120:
            v174 = *(uint32_u *)&local_228[36];
            if (v160 != NULL) {
                v175 = v160->f0x28_32;
                if (v175 != 0) {
                    v176 = a1->f0x170_32;
                    v177 = ((struct s_14195ca90_52 *)(*(ptr_u *)(v160->f0x20_64 + ((uint64_t)(v176 % v175) << 3))));
                    for (; v177 != NULL; v177 = ((struct s_14195ca90_52 *)(v177->f0x10_64))) {
                        if (v176 != v177->f0x0_32) continue;
                        v178 = (struct s_144e4be50_0 *)v177->f0x8_64;
                        if (v178 == NULL) break;
                        v179 = local_240;
                        v180 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v163;
                        sub_144e4be50(v178, &local_128, &local_238, local_228, v179, v180);
                        goto L_b129;
                    }
                }
            }
            local_128 = v163;
        L_b129:
            v181 = (struct s_14195ca90_53 *)sub_144e36e50(v2);
            v182 = a1->f0x198_16;
            if (v182 == 0) {
                v183 = (void *)a1->f0x1a8_64;
                if (v183 == NULL) {
                    v184 = 0;
                } else {
                    v184 = *(uint128_t *)v183;
                }
            } else {
                v185 = (struct s_14195ca90_54 *)a1->f0x190_64;
                v184 = *(uint128_t *)(((char *)((void *)v185)) + ((uint64_t)(uint32_t)((uint64_t)v182 + 0xffffffff) << 5) + 16);
                if (v182 != 1) {
                    v186 = v185->f0x20_32;
                    v187 = *(uint128_t *)&v185->f0x20_32;
                    v188 = *(uint128_t *)(((char *)((void *)v185)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v186, v186, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v189 = *(uint128_t *)v185;
                        v190 = v188;
                        v188 = *(uint128_t *)(((char *)((void *)v185)) + 16);
                    } else {
                        v191 = (uint64_t)v182 - 1;
                        v192 = ((char *)((void *)v185)) + 80;
                        v189 = v187;
                        for (;;) {
                            if (v191 == 1) goto L_b138;
                            v193 = ((char *)(v192)) - 16;
                            v194 = *(uint32_u *)v193;
                            v187 = *(uint128_t *)v193;
                            v190 = *(uint128_t *)v192;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v194, v194, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v191 = v191 - 1;
                                v192 = ((char *)(v192)) + 32;
                                v189 = v187;
                                v188 = v190;
                            } else {
                                break;
                            }
                        }
                    }
                    v184 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v189, (uint128_t)v189, 0, 0, 0, 0))), v_fsub32x4(v190, v188), v188);
                }
            }
        L_b138:
            if (v181 != NULL) {
                v195 = v181->f0x28_32;
                if (v195 != 0) {
                    v196 = a1->f0x1b0_32;
                    v197 = ((struct s_14195ca90_55 *)(*(ptr_u *)(v181->f0x20_64 + ((uint64_t)(v196 % v195) << 3))));
                    for (; v197 != NULL; v197 = ((struct s_14195ca90_55 *)(v197->f0x10_64))) {
                        if (v196 != v197->f0x0_32) continue;
                        v198 = (struct s_144e4be50_0 *)v197->f0x8_64;
                        if (v198 == NULL) break;
                        v199 = local_240;
                        v200 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v184;
                        sub_144e4be50(v198, &local_138, &local_238, local_228, v199, v200);
                        goto L_b147;
                    }
                }
            }
            local_138 = v184;
        L_b147:
            v201 = (struct s_14195ca90_56 *)sub_144e36e50(v2);
            v202 = a1->f0x1d8_16;
            if (v202 == 0) {
                v203 = (void *)a1->f0x1e8_64;
                if (v203 == NULL) {
                    v204 = 0;
                } else {
                    v204 = *(uint128_t *)v203;
                }
            } else {
                v205 = (struct s_14195ca90_57 *)a1->f0x1d0_64;
                v204 = *(uint128_t *)(((char *)((void *)v205)) + ((uint64_t)(uint32_t)((uint64_t)v202 + 0xffffffff) << 5) + 16);
                if (v202 != 1) {
                    v206 = v205->f0x20_32;
                    v207 = *(uint128_t *)&v205->f0x20_32;
                    v208 = *(uint128_t *)(((char *)((void *)v205)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v206, v206, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v209 = *(uint128_t *)v205;
                        v210 = v208;
                        v208 = *(uint128_t *)(((char *)((void *)v205)) + 16);
                    } else {
                        v211 = (uint64_t)v202 - 1;
                        v212 = ((char *)((void *)v205)) + 80;
                        v209 = v207;
                        for (;;) {
                            if (v211 == 1) goto L_b156;
                            v213 = ((char *)(v212)) - 16;
                            v214 = *(uint32_u *)v213;
                            v207 = *(uint128_t *)v213;
                            v210 = *(uint128_t *)v212;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v214, v214, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v211 = v211 - 1;
                                v212 = ((char *)(v212)) + 32;
                                v209 = v207;
                                v208 = v210;
                            } else {
                                break;
                            }
                        }
                    }
                    v204 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v209, (uint128_t)v209, 0, 0, 0, 0))), v_fsub32x4(v210, v208), v208);
                }
            }
        L_b156:
            v215 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v153 >> 25) ^ (v153 >> 9)) | 0x3f800000), 0xbf800000));
            if (v201 != NULL) {
                v216 = v201->f0x28_32;
                if (v216 != 0) {
                    v217 = a1->f0x1f0_32;
                    v218 = ((struct s_14195ca90_58 *)(*(ptr_u *)(v201->f0x20_64 + ((uint64_t)(v217 % v216) << 3))));
                    for (; v218 != NULL; v218 = ((struct s_14195ca90_58 *)(v218->f0x10_64))) {
                        if (v217 != v218->f0x0_32) continue;
                        v219 = (struct s_144e4be50_0 *)v218->f0x8_64;
                        if (v219 == NULL) break;
                        v220 = local_240;
                        v221 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v204;
                        sub_144e4be50(v219, local_148, &local_238, local_228, v220, v221);
                        goto L_b165;
                    }
                }
            }
            *(uint128_t *)local_148 = v204;
        L_b165:
            v222 = (uint128_t)as_u32(1.0f - v215);
            v223 = -v174;
            v224 = (struct s_14195ca90_59 *)sub_144e36e50(v2);
            v225 = a1->f0x298_16;
            if (v225 == 0) {
                v226 = (void *)a1->f0x2a8_64;
                if (v226 == NULL) {
                    v227 = 0;
                } else {
                    v227 = *(uint128_t *)v226;
                }
            } else {
                v228 = (struct s_14195ca90_60 *)a1->f0x290_64;
                v227 = *(uint128_t *)(((char *)((void *)v228)) + ((uint64_t)((uint32_t)v225 - 1) << 5) + 16);
                if (v225 != 1) {
                    v229 = v228->f0x20_32;
                    v230 = *(uint128_t *)&v228->f0x20_32;
                    v231 = *(uint128_t *)(((char *)((void *)v228)) + 48);
                    if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v229, v229, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v232 = *(uint128_t *)v228;
                        v233 = v231;
                        v231 = *(uint128_t *)(((char *)((void *)v228)) + 16);
                    } else {
                        v234 = (uint64_t)v225 - 1;
                        v235 = ((char *)((void *)v228)) + 80;
                        v232 = v230;
                        for (;;) {
                            if (v234 == 1) goto L_b175;
                            v236 = ((char *)(v235)) - 16;
                            v237 = *(uint32_u *)v236;
                            v230 = *(uint128_t *)v236;
                            v233 = *(uint128_t *)v235;
                            if ((v_fcmp_uge32x4(v6, v_shuffle32x4(v237, v237, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v234 = v234 - 1;
                                v235 = ((char *)(v235)) + 32;
                                v232 = v230;
                                v231 = v233;
                            } else {
                                break;
                            }
                        }
                    }
                    v227 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_fsub32x4(v6, v_shuffle32x4((uint128_t)v232, (uint128_t)v232, 0, 0, 0, 0))), v_fsub32x4(v233, v231), v231);
                    goto L_b175;
                }
            }
        L_b175:
            if (v224 != NULL) {
                v238 = v224->f0x28_32;
                if (v238 != 0) {
                    v239 = a1->f0x2b0_32;
                    v240 = ((struct s_14195ca90_61 *)(*(ptr_u *)(v224->f0x20_64 + ((uint64_t)(v239 % v238) << 3))));
                    for (; v240 != NULL; v240 = ((struct s_14195ca90_61 *)(v240->f0x10_64))) {
                        if (v239 != v240->f0x0_32) continue;
                        v241 = (struct s_144e4be50_0 *)v240->f0x8_64;
                        if (v241 == NULL) break;
                        v242 = local_240;
                        v243 = local_248;
                        *(uint128_t *)local_228 = v6;
                        local_238 = v227;
                        sub_144e4be50(v241, local_158, &local_238, local_228, v242, v243);
                        goto L_b184;
                    }
                }
            }
            *(uint128_t *)local_158 = v227;
        L_b184:
            v244 = local_e8;
            v245 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_fmuladd32x4(v_fsub32x4(local_f8, v244), v_select32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v215), (uint128_t)as_u32(v215), 0, 0, 0, 0)), v244), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
            if (a1->f0x312_8 == 1) {
                __unknown("unlifted vcvtph2ps mem=read",   *(uint64_u *)&local_228[24],   &v246);
                v247 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v246, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                v248 = (((((v247 >> 24) * (v245 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v247 >> 16) & 0xff) * ((v245 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v247 & 0xff) * (v245 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v247 >> 8) & 0xff) * ((v245 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
            } else {
                v248 = v245;
            }
            v249 = v_sitof32x4(v_zext8to32x4(v248));
            if ((v_fcmp_une32x4(v_fmul32x4(v_shuffle32x4(v249, v249, 3, 0, 5, 6), u128(0x3b8080813b808081, 0x3b8080813b808081)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v250 = local_108;
                v251 = (uint32_t)((*(uint64_u *)&local_1e8[16] * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
                v252 = v251 * 0x19660d + v75;
                v253 = v252 * 0x19660d + v251;
                v254 = ((v253 >> 16) ^ v253) * 0x19660d + ((v252 >> 16) ^ v252);
                v255 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v254 >> 9) ^ (v254 >> 25)) | 0x3f800000), 0xbf800000));
                v256 = -*(uint32_u *)&local_228[40];
                v257 = (uint128_t)as_u32(1.0f - v255);
                v258 = v_fmuladd32x4(v_select32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v255), (uint128_t)as_u32(v255), 0, 0, 0, 0)), v_fsub32x4(local_118, v250), v250);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v258, 0)) & 7) != 0) {
                    v259 = *(uint64_u *)&local_1e8[24];
                    v260 = local_128;
                    *(uint32_u *)&local_1c8[48] = v248;
                    *(uint128_t *)&local_1c8[16] = v258;
                    v261 = (uint32_t)((v259 * 0x19660d00000000 + 0x3c6ef35f00000000) >> 32);
                    v262 = v261 * 0x19660d + v75;
                    v263 = v262 * 0x19660d + v261;
                    v264 = ((v263 >> 16) ^ v263) * 0x19660d + ((v262 >> 16) ^ v262);
                    v265 = ((struct s_140f2ad50_47 *)(*(ptr_u *)&local_228[56]));
                    v266 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v264 >> 9) ^ (v264 >> 25)) | 0x3f800000), 0xbf800000));
                    v267 = -*(uint32_u *)&local_228[44];
                    v268 = (uint128_t)as_u32(1.0f - v266);
                    *(uint128_t *)&local_1c8[32] = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_shuffle32x4(v268, v268, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v266), (uint128_t)as_u32(v266), 0, 0, 0, 0)), v_fsub32x4(local_138, v260), v260), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                    *(float_u *)&local_1c8[68] = as_f32((uint32_t)v64) * v265->f0x30c_f32 * v265->f0x36c_f32;
                    if (a1->f0x314_8 == 1) {
                        v269 = *(float_u *)(*(uint64_u *)&local_228[48] + 128) * v265->f0x2b4_f32;
                    } else {
                        v269 = 1.0f;
                    }
                    *(float_u *)&local_1c8[60] = as_f32((uint32_t)v74) * v269;
                    *(uint64_u *)&local_1c8[52] = *(uint64_u *)local_148;
                    *(uint32_u *)&local_1c8[64] = *(uint32_u *)local_158;
                    *(uint32_u *)&local_1c8[72] = a1->f0x308_32;
                    *(uint32_u *)&local_1c8[76] = a1->f0x2fc_32;
                    *(uint8_t *)&local_1c8[80] = a1->f0x30c_8;
                    *(uint8_t *)&local_1c8[81] = a1->f0x315_8;
                }
            }
        }
    }
    v270 = *(float_u *)&local_1c8[60];
    if (v270 > 0.0f) {
        v271 = v_shuffle32x4((uint128_t)as_u32(v270), (uint128_t)as_u32(v270), 0, 0, 0, 0);
        v272 = *(ptr_u *)&local_228[48];
        v273 = v_shuffle32x4(v271, *(uint128_u *)local_1c8, 4, 5, 6, 3);
        v274 = v_fsub32x4(v273, v271);
        v275 = ((char *)(v272)) + 576;
        *(uint128_t *)v275 = v_fmin_x86_32x4(v274, *(uint128_u *)v275);
        v276 = ((char *)(v272)) + 592;
        *(uint128_t *)v276 = v_fmax_x86_32x4(v_fadd32x4(v271, v273), *(uint128_u *)v276);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 432))(*(uint64_u *)&g_14a92da40, local_1c8, v274);
    }
    return;
}
