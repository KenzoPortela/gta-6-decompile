#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145529730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073760.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14018d860.h"
#include "unsorted/14025daf0.h"
#include "unsorted/140283720.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141691570.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144f16df0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/1452007c0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1453325c0.h"
#include "unsorted/145647140.h"

float sub_145529730(struct class_14662f2f0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v5, v7, v10, v12, v14, v16, v26, v69, v71, v92, v113, v134, v155, v201, v208, v211, v214,
        v218, v221, v222, v224, v239, v253, v254;
    struct s_14025df30_0 *v2;
    struct s_145529730_32 *v3, *v241;
    float v4, v24, v25, v27, v29, v30, v32, v33, v35, v41, v42, v43, v47, v50, v52, v54, v59, v61, v62,
        v199, v252, v255;
    struct s_145529730_35 *v6;
    uint128_t v8, v11, v13, v28, v36, v37, v38, v39, v40, v44, v45, v55, v56, v57, v58, v60, v63, v73,
        v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v94, v95, v96, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110, v111, v115, v116, v117, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v136, v137, v138, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v156, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v170, v171, v173, v174, v175, v178, v179, v182,
        v183, v186, v187, v190, v191, v194, v195, v196, v197, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251;
    uint8_t v9, v19, v200, v205, v206, v213, v216;
    struct s_145529730_37 *v15;
    struct s_145529730_39 *v17;
    struct s_145529730_40 *v18;
    uint64_t v20, v22, v34, v48, v51, v53, v64, v65, v198, v204, v209, v219, v220, v223, v225, v240;
    uint16_t v21;
    bool v23, v210;
    void *v31, *v46, *v49, *v70, *v72, *v88, *v91, *v93, *v109, *v112, *v114, *v130, *v133, *v135, *v151,
        *v154, *v169, *v172, *v176, *v177, *v180, *v181, *v184, *v185, *v188, *v189, *v192, *v193, *v238;
    int64_t v66, v67, v68;
    struct s_145529730_49 *v76;
    struct s_145529730_50 *v97;
    struct s_145529730_51 *v118;
    struct s_145529730_52 *v139;
    struct s_145529730_53 *v157;
    struct s_145529730_55 *v202;
    int32_t v203;
    struct s_145529730_56 *v207;
    struct s_14025df30_0 *v212;
    struct s_145529730_45 *v215;
    struct s_1451fcd90_0 *v217;
    uint8_t local_198[48];
    uint8_t local_168[48];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    a1->f0xce_8 = 0;
    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_14025df30_0 *)sub_144f80af0(v1);
    if (v2 != NULL) {
        a1->f0xce_8 = (uint8_t)sub_14025df30(v2, __noarg, -1.0f, 0);
    }
    v3 = (struct s_145529730_32 *)a1->f0x40_64;
    v4 = v3->f0x5dc_f32;
    a1->f0xc8_8 = *(float_u *)(g_149e2fa98 + ((uint64_t)*(uint8_t *)&g_149e2faa4 << 2)) >= v4;
    a1->f0xca_8 = a1->f0xca_8 | (v4 >= a1->f0xd4_f32);
    v5 = *(uint32_u *)(sub_140007d70(v3) + 156);
    v6 = (struct s_145529730_35 *)sub_144ebbf10(v5);
    if (v6 != NULL) {
        v7 = v6->f0x2c4_32;
        if (v7 == 0) {
            v8 = 0;
            a1->f0xc9_8 = f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > 0.0f;
        } else {
            v9 = v6->f0x2f1_8;
            v10 = 0;
            do {
                if ((uint8_t)sub_145056800(v7, v9, v10) != 0) goto continue_14552aca8;
                v11 = sub_14018fc60(v7, v6->f0x2c8_64, v10);
                a1->f0xc9_8 = f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 0.0f;
                goto L_b8;
            continue_14552aca8:
                v12 = v10 + 1;
                v10 = v12;
            } while (v7 != v10);
            v13 = 0;
            a1->f0xc9_8 = f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > 0.0f;
        }
    }
