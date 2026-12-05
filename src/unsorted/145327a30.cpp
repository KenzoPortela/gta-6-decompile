#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145327a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140058310.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013b010.h"
#include "unsorted/14013e810.h"
#include "unsorted/14019b410.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140229490.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140441520.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405e57a0.h"
#include "unsorted/1405e5c30.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140aeb4c0.h"
#include "unsorted/141fb9080.h"
#include "unsorted/1425da060.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144eb8b20.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/1450a3c20.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145230160.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void class_1466d1d50::vf13(struct s_145327a30_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v14, v15, v16, v19, v21, v22, v23, v28, v29, v30, v31, v33, v34, v35, v55, v56, v57,
        v65, v66, v67, v68, v133, v134, v135, v136, v167, v168, v169, v177, v178, v179, v180, v245, v246,
        v247, v248, v277, v278, v280, v282, v286, v287, v288, v289, v292, v302, v303;
    uint16_t v2, v13, v18, v97, v102, v104, v144, v153, v209, v214, v216, v256, v265;
    int32_t v3, v272, v273;
    uint64_t v4, v9, v36, v37, v38, v42, v43, v44, v45, v46, v47, v51, v53, v59, v62, v64, v69, v70, v71,
        v75, v85, v92, v109, v110, v111, v115, v125, v132, v142, v146, v147, v156, v157, v158, v159, v163,
        v165, v171, v174, v176, v181, v182, v183, v187, v197, v204, v221, v222, v223, v227, v237, v244,
        v254, v258, v259, v268, v269, v270, v271, v283, v291, v293, v295, v299, v300;
    float v5, v6, v11, v20, v24, v25, v32, v275;
    struct s_145327a30_35 *v7;
    void *v8, *v27, *v48, *v50, *v88, *v90, *v91, *v101, *v105, *v108, *v143, *v148, *v150, *v154, *v160,
        *v162, *v200, *v202, *v203, *v213, *v217, *v220, *v255, *v260, *v262, *v266, *v279, *v281, *v285,
        *v301;
    uint8_t v10, v17, v95, v99, v103, v140, v141, v152, v207, v211, v215, v252, v253, v264;
    struct s_145327a30_36 *v12;
    int64_t v26, v78, v81, v83, v84, v86, v118, v121, v123, v124, v126, v190, v193, v195, v196, v198,
        v230, v233, v235, v236, v238, v274, v298;
    struct s_145327a30_38 *v39;
    struct s_145327a30_39 *v40;
    struct s_145327a30_40 *v41;
    struct s_145327a30_41 *v49, *v94, *v107, *v161, *v206, *v219;
    uint32_t v52, v58, v60, v63, v72, v73, v76, v79, v80, v112, v113, v116, v119, v120, v130, v131, v137,
        v151, v155, v164, v170, v172, v175, v184, v185, v188, v191, v192, v224, v225, v228, v231, v232,
        v242, v243, v249, v263, v267, v276, v284, v294;
    struct s_145327a30_44 *v54;
    struct s_145327a30_45 *v61;
    bool v74, v77, v82, v87, v114, v117, v122, v127, v186, v189, v194, v199, v226, v229, v234, v239;
    struct s_145327a30_50 *v89, *v128, *v138;
    struct s_145327a30_51 *v93;
    struct s_145327a30_52 *v96;
    struct s_145327a30_53 *v98;
    struct s_145327a30_63 *v100;
    struct s_145327a30_62 *v106;
    struct s_145327a30_54 *v129;
    struct s_145327a30_57 *v139;
    struct s_145327a30_60 *v145;
    struct s_145327a30_58 *v149;
    struct s_145327a30_65 *v166;
    struct s_145327a30_66 *v173;
    struct s_145327a30_71 *v201, *v240, *v250;
    struct s_145327a30_72 *v205;
    struct s_145327a30_73 *v208;
    struct s_145327a30_74 *v210;
    struct s_145327a30_89 *v212;
    struct s_145327a30_83 *v218;
    struct s_145327a30_75 *v241;
    struct s_145327a30_78 *v251;
    struct s_145327a30_81 *v257;
    struct s_145327a30_79 *v261;
    struct s_145327a30_85 *v290;
    struct s_145329c40_0 *v296;
    struct s_145329c40_1 *v297;
    uint8_t local_2568[36];
    uint8_t local_24e8[8080];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[72];
    uint8_t local_da[18];
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = v_fcmp_une32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32));
    *(uint64_u *)&local_da[2] = a3;
    if ((v1 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    sub_145329b80(this, local_da, a2->f0x70_32);
    v2 = *(uint16_u *)local_da;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
    __chkstk();
    v4 = (uint64_t)local_2568 - ((uint64_t)(((int64_t)v3 << 2) + 15) & 0xfffffffffffffff0);
    if (v3 < 1) {
        return;
    }
    v5 = this->f0xb0_f32;
    v6 = f32_max_x86(this->f0xb4_f32, 0.01f);
    v7 = ((struct s_140229490_36 *)(*(ptr_u *)(a2->f0x8_64 + 144)));
    v8 = *(ptr_u *)*(uint64_u *)&local_da[2];
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = this->f0xac_f32;
        v12 = ((struct s_145327a30_36 *)(((char *)(v8)) + v9 * 176));
        for (;;) {
            v13 = v12->f0x8a_16;
            v12->f0x8a_16 = v13 & 0xfcff;
            if ((v13 & 0x11) == 1 && v12->f0x1c_f32 >= v11 && (v14 = v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)(((char *)((void *)v12)) + 16)), v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 16.0f > as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))))) break;
            *(uint32_u *)(v4 + (v9 << 2)) = 0xbf800000;
            v9 = v9 + 1;
            if ((uint32_t)v3 == v9) {
                if ((v10 & 1) != 0) goto break_b16;
                return;
            }
            v12 = ((struct s_145327a30_36 *)(((char *)((void *)v12)) + 176));
        }
        v17 = v7->f0x411_8;
        if (v17 == 1) {
            v18 = v12->f0x5e_16;
            __unknown("unlifted vcvtph2ps",   v18,   &v19);
            v20 = as_f32((uint32_t)v19);
        } else if ((v17 & 0xfd) != 0) {
            v20 = 0.0f;
        } else {
            __unknown("unlifted vcvtph2ps",   v12->f0x58_64,   &v21);
            v22 = v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fmul32x4(v22, v22);
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v20 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24) & (uint32_t)-(int32_t)(1.1754944e-38f <= v24));
        }
        *(float_u *)(v4 + (v9 << 2)) = f32_max_x86(v5 * v20, v6);
        v9 = v9 + 1;
        if (v9 == (uint32_t)v3) break;
        v10 = 1;
    }
break_b16:
    v26 = 0;
    v27 = (void *)(*(uint64_u *)*(uint64_u *)&local_da[2] + 16);
    v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v30 = 0;
    v31 = 0x41800000;
    do {
        v32 = *(float_u *)(v4 + (v26 << 2));
        if (v32 >= 0.0f) {
            v33 = *(uint128_t *)(((char *)(v27)) - 16);
            v31 = *(uint128_t *)v27;
            v34 = (uint128_t)as_u32(v32 * 1.1f);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v30 = v_fmin_x86_32x4(v33, v31);
            v28 = v_fmin_x86_32x4(v_fsub32x4(v30, v35), v28);
            v29 = v_fmax_x86_32x4(v_fadd32x4(v_fmax_x86_32x4(v33, v31), v35), v29);
        }
        v26 = v26 + 1;
        v27 = ((char *)(v27)) + 176;
    } while ((uint32_t)v3 != (uint64_t)v26);
    *(ptr_u *)&local_128[40] = a2;
    *(uint64_u *)&local_128[32] = v4;
    v36 = (((uint32_t)v2 & 2) << 12) + ((uint64_t)((uint32_t)v2 & 1) << 2);
    v37 = ((uint8_t)v2 & 4) == 0 ? v36 : v36 + 0x2000080;
    v38 = ((uint8_t)v2 & 8) == 0 ? v37 : v37 + 5120;
    v39 = ((struct s_1400ce820_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8)));
    *(uint64_u *)&local_24e8[8072] = 128;
    if (this->f0xa_8 != 0) {
        v40 = (struct s_145327a30_39 *)sub_145230430(((void *)(*(uint64_u *)*(uint64_u *)&local_128[40])));
        v26 = __clobbered_r8;
    } else {
        v40 = NULL;
    }
    if (this->f0xb_8 == 1) {
        v41 = (struct s_145327a30_40 *)sub_145230430(((void *)(*(uint64_u *)*(uint64_u *)&local_128[40])));
        v26 = __clobbered_r8;
    } else {
        v41 = NULL;
    }
    if (v40 != NULL) {
        v42 = v40->f0x38_64;
    } else {
        v42 = 0;
    }
    if (v41 != NULL) {
        v43 = v41->f0x38_64;
    } else {
        v43 = 0;
    }
    if (v42 != 0) {
        v44 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v42, v30, v31);
        v26 = __clobbered_r8;
    } else {
        v44 = 0;
    }
    *(uint64_u *)&local_128[48] = v43;
    if (v43 != 0) {
        v45 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, *(uint64_u *)&local_128[48]);
        v26 = __clobbered_r8;
    } else {
        v45 = 0;
    }
    *(uint64_u *)&local_c8[48] = v45;
    v46 = v39->f0x28_64;
    *(ptr_u *)&local_128[16] = this;
    *(uint64_u *)&local_128[56] = v44;
    if (v46 != 0) {
        v47 = *(uint64_u *)&local_128[48];
        *(uint32_u *)local_2568 = 1024;
        *(uint64_u *)&local_2568[8] = v46;
        *(ptr_u *)&local_128[24] = v39;
        v48 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)&local_c8[63] = (v47 | v44) != 0;
        v49 = ((struct s_14019b410_44 *)(*(ptr_u *)v48));
        v50 = ((char *)((void *)v49)) + 4840;
        *(ptr_u *)&local_c8[40] = ((char *)((void *)v49)) + 4842;
        *(ptr_u *)&local_c8[24] = ((char *)((void *)v49)) + 4976;
        *(ptr_u *)&local_da[10] = ((char *)((void *)v49)) + 5176;
        *(ptr_u *)&local_128[64] = v50;
        v51 = 1;
        do {
            v52 = v51 - 1;
            v53 = (uint64_t)local_24e8 + ((uint64_t)v52 << 3) - 120;
            v54 = ((struct s_140740520_33 *)(*(ptr_u *)v53));
            *(uint32_u *)&local_2568[4] = v52;
            v55 = v_fcmp_ole32x4(*(uint128_t *)v54, v29) & v_fcmp_ole32x4(v28, *(uint128_u *)(((char *)((void *)v54)) + 16));
            v56 = (uint32_t)v55;
            v57 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
            if ((v_shuffle32x4(v56, v56, 0, 0, 0, 0) & v57 & v_shuffle32x4(v55, v55, 2, 2, 6, 6)) == 0) {
                v58 = v52;
                goto continue_b42;
            }
            v59 = v54->f0x38_64;
            if (v59 != 0) {
                *(uint64_u *)v53 = v54->f0x30_64;
                v60 = v51 + 1;
                *(uint32_u *)&local_2568[4] = v60;
                *(uint64_u *)(local_24e8 + ((uint64_t)(uint32_t)v51 << 3) - 120) = v59;
                v58 = v60;
            } else {
                v61 = (struct s_145327a30_45 *)sub_145329b50((uint16_t)v54->f0x30_32);
                v62 = *(uint64_u *)&local_c8[48];
                if (v61 != NULL) {
                    v63 = *(uint32_u *)&local_24e8[8076];
                    if (v63 != *(uint32_u *)&local_24e8[8072] && (v61->f0xf8_32 & (uint32_t)v38) != 0) {
                        if (*(uint8_t *)&local_c8[63] == 0) {
                            v64 = 0;
                        } else {
                            v64 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v61, v57, v62);
                            if (v44 == 0) {
                                v62 = *(uint64_u *)&local_c8[48];
                                v26 = __clobbered_r8;
                            } else {
                                v62 = *(uint64_u *)&local_c8[48];
                                if (v44 != v64) {
                                    v26 = __clobbered_r8;
                                    goto L_b87;
                                }
                                v26 = __clobbered_r8;
                            }
                        }
                        if (v62 == 0 || v62 != v64) {
                            v65 = *(uint128_t *)(((char *)((void *)v61)) + 144);
                            v66 = *(uint128_t *)(((char *)((void *)v61)) + 160);
                            v67 = v_fcmp_ole32x4(v28, v_fadd32x4(v65, v66)) & v_fcmp_ole32x4(v_fsub32x4(v65, v66), v29);
                            v68 = (uint32_t)v67;
                            if ((v_shuffle32x4(v68, v68, 0, 0, 0, 0) & v_shuffle32x4(v67, v67, 1, 1, 5, 5) & v_shuffle32x4(v67, v67, 2, 2, 6, 6)) != 0) {
                                *(uint32_u *)&local_24e8[8076] = v63 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v63 << 3) + 8080) = v61;
                            }
                        }
                    }
                }
            L_b87:
                if (v61->f0x38_64 == 0) {
                    v58 = v52;
                    goto continue_b42;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v62 = *(uint64_u *)&local_c8[48];
                    v26 = __clobbered_r8;
                }
                if (*(uint16_u *)v50 != 0) {
                    *(uint64_u *)&local_c8[32] = 0xffffffff;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v62 = *(uint64_u *)&local_c8[48];
                        v26 = __clobbered_r8;
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_c8[24] == 0) {
                        v69 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v70 = sub_1400063f0();
                            v62 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_da[10] = v70;
                            v26 = __clobbered_r8;
                        } else {
                            v70 = *(uint64_u *)*(uint64_u *)&local_da[10];
                        }
                        if (v70 != v69) {
                            v71 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v70 = sub_1400063f0();
                                v62 = *(uint64_u *)&local_c8[48];
                                *(uint64_u *)*(uint64_u *)&local_da[10] = v70;
                                v26 = __clobbered_r8;
                            }
                            if (v70 != v71) {
                                v72 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                continue_b68:
                                    if ((v72 & 0x1ff0000) == 0) {
                                        v73 = *(uint32_u *)&g_14a95deb8;
                                        v74 = v72 == v73;
                                        *(uint32_u *)&g_14a95deb8 = v74 ? v72 + 1 : v73;
                                        if (v74) break;
                                        v72 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                                    } else {
                                        v75 = v72;
                                        v76 = *(uint32_u *)&g_14a95deb8;
                                        v77 = v72 == v76;
                                        *(uint32_u *)&g_14a95deb8 = v77 ? v72 + 256 : v76;
                                        if (v72 != v76) {
                                            v72 = v77 ? v75 : (uint64_t)v76;
                                            continue;
                                        }
                                        v78 = *(uint64_u *)&g_14a95dec0;
                                        v79 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                        v80 = v79;
                                        while (v80 != 0) {
                                            if (v78 < 4294967296) {
                                                pause();
                                                v78 = *(uint64_u *)&g_14a95dec0;
                                            } else {
                                                v26 = v78 + -4294967296;
                                                v81 = *(uint64_u *)&g_14a95dec0;
                                                v82 = v78 == v81;
                                                *(uint64_u *)&g_14a95dec0 = v82 ? v26 : v81;
                                                v83 = v82 ? v78 : v81;
                                                if (v78 == v83) {
                                                    v72 = v75;
                                                    goto continue_b68;
                                                }
                                                v78 = v83;
                                            }
                                            v80 = v80 - 1;
                                        }
                                        v84 = *(uint64_u *)&g_14a95dec0;
                                        do {
                                            *(uint64_u *)local_c8 = v84;
                                            for (; v84 <= 4294967295; v84 = *(uint64_u *)local_c8, v26 = __clobbered_r8) {
                                                v85 = sub_140006180(&g_14a95dec0, 1, local_c8);
                                                v62 = *(uint64_u *)&local_c8[48];
                                                if ((uint8_t)v85 != 0) {
                                                    v26 = __clobbered_r8;
                                                    v72 = v75;
                                                    goto continue_b68;
                                                }
                                            }
                                            v86 = *(uint64_u *)&g_14a95dec0;
                                            v87 = v84 == v86;
                                            *(uint64_u *)&g_14a95dec0 = v87 ? v84 + -4294967296 : v86;
                                            v84 = v87 ? v84 : v86;
                                        } while (*(uint64_u *)local_c8 != (uint64_t)v84);
                                        v72 = v75;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v62 = *(uint64_u *)&local_c8[48];
                        v26 = __clobbered_r8;
                    }
                    v88 = *(ptr_u *)&local_c8[24];
                    *(uint16_u *)v88 = *(uint16_u *)v88 + 1;
                    v89 = (struct s_145327a30_50 *)v61->f0x38_64;
                    if (v89 == NULL) {
                        *(uint64_u *)&local_c8[32] = 0xffffffff;
                        v90 = NULL;
                        goto L_b106;
                    }
                    v91 = (void *)*(uint64_t __seg_gs *)0x58;
                    v92 = v89->f0xa8_64;
                    v93 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v91)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v94 = ((struct s_14019b410_44 *)(*(ptr_u *)v91));
                    *(uint64_u *)&local_c8[32] = 0;
                    v95 = v93->f0x8_8;
                    v96 = ((struct s_140038110_0 *)(((char *)((void *)v94)) + 4848));
                    for (;;) {
                        if (v95 == 0) {
                            sub_1455db994();
                            v62 = *(uint64_u *)&local_c8[48];
                            v26 = __clobbered_r8;
                        }
                        v97 = *(uint16_u *)*(uint64_u *)&local_c8[40];
                        v98 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v99 = v98->f0x8_8;
                        if (*(uint64_u *)&local_c8[32] >= v97) break;
                        if (v99 == 0) {
                            sub_1455db994();
                            v100 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v95 = v100->f0x8_8;
                            v62 = *(uint64_u *)&local_c8[48];
                            v26 = __clobbered_r8;
                        } else {
                            v95 = v99;
                        }
                        v44 = *(uint64_u *)&local_128[56];
                        if (v96->f0x0_64 == v92) {
                            v96->f0x8_16 = v96->f0x8_16 + 1;
                            goto L_b100;
                        }
                        *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_c8[32] + 1;
                        v96 = ((struct s_140038110_0 *)(((char *)((void *)v96)) + 16));
                    }
                    if (v99 == 0) {
                        sub_1455db994();
                        v101 = *(ptr_u *)&local_c8[40];
                        v102 = *(uint16_u *)v101;
                        v103 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v101 = v102 + 1;
                        if (v103 == 0) {
                            sub_1455db994();
                        }
                        v104 = v102;
                        v26 = __clobbered_r8;
                        v62 = *(uint64_u *)&local_c8[48];
                    } else {
                        *(uint16_u *)*(uint64_u *)&local_c8[40] = v97 + 1;
                        v104 = v97;
                    }
                    v105 = (void *)*(uint64_t __seg_gs *)0x58;
                    v106 = (struct s_145327a30_62 *)v89->f0xa8_64;
                    *(uint64_u *)&local_c8[32] = v104;
                    v107 = ((struct s_14019b410_44 *)(*(ptr_u *)v105));
                    v108 = ((char *)((void *)v107)) + ((uint32_t)v104 << 4);
                    *(ptr_u *)(((char *)(v108)) + 4848) = v106;
                    *(uint16_u *)(((char *)(v108)) + 4856) = 1;
                    v109 = v106->f0x20_64;
                    if (v107->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v110 = sub_1400063f0();
                        v62 = *(uint64_u *)&local_c8[48];
                        *(uint64_u *)*(uint64_u *)&local_da[10] = v110;
                        v26 = __clobbered_r8;
                    } else {
                        v110 = *(uint64_u *)*(uint64_u *)&local_da[10];
                    }
                    v44 = *(uint64_u *)&local_128[56];
                    if (v110 != v109) {
                        v111 = v106->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v110 = sub_1400063f0();
                            v62 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_da[10] = v110;
                            v26 = __clobbered_r8;
                        }
                        if (v110 != v111) {
                            v112 = v106->f0x8_32;
                            for (;;) {
                            continue_b53:
                                if ((v112 & 0x1ff0000) == 0) {
                                    v113 = v106->f0x8_32;
                                    v114 = v112 == v113;
                                    v106->f0x8_32 = v114 ? v112 + 1 : v113;
                                    if (v114) break;
                                    v112 = v114 ? (uint64_t)v112 : (uint64_t)v113;
                                } else {
                                    v115 = v112;
                                    v116 = v106->f0x8_32;
                                    v117 = v112 == v116;
                                    v106->f0x8_32 = v117 ? v112 + 256 : v116;
                                    if (v112 != v116) {
                                        v112 = v117 ? v115 : (uint64_t)v116;
                                        continue;
                                    }
                                    v118 = v106->f0x10_64;
                                    v119 = ((uint32_t)v106->f0x10_64 >> 7) & 0xffffff;
                                    v120 = v119;
                                    while (v120 != 0) {
                                        if (v118 < 4294967296) {
                                            pause();
                                            v118 = v106->f0x10_64;
                                        } else {
                                            v26 = v118 + -4294967296;
                                            v121 = v106->f0x10_64;
                                            v122 = v118 == v121;
                                            v106->f0x10_64 = v122 ? v26 : v121;
                                            v123 = v122 ? v118 : v121;
                                            if (v118 == v123) {
                                                v112 = v115;
                                                goto continue_b53;
                                            }
                                            v118 = v123;
                                        }
                                        v120 = v120 - 1;
                                    }
                                    v124 = v106->f0x10_64;
                                    do {
                                        *(uint64_u *)local_c8 = v124;
                                        for (; v124 <= 4294967295; v124 = *(uint64_u *)local_c8, v26 = __clobbered_r8) {
                                            v125 = sub_140006180(((char *)((void *)v106)) + 16, 1, local_c8);
                                            v62 = *(uint64_u *)&local_c8[48];
                                            if ((uint8_t)v125 != 0) {
                                                v26 = __clobbered_r8;
                                                v112 = v115;
                                                goto continue_b53;
                                            }
                                        }
                                        v126 = v106->f0x10_64;
                                        v127 = v124 == v126;
                                        v106->f0x10_64 = v127 ? v124 + -4294967296 : v126;
                                        v124 = v127 ? v124 : v126;
                                    } while (*(uint64_u *)local_c8 != (uint64_t)v124);
                                    v112 = v115;
                                }
                            }
                        }
                    }
                }
            L_b100:
                v89 = (struct s_145327a30_50 *)v61->f0x38_64;
                if (v89 == NULL) {
                    v90 = NULL;
                } else {
                    v128 = v89;
                    for (;;) {
                        v129 = (struct s_145327a30_54 *)v128->f0x98_64;
                        if (v129 != NULL) {
                            v90 = (void *)v129->f0x80_64;
                            break;
                        }
                        v128 = (struct s_145327a30_50 *)v128->f0x88_64;
                        if (v128 == NULL) {
                            v90 = NULL;
                            break;
                        }
                    }
                    if (v61 == v90) {
                        v58 = v52;
                        goto L_b129;
                    }
                }
            L_b106:
                v130 = *(uint32_u *)&local_24e8[8072];
                v131 = *(uint32_u *)&local_24e8[8076];
                do {
                    if (v61 != NULL) {
                        if (v131 != v130 && (v61->f0xf8_32 & (uint32_t)v38) != 0) {
                            if (*(uint8_t *)&local_c8[63] == 0) {
                                v132 = 0;
                            } else {
                                v132 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v61, v26, v62);
                                if (v44 == 0) {
                                    v62 = *(uint64_u *)&local_c8[48];
                                    if (v62 != 0) {
                                        v26 = __clobbered_r8;
                                        goto L_b122;
                                    }
                                    v26 = __clobbered_r8;
                                    goto L_b123;
                                }
                                v62 = *(uint64_u *)&local_c8[48];
                                if (v44 != v132) {
                                    v26 = __clobbered_r8;
                                    goto L_b116;
                                }
                                v26 = __clobbered_r8;
                            }
                            if (v62 != 0) {
                            L_b122:
                                if (v62 == v132) goto L_b116;
                            }
                        L_b123:
                            v133 = *(uint128_t *)(((char *)((void *)v61)) + 144);
                            v134 = *(uint128_t *)(((char *)((void *)v61)) + 160);
                            v135 = v_fcmp_ole32x4(v28, v_fadd32x4(v133, v134)) & v_fcmp_ole32x4(v_fsub32x4(v133, v134), v29);
                            v136 = (uint32_t)v135;
                            if ((v_shuffle32x4(v136, v136, 0, 0, 0, 0) & v_shuffle32x4(v135, v135, 1, 1, 5, 5) & v_shuffle32x4(v135, v135, 2, 2, 6, 6)) != 0) {
                                v137 = v131 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v131 << 3) + 8080) = v61;
                                if (v89 != NULL) {
                                    v131 = v137;
                                    goto L_b117;
                                }
                                v61 = NULL;
                                v131 = v137;
                                v89 = NULL;
                                continue;
                            }
                        }
                    }
                L_b116:
                    if (v89 == NULL) {
                        v61 = NULL;
                        v89 = NULL;
                        continue;
                    }
                L_b117:
                    v138 = (struct s_145327a30_50 *)v89->f0xa0_64;
                    if (v138 == NULL) {
                        v61 = NULL;
                    } else {
                        v61 = (struct s_145327a30_45 *)v138->f0x80_64;
                        v89 = v138;
                    }
                } while (v61 != v90);
                *(uint32_u *)&local_24e8[8076] = v131;
                v58 = *(uint32_u *)&local_2568[4];
            L_b129:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = __clobbered_r8;
                }
                v50 = *(ptr_u *)&local_128[64];
                if (*(uint16_u *)v50 != 0) goto continue_b42;
                v139 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v140 = v139->f0x8_8;
                if (*(int32_u *)&local_c8[32] < 0) {
                    v141 = v140;
                } else {
                    if (v140 == 0) {
                        sub_1455db994();
                        v26 = __clobbered_r8;
                    }
                    v142 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_c8[32] << 4);
                    v143 = (void *)(v142 + 4856);
                    v144 = *(uint16_u *)v143;
                    *(uint16_u *)v143 = v144 - 1;
                    if (v144 == 1) {
                        v145 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v142 + 4848)));
                        v146 = v145->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v147 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_da[10] = v147;
                            v26 = __clobbered_r8;
                        } else {
                            v147 = *(uint64_u *)*(uint64_u *)&local_da[10];
                        }
                        if (v147 != v146) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v145)) + 8)));
                            v26 = __clobbered_r8;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v26 = __clobbered_r8;
                        }
                        v148 = *(ptr_u *)&local_c8[40];
                        *(uint16_u *)v148 = *(uint16_u *)v148 - 1;
                    }
                    v149 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v141 = v149->f0x8_8;
                }
                if (v141 == 0) {
                    sub_1455db994();
                    v150 = *(ptr_u *)&local_c8[24];
                    v151 = (uint32_t)*(uint16_u *)v150 - 1;
                    v152 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v150 = v151;
                    if (v152 != 0) {
                        v153 = v151;
                        v26 = __clobbered_r8;
                    } else {
                        sub_1455db994();
                        v153 = *(uint16_u *)*(uint64_u *)&local_c8[24];
                        v26 = __clobbered_r8;
                    }
                } else {
                    v154 = *(ptr_u *)&local_c8[24];
                    v155 = (uint32_t)*(uint16_u *)v154 - 1;
                    *(uint16_u *)v154 = v155;
                    v153 = v155;
                }
                if (v153 != 0) goto continue_b42;
                v156 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v157 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_da[10] = v157;
                    v26 = __clobbered_r8;
                } else {
                    v157 = *(uint64_u *)*(uint64_u *)&local_da[10];
                }
                if (v157 != v156) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    v26 = __clobbered_r8;
                }
            }
        continue_b42:
            v51 = v58;
        } while (v58 != 0);
        v39 = ((struct s_1400ce820_33 *)(*(ptr_u *)&local_128[24]));
    }
    v158 = v39->f0x8_64;
    if (v158 != 0) {
        v159 = *(uint64_u *)&local_128[48] | v44;
        *(uint64_u *)&local_128[48] = v159;
        *(uint32_u *)local_2568 = 1024;
        *(uint64_u *)&local_2568[8] = v158;
        v160 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint8_t *)&local_c8[63] = v159 != 0;
        v161 = ((struct s_14019b410_44 *)(*(ptr_u *)v160));
        v162 = ((char *)((void *)v161)) + 4840;
        *(ptr_u *)&local_128[64] = ((char *)((void *)v161)) + 4842;
        *(ptr_u *)&local_c8[24] = ((char *)((void *)v161)) + 4976;
        *(ptr_u *)&local_c8[40] = ((char *)((void *)v161)) + 5176;
        *(ptr_u *)&local_128[48] = v162;
        v163 = 1;
        do {
            v164 = v163 - 1;
            v165 = (uint64_t)local_24e8 + ((uint64_t)v164 << 3) - 120;
            v166 = ((struct s_140740520_33 *)(*(ptr_u *)v165));
            *(uint32_u *)&local_2568[4] = v164;
            v167 = v_fcmp_ole32x4(*(uint128_t *)v166, v29) & v_fcmp_ole32x4(v28, *(uint128_u *)(((char *)((void *)v166)) + 16));
            v168 = (uint32_t)v167;
            v169 = v_shuffle32x4(v167, v167, 1, 1, 5, 5);
            if ((v_shuffle32x4(v168, v168, 0, 0, 0, 0) & v169 & v_shuffle32x4(v167, v167, 2, 2, 6, 6)) == 0) {
                v170 = v164;
                goto continue_b196;
            }
            v171 = v166->f0x38_64;
            if (v171 != 0) {
                *(uint64_u *)v165 = v166->f0x30_64;
                v172 = v163 + 1;
                *(uint32_u *)&local_2568[4] = v172;
                *(uint64_u *)(local_24e8 + ((uint64_t)(uint32_t)v163 << 3) - 120) = v171;
                v170 = v172;
            } else {
                v173 = (struct s_145327a30_66 *)sub_145329b50((uint16_t)v166->f0x30_32);
                v174 = *(uint64_u *)&local_c8[48];
                if (v173 != NULL) {
                    v175 = *(uint32_u *)&local_24e8[8076];
                    if (v175 != *(uint32_u *)&local_24e8[8072] && (v173->f0xf8_32 & (uint32_t)v38) != 0) {
                        if (*(uint8_t *)&local_c8[63] == 0) {
                            v176 = 0;
                        } else {
                            v176 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v173, v169, v174);
                            if (v44 == 0) {
                                v174 = *(uint64_u *)&local_c8[48];
                                v26 = __clobbered_r8;
                            } else {
                                v174 = *(uint64_u *)&local_c8[48];
                                if (v44 != v176) {
                                    v26 = __clobbered_r8;
                                    goto L_b241;
                                }
                                v26 = __clobbered_r8;
                            }
                        }
                        if (v174 == 0 || v174 != v176) {
                            v177 = *(uint128_t *)(((char *)((void *)v173)) + 144);
                            v178 = *(uint128_t *)(((char *)((void *)v173)) + 160);
                            v179 = v_fcmp_ole32x4(v28, v_fadd32x4(v177, v178)) & v_fcmp_ole32x4(v_fsub32x4(v177, v178), v29);
                            v180 = (uint32_t)v179;
                            if ((v_shuffle32x4(v180, v180, 0, 0, 0, 0) & v_shuffle32x4(v179, v179, 1, 1, 5, 5) & v_shuffle32x4(v179, v179, 2, 2, 6, 6)) != 0) {
                                *(uint32_u *)&local_24e8[8076] = v175 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v175 << 3) + 8080) = v173;
                            }
                        }
                    }
                }
            L_b241:
                if (v173->f0x38_64 == 0) {
                    v170 = v164;
                    goto continue_b196;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v174 = *(uint64_u *)&local_c8[48];
                    v26 = __clobbered_r8;
                }
                if (*(uint16_u *)v162 != 0) {
                    *(uint64_u *)&local_c8[32] = 0xffffffff;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v174 = *(uint64_u *)&local_c8[48];
                        v26 = __clobbered_r8;
                    }
                    if (*(uint16_u *)*(uint64_u *)&local_c8[24] == 0) {
                        v181 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v182 = sub_1400063f0();
                            v174 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_c8[40] = v182;
                            v26 = __clobbered_r8;
                        } else {
                            v182 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                        }
                        if (v182 != v181) {
                            v183 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v182 = sub_1400063f0();
                                v174 = *(uint64_u *)&local_c8[48];
                                *(uint64_u *)*(uint64_u *)&local_c8[40] = v182;
                                v26 = __clobbered_r8;
                            }
                            if (v182 != v183) {
                                v184 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                continue_b222:
                                    if ((v184 & 0x1ff0000) == 0) {
                                        v185 = *(uint32_u *)&g_14a95deb8;
                                        v186 = v184 == v185;
                                        *(uint32_u *)&g_14a95deb8 = v186 ? v184 + 1 : v185;
                                        if (v186) break;
                                        v184 = v186 ? (uint64_t)v184 : (uint64_t)v185;
                                    } else {
                                        v187 = v184;
                                        v188 = *(uint32_u *)&g_14a95deb8;
                                        v189 = v184 == v188;
                                        *(uint32_u *)&g_14a95deb8 = v189 ? v184 + 256 : v188;
                                        if (v184 != v188) {
                                            v184 = v189 ? v187 : (uint64_t)v188;
                                            continue;
                                        }
                                        v190 = *(uint64_u *)&g_14a95dec0;
                                        v191 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                        v192 = v191;
                                        while (v192 != 0) {
                                            if (v190 < 4294967296) {
                                                pause();
                                                v190 = *(uint64_u *)&g_14a95dec0;
                                            } else {
                                                v26 = v190 + -4294967296;
                                                v193 = *(uint64_u *)&g_14a95dec0;
                                                v194 = v190 == v193;
                                                *(uint64_u *)&g_14a95dec0 = v194 ? v26 : v193;
                                                v195 = v194 ? v190 : v193;
                                                if (v190 == v195) {
                                                    v184 = v187;
                                                    goto continue_b222;
                                                }
                                                v190 = v195;
                                            }
                                            v192 = v192 - 1;
                                        }
                                        v196 = *(uint64_u *)&g_14a95dec0;
                                        do {
                                            *(uint64_u *)local_c8 = v196;
                                            for (; v196 <= 4294967295; v196 = *(uint64_u *)local_c8, v26 = __clobbered_r8) {
                                                v197 = sub_140006180(&g_14a95dec0, 1, local_c8);
                                                v174 = *(uint64_u *)&local_c8[48];
                                                if ((uint8_t)v197 != 0) {
                                                    v26 = __clobbered_r8;
                                                    v184 = v187;
                                                    goto continue_b222;
                                                }
                                            }
                                            v198 = *(uint64_u *)&g_14a95dec0;
                                            v199 = v196 == v198;
                                            *(uint64_u *)&g_14a95dec0 = v199 ? v196 + -4294967296 : v198;
                                            v196 = v199 ? v196 : v198;
                                        } while (*(uint64_u *)local_c8 != (uint64_t)v196);
                                        v184 = v187;
                                    }
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v174 = *(uint64_u *)&local_c8[48];
                        v26 = __clobbered_r8;
                    }
                    v200 = *(ptr_u *)&local_c8[24];
                    *(uint16_u *)v200 = *(uint16_u *)v200 + 1;
                    v201 = (struct s_145327a30_71 *)v173->f0x38_64;
                    if (v201 == NULL) {
                        *(uint64_u *)&local_c8[32] = 0xffffffff;
                        v202 = NULL;
                        goto L_b260;
                    }
                    v203 = (void *)*(uint64_t __seg_gs *)0x58;
                    v204 = v201->f0xa8_64;
                    v205 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v206 = ((struct s_14019b410_44 *)(*(ptr_u *)v203));
                    *(uint64_u *)&local_c8[32] = 0;
                    v207 = v205->f0x8_8;
                    v208 = ((struct s_140038110_0 *)(((char *)((void *)v206)) + 4848));
                    for (;;) {
                        if (v207 == 0) {
                            sub_1455db994();
                            v174 = *(uint64_u *)&local_c8[48];
                            v26 = __clobbered_r8;
                        }
                        v209 = *(uint16_u *)*(uint64_u *)&local_128[64];
                        v210 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v211 = v210->f0x8_8;
                        if (*(uint64_u *)&local_c8[32] >= v209) break;
                        if (v211 == 0) {
                            sub_1455db994();
                            v212 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v207 = v212->f0x8_8;
                            v174 = *(uint64_u *)&local_c8[48];
                            v26 = __clobbered_r8;
                        } else {
                            v207 = v211;
                        }
                        v44 = *(uint64_u *)&local_128[56];
                        if (v208->f0x0_64 == v204) {
                            v208->f0x8_16 = v208->f0x8_16 + 1;
                            goto L_b254;
                        }
                        *(uint64_u *)&local_c8[32] = *(uint64_u *)&local_c8[32] + 1;
                        v208 = ((struct s_140038110_0 *)(((char *)((void *)v208)) + 16));
                    }
                    if (v211 == 0) {
                        sub_1455db994();
                        v213 = *(ptr_u *)&local_128[64];
                        v214 = *(uint16_u *)v213;
                        v215 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v213 = v214 + 1;
                        if (v215 == 0) {
                            sub_1455db994();
                        }
                        v216 = v214;
                        v26 = __clobbered_r8;
                        v174 = *(uint64_u *)&local_c8[48];
                    } else {
                        *(uint16_u *)*(uint64_u *)&local_128[64] = v209 + 1;
                        v216 = v209;
                    }
                    v217 = (void *)*(uint64_t __seg_gs *)0x58;
                    v218 = (struct s_145327a30_83 *)v201->f0xa8_64;
                    *(uint64_u *)&local_c8[32] = v216;
                    v219 = ((struct s_14019b410_44 *)(*(ptr_u *)v217));
                    v220 = ((char *)((void *)v219)) + ((uint32_t)v216 << 4);
                    *(ptr_u *)(((char *)(v220)) + 4848) = v218;
                    *(uint16_u *)(((char *)(v220)) + 4856) = 1;
                    v221 = v218->f0x20_64;
                    if (v219->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v222 = sub_1400063f0();
                        v174 = *(uint64_u *)&local_c8[48];
                        *(uint64_u *)*(uint64_u *)&local_c8[40] = v222;
                        v26 = __clobbered_r8;
                    } else {
                        v222 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                    }
                    v44 = *(uint64_u *)&local_128[56];
                    if (v222 != v221) {
                        v223 = v218->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v222 = sub_1400063f0();
                            v174 = *(uint64_u *)&local_c8[48];
                            *(uint64_u *)*(uint64_u *)&local_c8[40] = v222;
                            v26 = __clobbered_r8;
                        }
                        if (v222 != v223) {
                            v224 = v218->f0x8_32;
                            for (;;) {
                            continue_b207:
                                if ((v224 & 0x1ff0000) == 0) {
                                    v225 = v218->f0x8_32;
                                    v226 = v224 == v225;
                                    v218->f0x8_32 = v226 ? v224 + 1 : v225;
                                    if (v226) break;
                                    v224 = v226 ? (uint64_t)v224 : (uint64_t)v225;
                                } else {
                                    v227 = v224;
                                    v228 = v218->f0x8_32;
                                    v229 = v224 == v228;
                                    v218->f0x8_32 = v229 ? v224 + 256 : v228;
                                    if (v224 != v228) {
                                        v224 = v229 ? v227 : (uint64_t)v228;
                                        continue;
                                    }
                                    v230 = v218->f0x10_64;
                                    v231 = ((uint32_t)v218->f0x10_64 >> 7) & 0xffffff;
                                    v232 = v231;
                                    while (v232 != 0) {
                                        if (v230 < 4294967296) {
                                            pause();
                                            v230 = v218->f0x10_64;
                                        } else {
                                            v26 = v230 + -4294967296;
                                            v233 = v218->f0x10_64;
                                            v234 = v230 == v233;
                                            v218->f0x10_64 = v234 ? v26 : v233;
                                            v235 = v234 ? v230 : v233;
                                            if (v230 == v235) {
                                                v224 = v227;
                                                goto continue_b207;
                                            }
                                            v230 = v235;
                                        }
                                        v232 = v232 - 1;
                                    }
                                    v236 = v218->f0x10_64;
                                    do {
                                        *(uint64_u *)local_c8 = v236;
                                        for (; v236 <= 4294967295; v236 = *(uint64_u *)local_c8, v26 = __clobbered_r8) {
                                            v237 = sub_140006180(((char *)((void *)v218)) + 16, 1, local_c8);
                                            v174 = *(uint64_u *)&local_c8[48];
                                            if ((uint8_t)v237 != 0) {
                                                v26 = __clobbered_r8;
                                                v224 = v227;
                                                goto continue_b207;
                                            }
                                        }
                                        v238 = v218->f0x10_64;
                                        v239 = v236 == v238;
                                        v218->f0x10_64 = v239 ? v236 + -4294967296 : v238;
                                        v236 = v239 ? v236 : v238;
                                    } while (*(uint64_u *)local_c8 != (uint64_t)v236);
                                    v224 = v227;
                                }
                            }
                        }
                    }
                }
            L_b254:
                v201 = (struct s_145327a30_71 *)v173->f0x38_64;
                if (v201 == NULL) {
                    v202 = NULL;
                } else {
                    v240 = v201;
                    for (;;) {
                        v241 = (struct s_145327a30_75 *)v240->f0x98_64;
                        if (v241 != NULL) {
                            v202 = (void *)v241->f0x80_64;
                            break;
                        }
                        v240 = (struct s_145327a30_71 *)v240->f0x88_64;
                        if (v240 == NULL) {
                            v202 = NULL;
                            break;
                        }
                    }
                    if (v173 == v202) {
                        v170 = v164;
                        goto L_b283;
                    }
                }
            L_b260:
                v242 = *(uint32_u *)&local_24e8[8072];
                v243 = *(uint32_u *)&local_24e8[8076];
                do {
                    if (v173 != NULL) {
                        if (v243 != v242 && (v173->f0xf8_32 & (uint32_t)v38) != 0) {
                            if (*(uint8_t *)&local_c8[63] == 0) {
                                v244 = 0;
                            } else {
                                v244 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 104))(*(uint64_u *)&g_14a924830, v173, v26, v174);
                                if (v44 == 0) {
                                    v174 = *(uint64_u *)&local_c8[48];
                                    if (v174 != 0) {
                                        v26 = __clobbered_r8;
                                        goto L_b276;
                                    }
                                    v26 = __clobbered_r8;
                                    goto L_b277;
                                }
                                v174 = *(uint64_u *)&local_c8[48];
                                if (v44 != v244) {
                                    v26 = __clobbered_r8;
                                    goto L_b270;
                                }
                                v26 = __clobbered_r8;
                            }
                            if (v174 != 0) {
                            L_b276:
                                if (v174 == v244) goto L_b270;
                            }
                        L_b277:
                            v245 = *(uint128_t *)(((char *)((void *)v173)) + 144);
                            v246 = *(uint128_t *)(((char *)((void *)v173)) + 160);
                            v247 = v_fcmp_ole32x4(v28, v_fadd32x4(v245, v246)) & v_fcmp_ole32x4(v_fsub32x4(v245, v246), v29);
                            v248 = (uint32_t)v247;
                            if ((v_shuffle32x4(v248, v248, 0, 0, 0, 0) & v_shuffle32x4(v247, v247, 1, 1, 5, 5) & v_shuffle32x4(v247, v247, 2, 2, 6, 6)) != 0) {
                                v249 = v243 + 1;
                                *(ptr_u *)(local_24e8 + ((uint64_t)v243 << 3) + 8080) = v173;
                                if (v201 != NULL) {
                                    v243 = v249;
                                    goto L_b271;
                                }
                                v173 = NULL;
                                v243 = v249;
                                v201 = NULL;
                                continue;
                            }
                        }
                    }
                L_b270:
                    if (v201 == NULL) {
                        v173 = NULL;
                        v201 = NULL;
                        continue;
                    }
                L_b271:
                    v250 = (struct s_145327a30_71 *)v201->f0xa0_64;
                    if (v250 == NULL) {
                        v173 = NULL;
                    } else {
                        v173 = (struct s_145327a30_66 *)v250->f0x80_64;
                        v201 = v250;
                    }
                } while (v173 != v202);
                *(uint32_u *)&local_24e8[8076] = v243;
                v170 = *(uint32_u *)&local_2568[4];
            L_b283:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = __clobbered_r8;
                }
                v162 = *(ptr_u *)&local_128[48];
                if (*(uint16_u *)v162 != 0) goto continue_b196;
                v251 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v252 = v251->f0x8_8;
                if (*(int32_u *)&local_c8[32] < 0) {
                    v253 = v252;
                } else {
                    if (v252 == 0) {
                        sub_1455db994();
                        v26 = __clobbered_r8;
                    }
                    v254 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_c8[32] << 4);
                    v255 = (void *)(v254 + 4856);
                    v256 = *(uint16_u *)v255;
                    *(uint16_u *)v255 = v256 - 1;
                    if (v256 == 1) {
                        v257 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v254 + 4848)));
                        v258 = v257->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v259 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_c8[40] = v259;
                            v26 = __clobbered_r8;
                        } else {
                            v259 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                        }
                        if (v259 != v258) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v257)) + 8)));
                            v26 = __clobbered_r8;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v26 = __clobbered_r8;
                        }
                        v260 = *(ptr_u *)&local_128[64];
                        *(uint16_u *)v260 = *(uint16_u *)v260 - 1;
                    }
                    v261 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v253 = v261->f0x8_8;
                }
                if (v253 == 0) {
                    sub_1455db994();
                    v262 = *(ptr_u *)&local_c8[24];
                    v263 = (uint32_t)*(uint16_u *)v262 - 1;
                    v264 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v262 = v263;
                    if (v264 != 0) {
                        v265 = v263;
                        v26 = __clobbered_r8;
                    } else {
                        sub_1455db994();
                        v265 = *(uint16_u *)*(uint64_u *)&local_c8[24];
                        v26 = __clobbered_r8;
                    }
                } else {
                    v266 = *(ptr_u *)&local_c8[24];
                    v267 = (uint32_t)*(uint16_u *)v266 - 1;
                    *(uint16_u *)v266 = v267;
                    v265 = v267;
                }
                if (v265 != 0) goto continue_b196;
                v268 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v269 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_c8[40] = v269;
                    v26 = __clobbered_r8;
                } else {
                    v269 = *(uint64_u *)*(uint64_u *)&local_c8[40];
                }
                if (v269 != v268) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    v26 = __clobbered_r8;
                }
            }
        continue_b196:
            v163 = v170;
        } while (v170 != 0);
    }
    v270 = (((uint64_t)*(uint32_u *)&local_24e8[8076] << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v271 = v4 - v270;
    v272 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
    if (v272 < 1) {
        v273 = v272;
    } else {
        v274 = 0;
        v273 = v272;
        do {
            v275 = *(float_u *)(*(uint64_u *)&local_128[32] + (v274 << 2));
            if (!(v275 >= 0.0f)) goto continue_b334;
            v276 = *(uint32_u *)&local_24e8[8076];
            v277 = (uint128_t)as_u32(v275 * 1.1f);
            if (v276 == 0) goto continue_b334;
            v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
            v279 = (void *)(*(uint64_u *)*(uint64_u *)&local_da[2] + v274 * 176);
            v280 = *(uint128_t *)v279;
            v281 = ((char *)(v279)) + 16;
            v282 = *(uint128_t *)v281;
            v283 = 0;
            v284 = 0;
            do {
                v285 = *(ptr_u *)(local_24e8 + v283 + 8080);
                v286 = *(uint128_t *)(((char *)(v285)) + 144);
                v287 = *(uint128_t *)(((char *)(v285)) + 160);
                v288 = v_fcmp_ole32x4(v_fsub32x4(v286, v287), v_fadd32x4(v_fmax_x86_32x4(v280, v282), v278)) & v_fcmp_ole32x4(v_fsub32x4(v_fmin_x86_32x4(v280, v282), v278), v_fadd32x4(v286, v287));
                v289 = (uint32_t)v288;
                if ((v_shuffle32x4(v289, v289, 0, 0, 0, 0) & v_shuffle32x4(v288, v288, 1, 1, 5, 5) & v_shuffle32x4(v288, v288, 2, 2, 6, 6)) != 0) {
                    *(ptr_u *)(v271 + ((uint64_t)v284 << 3)) = v285;
                    v284 = v284 + 1;
                }
                v283 = v283 + 8;
            } while ((uint64_t)v276 << 3 != v283);
            if (v284 == 0) goto continue_b334;
            v290 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_146b16378));
            v291 = *(uint64_u *)&g_14a924830;
            local_138 = *(uint128_t *)v281;
            v292 = *(uint128_t *)v279;
            *(uint64_u *)local_128 = v271;
            *(uint32_u *)&local_128[8] = v284;
            local_158 = v292;
            v293 = v290->f0x20_64;
            if (v293 != (uint64_t)sub_1405e57a0) {
                *(float_u *)(v271 - 8) = v275;
                *(ptr_u *)(v271 - 24) = &local_158;
                *(uint64_u *)(v271 - 32) = 0;
                *(ptr_u *)(v271 - 16) = &local_138;
                ((fn_t)v293)(v291, local_2568, local_128, v38);
            } else {
                *(float_u *)(v271 - 8) = v275;
                *(ptr_u *)(v271 - 24) = &local_158;
                *(uint64_u *)(v271 - 32) = 0;
                *(ptr_u *)(v271 - 16) = &local_138;
                sub_1405e57a0(__noarg, ((struct s_1400dd220_37 *)(local_2568)), ((struct s_140004ce0_1 *)(local_128)), v38, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            }
            v294 = *(uint32_u *)&local_2568[32];
            v295 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v294 << 4);
            if (*(uint16_u *)(v295 + 8) == (uint16_t)(v294 >> 16) && *(uint64_u *)v295 != 0) {
                v296 = ((struct s_145329c40_0 *)(*(ptr_u *)&local_128[16]));
                v297 = ((struct s_145329c40_1 *)(*(ptr_u *)&local_128[40]));
                *(float_u *)(v271 - 16) = v275;
                sub_145329c40(((struct class_1466d1d50 *)(v296)), v297, ((struct s_14013e810_0 *)(v279)), ((struct s_145329c40_3 *)(local_2568)), __unset(stack_28));
            }
            v273 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
        continue_b334:
            v274 = v274 + 1;
        } while (v274 < v273);
    }
    if ((*(uint8_t *)local_da & 0x10) == 0) {
        return;
    }
    *(v256_u *)local_2568 = *(v256_u *)&g_14a942e00;
    if ((*(uint64_u *)&local_2568[16] | *(uint64_u *)local_2568) == 0 || v273 < 1) {
        return;
    }
    v298 = 0;
    v299 = 4;
    do {
        if (!(*(float_u *)(*(uint64_u *)&local_128[32] + (v298 << 2)) >= 0.0f)) goto continue_b344;
        v300 = *(uint64_u *)*(uint64_u *)&local_da[2] + (v299 << 2);
        v301 = (void *)(v300 + 122);
        if ((*(uint16_u *)v301 & 0x14) != 16) goto continue_b344;
        *(uint128_t *)local_c8 = *(uint128_t *)v300;
        ((fn_t)*(uint64_u *)&local_2568[24])(&local_148, local_2568, local_c8);
        v302 = local_148;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v302 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v303 = *(uint128_t *)v300;
            *(uint128_t *)v300 = v_shuffle32x4(v_fadd32x4(v303, v302), v303, 0, 1, 2, 7);
            *(uint8_t *)v301 = *(uint8_t *)v301 | 4;
        }
        v273 = *(uint32_u *)(*(uint64_u *)&local_da[2] + 8);
    continue_b344:
        v298 = v298 + 1;
        v299 = v299 + 44;
    } while (v298 < v273);
    return;
}