L_b8:
    a1->f0x118_32 = 0;
    v14 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v15 = (struct s_145529730_37 *)sub_145200c40(v14);
    v16 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v17 = (struct s_145529730_39 *)sub_144dd1230(v16);
    if (v15 == NULL) {
        a1->f0xcf_8 = 0;
    } else {
        v18 = (struct s_145529730_40 *)v15->f0x70_64;
        if (v18 == NULL) {
            a1->f0xcf_8 = 0;
        } else {
            v19 = v18->f0x0_8 & 1;
            a1->f0xcf_8 = v19;
            if (v19 != 0) {
                local_138 = 0xff7fffff;
                if (v17 != NULL) {
                    *(uint128_t *)local_168 = *(uint128_t *)(sub_140007d70(a1->f0x40_64) + 112);
                    sub_144dc3790(local_168, local_128);
                    *(uint64_u *)local_118 = 0x3e4ccccd00000000;
                    v20 = v17->f0x8_64;
                    *(ptr_u *)local_198 = &local_138;
                    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_118[8] = v20 & 0xfffffffffffffff0;
                    *(uint64_u *)&local_118[16] = 0;
                    *(uint64_u *)&local_198[40] = 0;
                    sub_1453325c0((void *)v17 + 16, local_128, local_198);
                }
                v21 = v18->f0xd8_16;
                __chkstk();
                v22 = (uint64_t)local_198 - ((uint32_t)(((uint64_t)v21 << 2) + 15) & 0xfffffff0);
                v23 = v21 == 0;
                if (v23) {
                    v24 = 0.0f;
                    v25 = 3.4028235e38f;
                    v26 = 0;
                    v27 = 0.0f;
                    v28 = 0;
                } else {
                    v29 = a1->f0x118_f32;
                    v30 = as_f32(local_138);
                    v31 = (void *)(v18->f0xd0_64 + 20);
                    *(uint32_u *)&local_118[40] = 0x7f7fffff;
                    *(uint32_u *)&local_118[44] = 0x7f7fffff;
                    v32 = 0.0f;
                    v28 = 0;
                    v33 = 0.0f;
                    v34 = 0;
                    v35 = 3.4028235e38f;
                    v36 = 0;
                    v37 = 0;
                    v26 = 0;
                    v24 = 0.0f;
                    v38 = 0x7f7fffff;
                    do {
                        v27 = v32 + 1.0f;
                        v39 = *(uint128_u *)*(uint64_u *)(v31 - 20);
                        v29 = as_f32(as_u32(*(float_u *)(v31 - 8) - v30) & 0x7fffffff) + v29;
                        v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
                        a1->f0x118_f32 = v29;
                        if ((*(uint8_t *)v31 & 1) != 0) {
                            v28 = insert128(v28, as_u32(as_f32((uint32_t)v28) + 1.0f), 0, 32);
                            v41 = as_f32((uint32_t)(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (as_f32((uint32_t)v40) >= v33) {
                                if (*(float_u *)&local_118[40] >= v41) {
                                    a1->f0x120_32 = v34;
                                    *(float_u *)&local_118[40] = v41;
                                    v33 = as_f32((uint32_t)v40);
                                }
                            }
                            if (v35 >= as_f32((uint32_t)v40)) {
                                if (*(float_u *)&local_118[44] >= v41) {
                                    a1->f0x150_32 = v34;
                                    *(float_u *)&local_118[44] = v41;
                                    v35 = as_f32((uint32_t)v40);
                                }
                            }
                            if (((uint8_t)movemask32x4(v_fcmp_ugt32x4(v39, v36)) & 3) == 0) {
                                a1->f0x180_32 = v34;
                                v36 = v_shuffle32x4(v39, v39, 0, 1, 4, 4);
                            }
                            if (((uint8_t)(v_fcmp_ole32x4(v39, v37) >> 32) & 1) != 0 && as_f32((uint32_t)v39) > as_f32((uint32_t)v37)) {
                                a1->f0x1b0_32 = v34;
                                v37 = v_shuffle32x4(v39, v39, 0, 1, 4, 4);
                            }
                        }
                        if ((*(uint8_t *)v31 & 2) != 0) {
                            *(uint32_u *)(v22 + ((uint64_t)v26 << 2)) = v34;
                            v26 = v26 + 1;
                        }
                        v24 = f32_max_x86(as_f32((uint32_t)v40), v24);
                        v34 = v34 + 1;
                        v38 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)!(as_f32((uint32_t)v40) <= v35), 0, 32), v38, v40);
                        v31 = v31 + 24;
                        v32 = v27;
                    } while (v21 != v34);
                    v25 = as_f32((uint32_t)v38);
                }
                v42 = v24 - v25;
                v43 = f32_fma(a1->f0x490_f32, v42, v25);
                if (v23) {
                    v44 = 0;
                    v45 = 0;
                } else {
                    v46 = (void *)v18->f0xd0_64;
                    v47 = f32_fma(1.0f - a1->f0x48c_f32, v42, v25);
                    v48 = 0;
                    v45 = 0;
                    v44 = 0;
                    do {
                        v49 = v46 + v48;
                        v50 = *(float_u *)(*(uint64_u *)v49 + 4);
                        if (v50 >= v47) {
                            v51 = 0;
                        } else {
                            if (!(v43 >= v50)) goto continue_b85;
                            v51 = 1;
                        }
                        *(uint128_t *)&local_168[16] = v45;
                        if ((*(uint8_t *)(v49 + 20) & 1) != 0) {
                            v52 = 1.0f;
                        } else {
                            v52 = 0.0f;
                        }
                        v53 = (uint64_t)local_118 + (uint32_t)(v51 << 2);
                        v54 = 1.0f + *(float_u *)(v53 - 64);
                        *(uint128_t *)&local_168[32] = v44;
                        v55 = (uint32_t)v51;
                        v56 = v_eq32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x300000002, 0x100000000));
                        v57 = (uint128_t)as_u32(v52 + *(float_u *)(v53 - 48));
                        v45 = v_select32x4(v56, v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), v45);
                        v44 = v_select32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v44);
                    continue_b85:
                        v48 = v48 + 24;
                    } while ((uint64_t)((uint32_t)v21 << 3) * 3 != v48);
                }
                v58 = v_fcmp_olt32x4(0, v45) & v_fdiv32x4(v44, v45);
                a1->f0x4a0_64 = v58;
                v59 = *(float_u *)(g_149e2fb08 + ((uint64_t)*(uint8_t *)&g_149e2fb14 << 2));
                if (!(v59 > as_f32((uint32_t)v58))) {
                    a1->f0x494_32 = 0;
                    v60 = *(uint32_u *)&g_14abbef4c;
                } else {
                    v61 = *(float_u *)&g_14abbef4c;
                    a1->f0x494_f32 = v61 + a1->f0x494_f32;
                    v60 = (uint128_t)as_u32(v61);
                }
                v62 = a1->f0x49c_f32;
                v63 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
                a1->f0x498_f32 = v62;
                a1->f0x49c_32 = insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < v59), 0, 32) & insert128(v60, as_u32(as_f32((uint32_t)v60) + v62), 0, 32);
                if (v26 != 0 && a1->f0x47c_32 < *(uint32_u *)&g_14abbef40) {
                    v64 = *(uint64_u *)&g_14ab7ef38;
                    v65 = (uint64_t)(uint32_t)v64 * 0x5cdcfaa7 + (v64 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v65;
                    v66 = (uint32_t)v65 & 0x7fffffff;
                    v67 = (int32_t)v26;
                    v68 = v66 / v67;
                    if ((int32_t)v68 != v68) __trap("de");
                    v69 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v66 % v67) << 2));
                    a1->f0x1e0_32 = v69;
                    a1->f0x1e4_8 = v43 >= *(float_u *)(*(uint64_u *)(v18->f0xd0_64 + (uint64_t)v69 * 24) + 4);
                }
                v70 = (void *)sub_140007d70(a1->f0x40_64);
                v71 = a1->f0x120_32;
                if ((int32_t)v71 < 0 || v71 >= v18->f0xd8_16) {
                    VCALL(v70, 39)(v70, local_128);
                    v72 = (void *)a1 + 304;
                    v73 = *(uint128_t *)v72;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v73, 0)) & 7) != 0) {
                        v74 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 320) = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v73));
                    }
                    *(uint128_t *)v72 = *(uint128_t *)local_128;
                } else {
                    v75 = *(uint128_t *)(v70 + 112);
                    v76 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v71 * 24);
                    v77 = v76->f0x0_32;
                    v78 = v76->f0x4_32;
                    v79 = v76->f0x8_32;
                    v80 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)(v70 + 96), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)(v70 + 80), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(v70 + 64), v75)));
                    v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v82 = v_shuffle32x4(v80, v75, 0, 1, 2, 7);
                    v83 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81), v82));
                    v84 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
                    v85 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v75), 0, 1, 2, 7);
                    v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
                    v88 = (void *)a1 + 304;
                    v89 = *(uint128_t *)v88;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v89, 0)) & 7) != 0) {
                        v90 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 320) = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fsub32x4(v87, v89));
                    }
                    *(uint128_t *)v88 = v87;
                }
                v91 = (void *)sub_140007d70(a1->f0x40_64);
                v92 = a1->f0x150_32;
                if ((int32_t)v92 < 0 || v92 >= v18->f0xd8_16) {
                    VCALL(v91, 39)(v91, local_128);
                    v93 = (void *)a1 + 352;
                    v94 = *(uint128_t *)v93;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v94, 0)) & 7) != 0) {
                        v95 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 368) = v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v94));
                    }
                    *(uint128_t *)v93 = *(uint128_t *)local_128;
                } else {
                    v96 = *(uint128_t *)(v91 + 112);
                    v97 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v92 * 24);
                    v98 = v97->f0x0_32;
                    v99 = v97->f0x4_32;
                    v100 = v97->f0x8_32;
                    v101 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)(v91 + 96), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)(v91 + 80), v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(v91 + 64), v96)));
                    v102 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v103 = v_shuffle32x4(v101, v96, 0, 1, 2, 7);
                    v104 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v102, v102), v103));
                    v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
                    v106 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v96), 0, 1, 2, 7);
                    v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v108 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
                    v109 = (void *)a1 + 352;
                    v110 = *(uint128_t *)v109;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v110, 0)) & 7) != 0) {
                        v111 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 368) = v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fsub32x4(v108, v110));
                    }
                    *(uint128_t *)v109 = v108;
                }
                v112 = (void *)sub_140007d70(a1->f0x40_64);
                v113 = a1->f0x180_32;
                if ((int32_t)v113 < 0 || v113 >= v18->f0xd8_16) {
                    VCALL(v112, 39)(v112, local_128);
                    v114 = (void *)a1 + 400;
                    v115 = *(uint128_t *)v114;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v115, 0)) & 7) != 0) {
                        v116 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v115));
                    }
                    *(uint128_t *)v114 = *(uint128_t *)local_128;
                } else {
                    v117 = *(uint128_t *)(v112 + 112);
                    v118 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v113 * 24);
                    v119 = v118->f0x0_32;
                    v120 = v118->f0x4_32;
                    v121 = v118->f0x8_32;
                    v122 = v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)(v112 + 96), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), *(uint128_u *)(v112 + 80), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)(v112 + 64), v117)));
                    v123 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v124 = v_shuffle32x4(v122, v117, 0, 1, 2, 7);
                    v125 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v123), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v123, v123), v124));
                    v126 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
                    v127 = v_shuffle32x4(v_shuffle32x4(v122, v_fmuladd32x4(v_fneg32x4(v125), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v117), 0, 1, 2, 7);
                    v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v129 = v_fmuladd32x4(v_shuffle64x2(v128, v128, 1, 3), 0x4200000042000000, v127);
                    v130 = (void *)a1 + 400;
                    v131 = *(uint128_t *)v130;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v131, 0)) & 7) != 0) {
                        v132 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fsub32x4(v129, v131));
                    }
                    *(uint128_t *)v130 = v129;
                }
                v133 = (void *)sub_140007d70(a1->f0x40_64);
                v134 = a1->f0x1b0_32;
                if ((int32_t)v134 < 0 || v134 >= v18->f0xd8_16) {
                    VCALL(v133, 39)(v133, local_128);
                    v135 = (void *)a1 + 448;
                    v136 = *(uint128_t *)v135;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v136, 0)) & 7) != 0) {
                        v137 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 464) = v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v136));
                    }
                    *(uint128_t *)v135 = *(uint128_t *)local_128;
                } else {
                    v138 = *(uint128_t *)(v133 + 112);
                    v139 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v134 * 24);
                    v140 = v139->f0x0_32;
                    v141 = v139->f0x4_32;
                    v142 = v139->f0x8_32;
                    v143 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)(v133 + 96), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)(v133 + 80), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), *(uint128_u *)(v133 + 64), v138)));
                    v144 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v145 = v_shuffle32x4(v143, v138, 0, 1, 2, 7);
                    v146 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v144, v144), v145));
                    v147 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
                    v148 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v145), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v138), 0, 1, 2, 7);
                    v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v150 = v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v148);
                    v151 = (void *)a1 + 448;
                    v152 = *(uint128_t *)v151;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v152, 0)) & 7) != 0) {
                        v153 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 464) = v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fsub32x4(v150, v152));
                    }
                    *(uint128_t *)v151 = v150;
                }
                v154 = (void *)sub_140007d70(a1->f0x40_64);
                v155 = a1->f0x1e0_32;
                if ((int32_t)v155 >= 0 && v155 < v18->f0xd8_16) {
                    v156 = *(uint128_t *)(v154 + 112);
                    v157 = *(ptr_u *)(v18->f0xd0_64 + (int64_t)(int32_t)v155 * 24);
                    v158 = v157->f0x0_32;
                    v159 = v157->f0x4_32;
                    v160 = v157->f0x8_32;
                    v161 = v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)(v154 + 96), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), *(uint128_u *)(v154 + 80), v_fmuladd32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)(v154 + 64), v156)));
                    v162 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v163 = v_shuffle32x4(v161, v156, 0, 1, 2, 7);
                    v164 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v162), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v162, v162), v163));
                    v165 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v164));
                    v166 = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v164), u128(0x4200000042000000, 0x4200000042000000), v163), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v156), 0, 1, 2, 7);
                    v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v166, v166, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v168 = v_fmuladd32x4(v_shuffle64x2(v167, v167, 1, 3), 0x4200000042000000, v166);
                    v169 = (void *)a1 + 496;
                    v170 = *(uint128_t *)v169;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v170, 0)) & 7) != 0) {
                        v171 = *(uint32_u *)&g_14abbef54;
                        *(uint128_t *)((void *)a1 + 512) = v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fsub32x4(v168, v170));
                    }
                    *(uint128_t *)v169 = v168;
                    goto L_b44;
                }
                VCALL(v154, 39)(v154, local_128);
                v172 = (void *)a1 + 496;
                v173 = *(uint128_t *)v172;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v173, 0)) & 7) != 0) {
                    v174 = *(uint32_u *)&g_14abbef54;
                    *(uint128_t *)((void *)a1 + 512) = v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v173));
                }
                v175 = *(uint128_t *)local_128;
                *(uint128_t *)v172 = v175;
                goto L_b44;
            }
        }
    }
    v176 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v176, 39)(v176, local_128);
    v177 = (void *)a1 + 304;
    v178 = *(uint128_t *)v177;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v178, 0)) & 7) != 0) {
        v179 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 320) = v_fmul32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v178));
    }
    *(uint128_t *)v177 = *(uint128_t *)local_128;
    v180 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v180, 39)(v180, local_128);
    v181 = (void *)a1 + 352;
    v182 = *(uint128_t *)v181;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v182, 0)) & 7) != 0) {
        v183 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 368) = v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v182));
    }
    *(uint128_t *)v181 = *(uint128_t *)local_128;
    v184 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v184, 39)(v184, local_128);
    v185 = (void *)a1 + 400;
    v186 = *(uint128_t *)v185;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v186, 0)) & 7) != 0) {
        v187 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 416) = v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v186));
    }
    *(uint128_t *)v185 = *(uint128_t *)local_128;
    v188 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v188, 39)(v188, local_128);
    v189 = (void *)a1 + 448;
    v190 = *(uint128_t *)v189;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v190, 0)) & 7) != 0) {
        v191 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 464) = v_fmul32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v190));
    }
    *(uint128_t *)v189 = *(uint128_t *)local_128;
    v192 = (void *)sub_140007d70(a1->f0x40_64);
    VCALL(v192, 39)(v192, local_128);
    v193 = (void *)a1 + 496;
    v194 = *(uint128_t *)v193;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v194, 0)) & 7) == 0) {
        v195 = *(uint128_t *)local_128;
        v27 = 0.0f;
        v28 = 0;
    } else {
        v196 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)((void *)a1 + 512) = v_fmul32x4(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v194));
        v195 = *(uint128_t *)local_128;
        v27 = 0.0f;
        v28 = 0;
    }
    *(uint128_t *)v193 = v195;