void *sub_145329b50(uint16_t a1)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1 << 4));
}

void sub_145329b70(uint64_t a1, struct s_1450bb7f0_0 *a2)
{
    sub_144f8c2c0(a2); return;
}

void sub_145329b80(struct class_1466d1d50 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint64_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x10_32;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 20);
    v5 = v_truncsats32to16x4(v_fcmp_ugt32x4(0, v4) | v_fcmp_ugt32x4(v3, v4));
    v6 = ~(((uint128_t)v5 << 64) | v5) & 0x10000800040002;
    v7 = v6 | v_shuffle32x4(v6, v6, 1, 1, 1, 1);
    *(uint16_u *)a2 = (uint32_t)(v_lshr32x4(v7, 16) | v7) - ((uint32_t)v_fcmp_ole32x4(0, v1) & (uint32_t)v_fcmp_ole32x4(v3, v1));
    return;
}

void sub_145329c40(struct class_1466d1d50 *a1, struct s_145329c40_1 *a2, struct s_145329c40_2 *a3, struct s_145329c40_3 *a4, uint32_t a5)
{
    struct s_145329c40_32 *v1;
    struct s_145329c40_33 *v2;
    struct s_145329c40_34 *v3;
    uint32_t v4, v21, v39, v46, v47, v58, v64, v65, v66, v69, v72, v73, v74, v113, v115, v116, v117, v118,
        v119, v120, v121, v122, v225, v232, v233, v234, v235, v236, v237;
    uint64_t v5, v8, v18, v29, v41, v60, v71;
    struct s_145329c40_35 *v6;
    uint16_t v7, v24, v32, v51, v227;
    uint8_t v9, v17, v70, v226;
    uint128_t v10, v11, v13, v14, v15, v16, v19, v20, v23, v25, v27, v30, v34, v36, v37, v38, v40, v44,
        v53, v55, v56, v57, v59, v63, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v114, v123, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v228, v229, v230;
    void *v12, *v26, *v33, *v42, *v43, *v45, *v52, *v61, *v62, *v81, *v182;
    struct s_145329c40_36 *v22;
    struct s_144e36e50_0 *v28;
    struct s_145329c40_37 *v31;
    struct s_145329c40_38 *v35;
    struct s_145329c40_39 *v48;
    struct s_144e4be50_0 *v49;
    struct s_145329c40_40 *v50;
    struct s_145329c40_41 *v54;
    struct s_145329c40_42 *v67;
    struct s_144e4be50_0 *v68;
    float v75, v100, v124, v180, v210;
    bool v231;
    uint8_t local_239;
    uint8_t local_238[16];
    uint8_t local_228[8];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[69];

    v1 = (struct s_145329c40_32 *)a2->f0x8_64;
    *(ptr_u *)local_238 = a2;
    v2 = (struct s_145329c40_33 *)v1->f0x90_64;
    a3->f0x8a_16 = a3->f0x8a_16 | 0x100;
    v3 = (struct s_145329c40_34 *)sub_1450a4d60(v1, ((struct s_14047bc20_34 *)(a3)));
    v4 = a4->f0x20_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = NULL;
    } else {
        v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
    }
    v7 = v3->f0x8a_16;
    v8 = v6->f0xf8_64;
    if (((uint32_t)v8 & 0x2002ac0) != 0) {
        *(uint64_u *)local_228 = v8;
        v9 = 1;
    } else {
        v10 = *(uint128_u *)&g_14ab440c8;
        *(uint64_u *)&local_138[16] = *(uint64_u *)&g_14ab440d8;
        *(uint128_t *)local_138 = v10;
        v9 = (uint8_t)sub_140441670(v6, 0xffffffff00000000, ((struct s_140004330_32 *)(local_138)));
        *(uint64_u *)local_228 = v6->f0xf8_64;
    }
    v11 = *(uint128_t *)a4;
    v12 = ((char *)((void *)a4)) + 48;
    v13 = *(uint128_t *)v12;
    v14 = a4->f0x2c_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    a3->f0x8a_16 = a3->f0x8a_16 | 2;
    *(uint128_t *)&local_138[32] = 0;
    *(uint16_u *)&local_138[40] = 0xffff;
    v16 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v17 = a1->f0xa_8;
    v18 = a4->f0x20_64;
    v19 = v_shuffle32x4(v16, *(uint128_u *)v12, 0, 1, 2, 7);
    v20 = a3->f0x56_16;
    v21 = a4->f0x1c_32;
    v22 = ((struct s_145329c40_36 *)(*(ptr_u *)local_238));
    *(uint8_t *)&local_138[42] = 1;
    *(uint64_u *)&local_138[32] = v18;
    __unknown("unlifted vcvtph2ps",   v20,   &v23);
    *(uint128_t *)local_138 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
    *(uint32_u *)&local_138[44] = v15;
    *(uint128_t *)&local_138[48] = v19;
    *(uint32_u *)&local_138[12] = (uint32_t)(v11 >> 96);
    *(uint32_u *)&local_138[28] = v21;
    *(uint32_u *)&local_138[64] = v23;
    *(uint8_t *)&local_138[68] = v17;
    sub_1405e5c30(((struct s_1405e5c30_0 *)(a3)), local_138, ((struct s_1405e5c30_2 *)(v22->f0x10_64)));
    if (a1->f0xd_8 == 1 && v2->f0x411_8 == 2) {
        local_168 = 0;
        sub_144eb9160(a3, &local_168);
        v24 = 16;
    } else {
        v25 = a3->f0x1c_32;
        v26 = ((char *)((void *)a3)) + 16;
        v27 = *(uint128_t *)v26;
        v28 = (struct s_144e36e50_0 *)v1->f0x98_64;
        v29 = v22->f0x0_64 + 944;
        local_220 = (uint64_t)v2;
        v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = (struct s_145329c40_37 *)sub_144e36e50(v28);
        v32 = a1->f0x38_16;
        local_239 = v9;
        if (v32 == 0) {
            v33 = (void *)a1->f0x48_64;
            if (v33 == NULL) {
                v34 = 0;
            } else {
                v34 = *(uint128_t *)v33;
            }
        } else {
            v35 = (struct s_145329c40_38 *)a1->f0x30_64;
            v34 = *(uint128_t *)(((char *)((void *)v35)) + ((uint64_t)(uint32_t)((uint64_t)v32 + 0xffffffff) << 5) + 16);
            if (v32 != 1) {
                v36 = v35->f0x20_32;
                v37 = *(uint128_t *)&v35->f0x20_32;
                v38 = *(uint128_t *)(((char *)((void *)v35)) + 48);
                if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v39 = *(uint128_t *)v35;
                    v40 = v38;
                    v38 = *(uint128_t *)(((char *)((void *)v35)) + 16);
                } else {
                    v41 = (uint64_t)v32 - 1;
                    v42 = ((char *)((void *)v35)) + 80;
                    v39 = v37;
                    for (;;) {
                        if (v41 == 1) goto L_b14;
                        v43 = ((char *)(v42)) - 16;
                        v44 = *(uint32_u *)v43;
                        v37 = *(uint128_t *)v43;
                        v40 = *(uint128_t *)v42;
                        if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v41 = v41 - 1;
                            v42 = ((char *)(v42)) + 32;
                            v39 = v37;
                            v38 = v40;
                        } else {
                            break;
                        }
                    }
                }
                v34 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fsub32x4(v30, v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 0, 0, 0, 0))), v_fsub32x4(v40, v38), v38);
            }
        }
    L_b14:
        v45 = ((char *)((void *)a3)) + 128;
        if (v31 != NULL) {
            v46 = v31->f0x28_32;
            if (v46 != 0) {
                v47 = a1->f0x50_32;
                v48 = ((struct s_145329c40_39 *)(*(ptr_u *)(v31->f0x20_64 + ((uint64_t)(v47 % v46) << 3))));
                for (; v48 != NULL; v48 = ((struct s_145329c40_39 *)(v48->f0x10_64))) {
                    if (v47 != v48->f0x0_32) continue;
                    v49 = (struct s_144e4be50_0 *)v48->f0x8_64;
                    if (v49 != NULL) {
                        local_178 = v30;
                        local_188 = v34;
                        sub_144e4be50(v49, &local_198, &local_188, &local_178, ((uint64_t)(v45)), v29);
                        v34 = local_198;
                    }
                    v22 = ((struct s_145329c40_36 *)(*(ptr_u *)local_238));
                    break;
                }
            }
        }
        v50 = (struct s_145329c40_40 *)sub_144e36e50(v28);
        v51 = a1->f0x78_16;
        if (v51 == 0) {
            v52 = (void *)a1->f0x88_64;
            if (v52 == NULL) {
                v53 = 0;
            } else {
                v53 = *(uint128_t *)v52;
            }
        } else {
            v54 = (struct s_145329c40_41 *)a1->f0x70_64;
            v53 = *(uint128_t *)(((char *)((void *)v54)) + ((uint64_t)((uint32_t)v51 - 1) << 5) + 16);
            if (v51 != 1) {
                v55 = v54->f0x20_32;
                v56 = *(uint128_t *)&v54->f0x20_32;
                v57 = *(uint128_t *)(((char *)((void *)v54)) + 48);
                if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v55, v55, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v58 = *(uint128_t *)v54;
                    v59 = v57;
                    v57 = *(uint128_t *)(((char *)((void *)v54)) + 16);
                } else {
                    v60 = (uint64_t)v51 - 1;
                    v61 = ((char *)((void *)v54)) + 80;
                    v58 = v56;
                    for (;;) {
                        if (v60 == 1) goto L_b32;
                        v62 = ((char *)(v61)) - 16;
                        v63 = *(uint32_u *)v62;
                        v56 = *(uint128_t *)v62;
                        v59 = *(uint128_t *)v61;
                        if ((v_fcmp_uge32x4(v30, v_shuffle32x4(v63, v63, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v60 = v60 - 1;
                            v61 = ((char *)(v61)) + 32;
                            v58 = v56;
                            v57 = v59;
                        } else {
                            break;
                        }
                    }
                }
                v53 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fsub32x4(v30, v_shuffle32x4((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0))), v_fsub32x4(v59, v57), v57);
            }
        }
    L_b32:
        v64 = a5;
        if (v50 != NULL) {
            v65 = v50->f0x28_32;
            if (v65 != 0) {
                v66 = a1->f0x90_32;
                v67 = ((struct s_145329c40_42 *)(*(ptr_u *)(v50->f0x20_64 + ((uint64_t)(v66 % v65) << 3))));
                for (; v67 != NULL; v67 = ((struct s_145329c40_42 *)(v67->f0x10_64))) {
                    if (v66 != v67->f0x0_32) continue;
                    v68 = (struct s_144e4be50_0 *)v67->f0x8_64;
                    if (v68 == NULL) break;
                    local_178 = v30;
                    local_188 = v53;
                    sub_144e4be50(v68, &local_198, &local_188, &local_178, ((uint64_t)(v45)), v29);
                    v53 = local_198;
                    break;
                }
            }
        }
        v69 = a3->f0x8c_32;
        v70 = local_239;
        v71 = (uint64_t)a1->f0x54_32 * 0x19660d00000000 + 0x3c6ef35f00000000;
        v72 = (uint32_t)(v69 + (v71 >> 32)) * 0x19660d + 0x3c6ef35f;
        v73 = v72 * 0x19660d + (uint32_t)(v71 >> 32);
        v74 = ((v73 >> 16) ^ v73) * 0x19660d + ((v72 >> 16) ^ v72);
        v75 = as_f32((uint32_t)v_fadd32x4((uint128_t)(((v74 >> 9) ^ (v74 >> 25)) | 0x3f800000), 0xbf800000));
        v76 = -(uint32_t)a1->f0x58_8;
        v77 = (uint32_t)v34;
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = (uint128_t)as_u32(1.0f - v75);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v80);
        v81 = ((char *)((void *)v22)) + 32;
        v82 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v15, u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4))), *(uint128_u *)v81);
        v83 = rcpps(v82);
        v84 = v_fmul32x4(v80, v13);
        v85 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
        v86 = v_shuffle32x4(v84, 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v89 = v_fmuladd32x4(v13, v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0), v_fmuladd32x4(v88, u128(0x3ca3d7003ca3d700, 0x3ca3d7003ca3d700), u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)), v_fmuladd32x4(v88, u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a))), 0), v11);
        v90 = v_fsub32x4(v27, v89);
        v91 = v_shuffle32x4(v_fmul32x4(v90, v13), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v13), v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), v90), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
        if ((v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v98) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v99 = rcpps(v98);
            v93 = v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v98, v85), v93), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99));
        }
        v100 = a1->f0x24_f32;
        v101 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v78), v78), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v102 = a1->f0xc0_32;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        if (v100 >= 0.0f) {
            v104 = v_shuffle32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v100), 0, 0, 0, 0);
            v105 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v103 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v103, v104), v104);
        }
        v107 = v_fmul32x4(v93, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v103, v82), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))));
        if ((v_fcmp_une32x4(0, v101) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v108 = v_shuffle32x4(v_fmul32x4(v84, v85), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0);
            v111 = v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v110));
            if ((v7 >> 8) & 1 || (~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v110), 0) & v111) & v_eq32x4(v111, v111)) == 0) {
                v112 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v113 = *(uint32_u *)&g_14abbef44 * 0x2c9277b5;
                *(uint64_u *)local_238 = 0x8000000080000000;
                *(uint64_u *)&local_238[8] = 0x8000000080000000;
                local_1b8 = v110;
                local_1a8 = v27;
                v114 = v_fmul32x4(v101, local_1b8);
                v115 = v113 + 0xac564b05;
                v116 = (lshr32(v115, (uint8_t)((uint8_t)(v115 >> 28) + 4)) ^ v115) * 0x108ef2d9;
                v117 = (uint32_t)(((v116 >> 22) ^ v116) + (uint64_t)((v69 >> 2) + (v69 << 6)) + 0xffffffff9e3779b9) ^ v69;
                v118 = v117 * 0x19660d + 0x1e3c76c8;
                v119 = v117 * 0x17385ca9 + 0xcc1feff5;
                v120 = (v119 >> 16) ^ v119;
                v121 = v120 * 0x19660d + ((v118 >> 16) ^ v118);
                v122 = v121 * 0x19660d + v120;
                v123 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v122 >> 16) ^ v122) << 32) | ((v121 >> 16) ^ v121)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                local_1d8 = v123;
                v124 = as_f32((uint32_t)v_fmul32x4(0x40490fdb, v53));
                v125 = (uint128_t)as_u32(v124 * 0.31830987f);
                v126 = v_fround_rdn32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0));
                v127 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v126), v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0));
                v128 = v_fmul32x4(v127, v127);
                v129 = v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v130 = (uint32_t)v123;
                local_218 = u128(0x100000001, 0x100000001);
                v131 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v126) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v127), v129, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v129, v127));
                v132 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v131), v131), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v133 = v132 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                local_1c8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v134 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v133);
                v135 = rsqrtps(v134);
                v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134);
                v137 = v_fmul32x4(v132, v132);
                v138 = v_fmuladd32x4(v_fmul32x4(v137, v137), v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v133, v_fmuladd32x4(v133, v_fmuladd32x4(v133, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v139 = v_select32x4(v132, v_fmuladd32x4(v_fneg32x4(v138), v136, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v136, v138));
                v140 = v_fmul32x4(v139, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v141 = v140 & *(uint128_u *)local_238;
                local_208 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v142 = v_ftosi_rtz32x4(v_fadd32x4(v141 | u128(0x3f0000003f000000, 0x3f0000003f000000), v140));
                v143 = v_sitof32x4(v142);
                v144 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v143, v_fmuladd32x4(v143, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v139));
                v145 = v_fmul32x4(v144, v144);
                v146 = v_fmuladd32x4(v_fmul32x4(v144, v145), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v144);
                v147 = v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v148 = v142 & local_218;
                v149 = v_select32x4(v_eq32x4(v148, 0), v146, v147);
                v150 = v_select32x4(v_sub32x4(0, v148), v146, v147);
                v151 = v149 ^ *(uint128_u *)local_238;
                v152 = v150 ^ *(uint128_u *)local_238;
                v153 = v_eq32x4(v151, v151);
                local_1e8 = v_select32x4(v_eq32x4(v142 & u128(0x200000002, 0x200000002), 0), v149, v151);
                v154 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
                v112 = *(uint128_t *)local_238;
                local_1f8 = v_select32x4(v_eq32x4(v_sub32x4(v142, v153) & u128(0x200000002, 0x200000002), 0), v150, v152);
                v155 = local_1d8;
                v156 = v_fmul32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_shuffle32x4(v155, v155, 1, 1, 1, 1));
                v157 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v156);
                v158 = v_ftosi_rtz32x4(v_fadd32x4(v157, (v157 & *(uint128_u *)local_238) | local_208));
                v159 = v_sitof32x4(v158);
                v160 = v_fmuladd32x4(v159, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v159, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v156));
                v161 = v_fmul32x4(v160, v160);
                v162 = v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
                v163 = v158 & local_218;
                v164 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v165 = v_select32x4(v_eq32x4(v163, 0), v162, v164);
                v166 = v_select32x4(v_sub32x4(0, v163), v162, v164);
                v167 = local_1c8;
                v168 = v_shuffle32x4(v_fmul32x4(v13, 0x3f80000000000000), 0, 0, 1, 2, 7);
                v169 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v170 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                v171 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v172 = v_select32x4(v_fcmp_olt32x4(v167 & v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)) & v167), u128(0x3f800000, 0x0), 0x3f80000000000000);
                v173 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
                v174 = v_fmuladd32x4(v_fneg32x4(v154), v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7), v173));
                v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                v178 = rsqrtps(v177);
                v179 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v174);
                v107 = v_fmuladd32x4(v_fmuladd32x4(v13, local_1f8, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_select32x4(v_eq32x4(v158 & u128(0x200000002, 0x200000002), 0), v165, v112 ^ v165)), v_fmuladd32x4(v154, v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7), v173))), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v158, v153) & u128(0x200000002, 0x200000002), 0), v166, v166 ^ v112), v179)), local_1e8)), v114, v107);
                v27 = local_1a8;
            }
        } else {
            v112 = u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)a3 = v_shuffle32x4(v89, *(uint128_u *)a3, 0, 1, 2, 7);
        *(uint128_t *)v26 = v_shuffle32x4(v_fmuladd32x4(v107, v82, v89), v27, 0, 1, 2, 7);
        local_148 = v107;
        sub_144eb9160(a3, &local_148);
        if (*(uint8_t *)(local_220 + 1041) == 1 && (v7 >> 8) & 1) {
            v180 = a1->f0xc4_f32;
            if (v180 > 0.0f) {
                v181 = a3->f0x3c_32;
                v182 = ((char *)((void *)a3)) + 48;
                v183 = *(uint128_t *)v182;
                v184 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v185 = v184 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v186 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v185);
                v187 = rsqrtps(v186);
                v188 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v186) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v186);
                v189 = v_fmul32x4(v184, v184);
                v190 = v_fmuladd32x4(v_fmul32x4(v189, v189), v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v191 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = rsqrtps(v193);
                v195 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v193), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), v183), u128(0x3f80000000000000, 0x3f80000000000000));
                v196 = v_shuffle32x4(v_fmul32x4(v195, v13), 0, 0, 1, 2, 7);
                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7))) >= 0.0f)) {
                    v198 = v112 ^ v13;
                } else {
                    v198 = v13;
                }
                v199 = v_shuffle32x4((uint128_t)as_u32(v180), (uint128_t)as_u32(v180), 0, 0, 0, 0);
                v200 = rcpps(v199);
                v201 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v200, v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v200, v_fneg32x4(v200)), *(uint128_u *)v81), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v202 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v201));
                v203 = v_fsub32x4(v201, v_sitof32x4(v202));
                v204 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v202, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fsub32x4(v195, v198), v198);
                v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                v208 = rsqrtps(v207);
                v209 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v207), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v204), u128(0x3f800000, 0x0));
                v210 = as_f32((uint32_t)v_select32x4(v184, v_fmuladd32x4(v_fneg32x4(v190), v188, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v188, v190)));
                v211 = (uint128_t)as_u32(v210 * 0.63661975f);
                v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
                v213 = (v112 & v212) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v214 = v_ftosi_rtz32x4(v_fadd32x4(v212, v213));
                v215 = v_sitof32x4(v214);
                v216 = v_fmuladd32x4(v215, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v215, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v210), (uint128_t)as_u32(v210), 0, 0, 0, 0)));
                v217 = v_fmul32x4(v216, v216);
                v218 = v_fmuladd32x4(v_fmul32x4(v216, v217), v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v216);
                v219 = v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v220 = v214 & u128(0x100000001, 0x100000001);
                v221 = v_select32x4(v_eq32x4(v220, 0), v218, v219);
                v222 = v_select32x4(v_sub32x4(0, v220), v218, v219);
                v223 = v_shuffle32x4(v_fmul32x4(v209, v198), 0, 0, 1, 2, 7);
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                *(uint128_t *)v182 = v_shuffle32x4(v_fmul32x4(v209, v_select32x4(v_eq32x4(v214 & u128(0x200000002, 0x200000002), 0), v221, v112 ^ v221)), v_select32x4(v_eq32x4(v_sub32x4(v214, v_eq32x4(v213, v213)) & u128(0x200000002, 0x200000002), 0), v222, v112 ^ v222), 0, 1, 2, 7);
                if (0.99f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7)))) {
                    a3->f0x8b_8 = a3->f0x8b_8 | 2;
                }
            }
        }
        if (v70 != 0) {
            v225 = a3->f0x8a_16;
            if ((a1->f0x8_8 & 1) == 0) {
                v226 = 0;
                goto L_b50;
            }
        } else {
            v225 = a3->f0x8a_16;
        }
        v227 = a3->f0x56_16;
        __unknown("unlifted vcvtph2ps",   v227,   &v228);
        v229 = v_shuffle32x4(v_fmul32x4(v13, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
        v226 = (v_fcmp_olt32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7))) != 0) & (uint8_t)(v7 >> 8) & !((v225 >> 9) & 1) & (a1->f0xbc_f32 > as_f32((uint32_t)v228));
    L_b50:
        if (((uint8_t)v225 & 0x10) != 0 || v226 != 0) {
            v231 = (*(uint8_t *)local_228 & 0x2e) == 0;
            a3->f0x8a_16 = v225 | 0x10;
            local_158 = 0;
            sub_14013e810(a3, &local_158);
            if ((v70 | v231) == 0) {
                a3->f0x8b_8 = a3->f0x8b_8 | 0x80;
            }
        }
        v232 = a1->f0xb8_32;
        if ((int32_t)v232 <= 0) {
            return;
        }
        v233 = a3->f0x8c_32;
        v234 = v233 * 0x19660d + 0x538bd6ab;
        v235 = v233 * 0x17385ca9 + 0xee32122b;
        v236 = ((v235 >> 16) ^ v235) * 0x19660d + ((v234 >> 16) ^ v234);
        v237 = (v236 >> 16) ^ v236;
        v24 = ((uint64_t)(v237 / 101 * 101) & 0xffffffffffff0000) | 8192;
        if (v237 % 101 > v232) {
            return;
        }
    }
    a3->f0x8a_16 = a3->f0x8a_16 | v24;
    return;
}