L_b44:
    a1->f0xc4_32 = a1->f0xc0_32;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)a1 + 264, a1->f0x104_f32 - a1->f0x100_f32,   &v197);
    a1->f0xc0_32 = 0;
    v198 = *(uint8_t *)&g_149e2fab4;
    v199 = *(float_u *)(g_149e2faa8 + (v198 << 2));
    if (as_f32((uint32_t)v197) > v199) {
        v198 = 0xffffffff;
        a1->f0xc0_32 = v198;
    } else if (as_f32(as_u32(v199) ^ 0x80000000) > as_f32((uint32_t)v197)) {
        v198 = 1;
        a1->f0xc0_32 = v198;
    }
    a1->f0x100_32 = a1->f0x104_32;
    a1->f0x104_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v27) & insert128(v28, as_u32(as_f32((uint32_t)v28) / v27), 0, 32);
    a1->f0xcc_8 = a1->f0xcb_8;
    if (v17 == NULL) {
        v200 = 0;
    } else {
        v200 = v17->f0x10_8 & 1;
    }
    a1->f0xcb_8 = v200;
    if (*(uint8_t *)(sub_140007d70(a1->f0x40_64) + 250) == 1) {
        v201 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
        v202 = (struct s_145529730_55 *)sub_14515d910(v201);
        if (v202 != NULL) {
            v203 = v202->f0x94_32;
            if (v203 >= 1) {
                v204 = 0;
                v205 = 0;
                v206 = 0;
                do {
                    v207 = *(ptr_u *)(v202->f0x98_64 + (v204 << 3));
                    if (v207 == NULL) goto continue_b141;
                    v205 = v205 | (uint8_t)sub_144fbcfc0(v207->f0xa0_32, v207->f0x110_64, 0);
                    if (v207->f0x13d8_f32 > 0.0f) {
                        v206 = 1;
                    }
                continue_b141:
                    v204 = v204 + 1;
                } while ((uint64_t)v203 != v204);
                if ((v205 & 1) != 0) {
                    a1->f0xcb_8 = v206 & 1;
                }
            }
        }
    }
    v208 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v209 = sub_144eb3750(v208);
    v210 = v209 != *(uint64_u *)&g_14ab56e38;
    v211 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v212 = (struct s_14025df30_0 *)sub_144f80af0(v211);
    if (v212 == NULL) {
        v213 = 0;
    } else {
        v213 = (uint8_t)sub_14025df30(v212, __noarg, -1.0f, 0);
    }
    v214 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v215 = (struct s_145529730_45 *)sub_1450572a0(v214);
    if (v215 == NULL) {
        v216 = 0;
    } else if (((v209 == 0) | v210 | v213) != 0 || (v215->f0x10_32 & 4) == 0) {
        v216 = 0;
    } else {
        v217 = (struct s_1451fcd90_0 *)a1->f0x68_64;
        v218 = (uint32_t)sub_1451fcdb0(v217);
        if (v218 == 0) {
            local_130 = 0xffffffffffffffff;
        } else if (v217 == NULL) {
            local_130 = 0xffffffffffffffff;
        } else {
            v219 = 0;
            v220 = v218 - 1;
            do {
                v221 = (uint32_t)(v219 + v220) >> 1;
                v222 = (uint32_t)sub_1451fcd90(v217, v221);
                if (v222 < 0xedd7e83) {
                    v219 = v221 + 1;
                } else {
                    if (v222 == 0xedd7e83) {
                        sub_145213f90(&local_130, v217, a1->f0x74_32, v221);
                        goto L_b71;
                    }
                    v220 = v221 - 1;
                }
            } while ((int32_t)v219 <= (int32_t)v220);
            local_130 = 0xffffffffffffffff;
        }
    L_b71:
        v223 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_130, local_128);
        if (*(uint32_u *)local_128 - 1 > 0xfffffffc) {
            v216 = 0;
        } else {
            *(uint64_u *)local_128 = v223 | 0xffffffff00000000;
            sub_145213ee0(local_128, local_198);
            v224 = *(uint32_u *)local_198;
            sub_145213ee0(&local_130, &local_138);
            v216 = v224 != local_138;
        }
    }
    a1->f0x4c8_8 = v216;
    v225 = sub_140007d70(a1->f0x40_64);
    v226 = a1->f0xb0_32;
    v227 = *(uint128_t *)(v225 + 112);
    v228 = a1->f0xb4_32;
    v229 = a1->f0xb8_32;
    v230 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v231 = v_fmuladd32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), *(uint128_u *)(v225 + 96), v_fmuladd32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), *(uint128_u *)(v225 + 80), v_fmuladd32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), *(uint128_u *)(v225 + 64), v227)));
    v232 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v230), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v230, v230);
    v233 = v_shuffle32x4(v231, v227, 0, 1, 2, 7);
    v234 = v_fround_rtz32x4(v_fmul32x4(v232, v233));
    v235 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v234));
    v236 = v_shuffle32x4(v_shuffle32x4(v231, v_fmuladd32x4(v_fneg32x4(v234), u128(0x4200000042000000, 0x4200000042000000), v233), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v227), 0, 1, 2, 7);
    v237 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v236, v236, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v238 = (void *)a1 + 1120;
    *(uint128_t *)v238 = v_fmuladd32x4(v_shuffle64x2(v237, v237, 1, 3), 0x4200000042000000, v236);
    v239 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144f16df0(v239) != 0) {
        v240 = sub_140007d70(a1->f0x40_64);
        v241 = (struct s_145529730_32 *)a1->f0x40_64;
        v242 = *(uint128_t *)(v240 + 112);
        v243 = v241->f0x128_32;
        v244 = v241->f0x12c_32;
        v245 = v241->f0x130_32;
        v246 = v_fmuladd32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), *(uint128_u *)(v240 + 96), v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), *(uint128_u *)(v240 + 80), v_fmuladd32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0), *(uint128_u *)(v240 + 64), v242)));
        v247 = v_shuffle32x4(v246, v242, 0, 1, 2, 7);
        v248 = v_fround_rtz32x4(v_fmul32x4(v247, v232));
        v249 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v248));
        v250 = v_shuffle32x4(v_shuffle32x4(v246, v_fmuladd32x4(v248, u128(0xc2000000c2000000, 0xc2000000c2000000), v247), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v242), 0, 1, 2, 7);
        v251 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v250, v250, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v238 = v_fmuladd32x4(v_shuffle64x2(v251, v251, 1, 3), 0x4200000042000000, v250);
    }
    if (a1->f0xcb_8 != 1) {
        v252 = a1->f0xec_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xec_f32 = v252;
        a1->f0xe8_32 = 0;
        a1->f0x458_32 = 0;
        v253 = as_u32(v252);
    } else {
        sub_1416949d0(a1);
        v254 = a1->f0xec_32;
        v255 = a1->f0xe8_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xe8_f32 = v255;
        a1->f0xf0_32 = v254;
        a1->f0xec_32 = 0;
        v253 = as_u32(v255);
    }
    return as_f32(v253);
}
