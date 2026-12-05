#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14489f230.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010e990.h"
#include "unsorted/140165f30.h"
#include "unsorted/140233960.h"
#include "unsorted/14026fee0.h"
#include "unsorted/1402ac1e0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140831c50.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/1410f21a0.h"
#include "unsorted/144bb6ae0.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145023970.h"
#include "unsorted/1450f6d40.h"
#include "unsorted/14517c090.h"
#include "unsorted/1451f5410.h"
#include "unsorted/14527ebf0.h"
#include "unsorted/1453c7180.h"
#include "unsorted/1453d5b60.h"
#include "unsorted/14543ced0.h"
#include "unsorted/14543f880.h"

void sub_14489f230(uint64_t a1, struct s_14489f230_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v4, v14, v15, v16, v21, v22, v24, v148, v149, v150, v171, v181, v211, v273;
    uint8_t v2, v3, v5, v9, v146, v147, v175, v206, v230, v265, v269, v277;
    int32_t v6, v11;
    float v7, v12, v53;
    uint128_t v8, v13, v54, v55, v56, v57, v58, v60, v61, v62, v69, v70, v71, v72, v74, v75, v76, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v109, v110, v111, v112, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v165, v166, v167, v168, v169, v174, v176, v177, v178, v179, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v202, v205, v207,
        v208, v209, v210, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v271;
    struct s_14489f230_33 *v10;
    struct s_14489f230_34 *v17;
    uint64_t v18, v19, v20, v25, v27, v31, v34, v37, v39, v40, v42, v44, v45, v46, v48, v49, v64, v67,
        v73, v79, v104, v107, v113, v139, v142, v153, v154, v164, v201, v263, v266, v268, v272, v274,
        v275;
    void *v23, *v47, *v50, *v52, *v59, *v63, *v152, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163, *v231, *v233, *v234, *v262, *v264, *v270, *v276;
    struct s_14489f230_35 *v26;
    struct s_14489f230_36 *v28;
    struct s_14489f230_39 *v29;
    struct s_14489f230_37 *v30;
    uint16_t v32, v38, v43, v68, v78, v108;
    struct s_14489f230_51 *v33;
    struct s_14489f230_54 *v35;
    struct s_14489f230_52 *v36;
    struct s_14489f230_55 *v41;
    struct s_14489f230_56 *v51;
    struct s_14489f230_57 *v65;
    struct s_14489f230_59 *v66;
    struct s_14489f230_60 *v77;
    struct s_14489f230_61 *v105;
    struct s_14489f230_63 *v106;
    struct s_14489f230_64 *v140;
    bool v141, v144;
    struct s_14489f230_66 *v143;
    struct s_14517cff0_3 *v145;
    struct s_14489f230_68 *v151;
    struct s_14489f230_42 *v170;
    struct s_14489f230_40 *v172;
    struct s_14489f230_41 *v173;
    struct s_14489f230_43 *v180;
    struct s_14489f230_44 *v200;
    struct s_14489f230_46 *v203;
    struct s_14489f230_47 *v204;
    struct s_14489f230_49 *v232;
    struct s_14489f230_50 *v267;
    uint64_t local_640;
    uint8_t local_638[8];
    uint8_t local_630[8];
    uint8_t local_628[8];
    uint8_t local_620[8];
    uint8_t local_618[16];
    uint8_t local_608[16];
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint8_t local_5e8[16];
    uint32_t local_5d0;
    uint32_t local_5cc;
    uint8_t local_5c8[16];
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint8_t local_598[128];
    uint8_t local_518[80];
    uint8_t local_4c8[93];
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[84];
    uint8_t local_328[64];
    uint8_t local_2e8[12];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[208];

    local_5a8 = a3;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    local_5a0 = a4;
    local_5f8 = a1;
    *(ptr_u *)local_5e8 = a2;
    if ((v2 & 1) == 0) {
        v3 = v1 >> 16;
        v4 = v1;
        v5 = v1 >> 24;
    } else {
        v6 = v1 >> 28;
        v7 = (float)v6;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v7 / v7), 0, 32),   &v8);
        v3 = ((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8;
        v4 = v8;
        v5 = (v6 << 4) | v6;
    }
    v9 = a5;
    v10 = *(ptr_u *)(*(uint64_u *)local_5e8 + 32);
    if ((v2 & 2) != 0) {
        v11 = v1 >> 28;
        v12 = (float)v11;
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v12 / v12), 0, 32),   &v13);
        v14 = v13;
        v15 = (v11 << 4) | v11;
        v16 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
    } else {
        v14 = v1;
        v15 = v1 >> 24;
        v16 = v1 >> 16;
    }
    v17 = *(ptr_u *)local_5e8;
    v18 = v10->f0x18_64;
    v19 = v10->f0x20_64;
    local_5f0 = (uint64_t)v10;
    *(uint32_u *)local_628 = v14;
    v20 = v17->f0x8_64;
    *(uint64_u *)local_608 = v17->f0x0_64;
    *(uint64_u *)local_618 = v20;
    if (v9 == 0) {
        *(uint32_u *)local_5c8 = v1;
        v21 = (uint16_t)v14 | (((uint32_t)(uint8_t)v16 << 16) | ((uint32_t)(uint8_t)v15 << 24));
        v22 = ((uint32_t)v3 << 16) | ((uint32_t)v5 << 24);
        v23 = (void *)v10->f0x0_64;
        local_5cc = v21;
        v24 = (uint16_t)v4 | v22;
        local_5d0 = v24;
        VTCALL(v23, 1)(v10, v24, v21, v22);
        v25 = (__clobbered_r9 & 0xffffffffffffff00) | a5;
        *(uint8_t *)local_5f8 = 0;
        if (v10->f0x1e0_8 != 1) {
            v4 = v4;
            v15 = v15;
            v16 = v16;
        } else {
            v26 = *(ptr_u *)&g_14abbf348;
            local_5b0 = v18 >> 32;
            local_5b8 = v19 >> 32;
            *(uint32_u *)&local_598[112] = (uint32_t)v18 >> 16;
            *(uint64_u *)local_628 = (uint16_t)v18;
            v27 = v26->f0x28_64 + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v18 >> 16)) {
                v28 = (struct s_14489f230_36 *)local_5f0;
                v29 = NULL;
            } else {
                v28 = (struct s_14489f230_36 *)local_5f0;
                v30 = *(ptr_u *)v27;
                if (v30 == NULL) {
                    v29 = NULL;
                } else {
                    v29 = *(ptr_u *)(v30->f0x8_64 + 32);
                    if (v29 != NULL) {
                        if (v29->f0x10_8 == 6) {
                            v31 = local_5b0;
                            if ((uint16_t)v31 != 0xfffe) {
                                v32 = (uint16_t)sub_1403dc2f0(v30, v31);
                                if (v32 == 0xffff) {
                                    v29 = NULL;
                                } else if (v32 >= v29->f0x9a_16) {
                                    v29 = NULL;
                                } else {
                                    v29 = *(ptr_u *)(v29->f0x70_64 + ((uint64_t)v32 << 3));
                                }
                            }
                        }
                    }
                }
            }
            v33 = *(ptr_u *)&g_14abbf348;
            *(uint64_u *)local_620 = (uint16_t)v19;
            *(uint32_u *)&local_598[96] = (uint32_t)v19 >> 16;
            v34 = v33->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v34 + 8) != (uint16_t)(v19 >> 16)) {
                v35 = NULL;
            } else {
                v36 = *(ptr_u *)v34;
                if (v36 == NULL) {
                    v35 = NULL;
                } else {
                    v35 = *(ptr_u *)(v36->f0x8_64 + 32);
                    if (v35 != NULL) {
                        if (v35->f0x10_8 == 6) {
                            v37 = local_5b8;
                            if ((uint16_t)v37 != 0xfffe) {
                                v38 = (uint16_t)sub_1403dc2f0(v36, v37);
                                if (v38 == 0xffff) {
                                    v35 = NULL;
                                } else if (v38 >= v35->f0x9a_16) {
                                    v35 = NULL;
                                } else {
                                    v35 = *(ptr_u *)(v35->f0x70_64 + ((uint64_t)v38 << 3));
                                }
                            }
                        }
                    }
                }
            }
            if (v29 == NULL) {
                *(uint64_u *)local_630 = 0;
            } else if ((int32_t)VCALL(v29, 11)(v29)   < 1) {
                *(uint64_u *)local_630 = 0;
            } else {
                *(uint64_u *)local_630 = VCALL(v29, 10)(v29, 0);
            }
            if (v35 == NULL) {
                local_640 = 0;
            } else if ((int32_t)VCALL(v35, 11)(v35)   < 1) {
                local_640 = 0;
            } else {
                local_640 = VCALL(v35, 10)(v35, 0);
            }
            *(uint32_u *)local_638 = 0;
            *(ptr_u *)&local_598[80] = (void *)v28 + 60;
            *(ptr_u *)&local_598[64] = (void *)v28 + 96;
            *(uint64_u *)&local_518[64] = local_5f8 + 16;
            *(uint64_u *)local_620 = (uint32_t)*(uint64_u *)local_620 << 4;
            *(uint64_u *)local_628 = (uint32_t)*(uint64_u *)local_628 << 4;
            v39 = 256;
            v40 = 272;
            for (;;) {
                sub_1453d5b60(local_3b8);
                v41 = *(ptr_u *)&g_14abbf348;
                v42 = v28->f0x18_64;
                v43 = 0xffff;
                v44 = v41->f0x28_64;
                v45 = v44 + ((uint32_t)(uint16_t)v42 << 4);
                if (*(uint16_u *)(v45 + 8) != (uint16_t)(v42 >> 16)) {
                    v46 = (v44 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v47 = *(ptr_u *)v45;
                    if (v47 == NULL) {
                        v46 = (v45 & 0xffffffffffff0000) | 0xffff;
                    } else if ((uint16_t)(v42 >> 32) == 0xfffe) {
                        v46 = (v45 & 0xffffffffffff0000) | 0xfffe;
                    } else {
                        v46 = sub_1403dc2f0(v47, v42 >> 32);
                        v41 = *(ptr_u *)&g_14abbf348;
                    }
                }
                *(uint16_u *)&local_3b8[40] = v46;
                *(uint16_u *)&local_3b8[80] = v46;
                v48 = v28->f0x20_64;
                v49 = v41->f0x28_64 + ((uint32_t)(uint16_t)v48 << 4);
                if (*(uint16_u *)(v49 + 8) == (uint16_t)(v48 >> 16)) {
                    v50 = *(ptr_u *)v49;
                    if (v50 != NULL) {
                        if ((uint16_t)(v48 >> 32) == 0xfffe) {
                            v43 = 0xfffe;
                        } else {
                            v43 = (uint16_t)sub_1403dc2f0(v50, v48 >> 32);
                            v41 = *(ptr_u *)&g_14abbf348;
                        }
                    }
                }
                *(uint16_u *)&local_3b8[42] = v43;
                *(uint16_u *)&local_3b8[82] = v43;
                v51 = *(ptr_u *)&local_598[80];
                *(uint64_u *)&local_3b8[48] = v28->f0x34_64;
                *(uint32_u *)&local_3b8[63] = v51->f0x7_32;
                *(uint64_u *)&local_3b8[56] = v51->f0x0_64;
                v52 = (void *)v28 + v39;
                v53 = *(float_u *)v52;
                v54 = *(uint32_u *)(v52 + 160);
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = (uint128_t)as_u32(as_f32((uint32_t)v55) + v53);
                v57 = (uint128_t)as_u32(v53 - as_f32((uint32_t)v55));
                v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v59 = (void *)v28 + (v39 << 2);
                v60 = *(uint128_t *)(v59 - 864);
                v61 = v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = *(uint128_t *)(v59 - 816);
                if (v_fcmp_olt32x4(v61, v58) != 0) {
                    v61 = v58;
                    v62 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v60 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_3c8 = v61;
                local_3d8 = v62;
                v63 = *(ptr_u *)&local_598[64];
                local_3e8 = v_fmuladd32x4(v_fneg32x4(v60), v55, *(uint128_u *)((void *)v28 + 112));
                local_3f8 = *(uint128_t *)v63;
                sub_14517cb20(local_1e8, &local_3f8, &local_3e8, &local_3d8, &local_3c8, 0, 0);
                v64 = v41->f0x28_64;
                if (*(uint16_u *)(v64 + *(uint64_u *)local_620 + 8) == (uint16_t)*(uint32_u *)&local_598[96]) {
                    v65 = *(ptr_u *)(v64 + *(uint64_u *)local_620);
                    if (v65 != NULL) {
                        sub_1450f6d40(local_598, v65, local_5cc);
                        v66 = *(ptr_u *)(v65->f0x8_64 + 32);
                        if (v66 != NULL) {
                            v67 = local_5b8;
                            if ((uint16_t)v67 != 0xfffe) {
                                if (v66->f0x10_8 == 6) {
                                    v68 = (uint16_t)sub_1403dc2f0(v65, v67);
                                    if (v68 != 0xffff) {
                                        if (v68 >= v66->f0x9a_16) {
                                            v69 = 0;
                                            v70 = 0x3f800000;
                                            v71 = 0x3f80000000000000;
                                            v72 = u128(0x3f800000, 0x0);
                                            goto L_b88;
                                        }
                                        v73 = v66->f0x78_64 + ((uint32_t)v68 << 6);
                                        v69 = *(uint128_t *)(v73 + 48);
                                        v70 = *(uint128_t *)v73;
                                        v71 = *(uint128_t *)(v73 + 16);
                                        v72 = *(uint128_t *)(v73 + 32);
                                        goto L_b88;
                                    }
                                }
                            }
                        }
                        v69 = 0;
                        v70 = 0x3f800000;
                        v71 = 0x3f80000000000000;
                        v72 = u128(0x3f800000, 0x0);
                        goto L_b88;
                    }
                }
                *(uint64_u *)local_598 = 0x3f800000;
                *(uint64_u *)&local_598[8] = 0;
                *(uint64_u *)&local_598[16] = 0x3f80000000000000;
                *(uint64_u *)&local_598[24] = 0;
                *(uint64_u *)&local_598[32] = 0;
                *(uint64_u *)&local_598[40] = 0x3f800000;
                *(uint128_t *)&local_598[48] = 0;
                v69 = 0;
                v70 = 0x3f800000;
                v71 = 0x3f80000000000000;
                v72 = u128(0x3f800000, 0x0);
            L_b88:
                v74 = *(uint128_t *)&local_598[16];
                v75 = *(uint128_t *)&local_598[32];
                v76 = *(uint128_t *)local_598;
                v77 = *(ptr_u *)&g_14abbf348;
                v78 = *(uint32_u *)&local_598[112];
                v79 = *(uint64_u *)local_628;
                v80 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v74, v_shuffle32x4(v75, v74, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69);
                v81 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                v86 = rcpps(v85);
                v87 = *(uint128_t *)&local_598[48];
                v88 = v_select32x4(v_fcmp_oeq32x4(v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86));
                v89 = v_fmul32x4(v88, v70);
                v90 = v_fmul32x4(v88, v71);
                v91 = v_fmul32x4(v88, v72);
                v92 = (uint32_t)v89;
                v93 = (uint32_t)v90;
                v94 = (uint32_t)v91;
                *(uint128_t *)local_598 = v_fmuladd32x4(v75, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v76)));
                v95 = (uint32_t)v80;
                v96 = v_fmuladd32x4(v75, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v87)));
                v97 = v_shuffle32x4(v96, v87, 0, 1, 2, 7);
                v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v99 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98);
                v100 = v_fround_rtz32x4(v_fmul32x4(v99, v97));
                v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
                v102 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v87, v_shuffle32x4(v101, v101, 0, 0, 0, 0)), 0, 1, 2, 7);
                *(uint128_t *)&local_598[48] = v102;
                *(uint128_t *)&local_598[16] = v_shuffle32x4(v_fmuladd32x4(v75, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v76))), v74, 0, 1, 2, 7);
                *(uint128_t *)&local_598[32] = v_shuffle32x4(v_fmuladd32x4(v75, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v76))), v75, 0, 1, 2, 7);
                *(uint128_u *)local_4c8 = *(uint128_u *)local_598;
                *(uint128_u *)&local_4c8[16] = *(uint128_u *)&local_598[16];
                *(uint128_u *)&local_4c8[16] = *(uint128_u *)&local_598[16];
                *(uint128_u *)&local_4c8[32] = *(uint128_u *)&local_598[32];
                v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_4c8[48] = v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v102);
                v104 = v77->f0x28_64;
                if (*(uint16_u *)(v104 + v79 + 8) == v78) {
                    v105 = *(ptr_u *)(v104 + *(uint64_u *)local_628);
                    if (v105 != NULL) {
                        sub_1450f6d40(local_518, v105, local_5d0);
                        v106 = *(ptr_u *)(v105->f0x8_64 + 32);
                        if (v106 != NULL) {
                            v107 = local_5b0;
                            if ((uint16_t)v107 != 0xfffe) {
                                if (v106->f0x10_8 == 6) {
                                    v108 = (uint16_t)sub_1403dc2f0(v105, v107);
                                    if (v108 != 0xffff) {
                                        if (v108 >= v106->f0x9a_16) {
                                            v109 = 0x3f800000;
                                            v110 = 0;
                                            v111 = 0x3f80000000000000;
                                            v112 = u128(0x3f800000, 0x0);
                                            goto L_b98;
                                        }
                                        v113 = v106->f0x78_64 + ((uint32_t)v108 << 6);
                                        v109 = *(uint128_t *)v113;
                                        v110 = *(uint128_t *)(v113 + 48);
                                        v111 = *(uint128_t *)(v113 + 16);
                                        v112 = *(uint128_t *)(v113 + 32);
                                        goto L_b98;
                                    }
                                }
                            }
                        }
                        v109 = 0x3f800000;
                        v110 = 0;
                        v111 = 0x3f80000000000000;
                        v112 = u128(0x3f800000, 0x0);
                        goto L_b98;
                    }
                }
                *(uint64_u *)local_518 = 0x3f800000;
                *(uint64_u *)&local_518[8] = 0;
                *(uint64_u *)&local_518[16] = 0x3f80000000000000;
                *(uint64_u *)&local_518[24] = 0;
                *(uint64_u *)&local_518[32] = 0;
                *(uint64_u *)&local_518[40] = 0x3f800000;
                *(uint128_t *)&local_518[48] = 0;
                v109 = 0x3f800000;
                v110 = 0;
                v111 = 0x3f80000000000000;
                v112 = u128(0x3f800000, 0x0);
            L_b98:
                v114 = *(uint128_t *)&local_518[16];
                v115 = *(uint128_t *)&local_518[32];
                v116 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = v_fmul32x4(v110, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v114, v_shuffle32x4(v115, v114, 3, 0, 7, 4), 3, 3, 4, 6)));
                v120 = rsqrtps(v118);
                v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v118) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118);
                v122 = rcpps(v121);
                v123 = *(uint128_t *)local_518;
                v124 = v_select32x4(v_fcmp_oeq32x4(v121 ^ u128(0x8000000080000000, 0x8000000080000000), v121), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122));
                v125 = v_fmul32x4(v124, v109);
                v126 = v_fmul32x4(v124, v111);
                v127 = v_fmul32x4(v124, v112);
                v128 = (uint32_t)v125;
                v129 = (uint32_t)v126;
                v130 = (uint32_t)v127;
                v131 = *(uint128_t *)&local_518[48];
                *(uint128_t *)local_518 = v_fmuladd32x4(v115, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
                v132 = (uint32_t)v119;
                v133 = v_fmuladd32x4(v115, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmuladd32x4(v123, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v131)));
                v134 = v_shuffle32x4(v133, v131, 0, 1, 2, 7);
                v135 = v_fround_rtz32x4(v_fmul32x4(v99, v134));
                v136 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
                v137 = v_shuffle32x4(v_shuffle32x4(v133, v_fmuladd32x4(v135, u128(0xc2000000c2000000, 0xc2000000c2000000), v134), 4, 5, 2, 3), v_add16x8(v131, v_shuffle32x4(v136, v136, 0, 0, 0, 0)), 0, 1, 2, 7);
                *(uint128_t *)&local_518[48] = v137;
                *(uint128_t *)&local_518[16] = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v129, v129, 0, 0, 0, 0)))), v114, 0, 1, 2, 7);
                *(uint128_t *)&local_518[32] = v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v123, v_shuffle32x4(v130, v130, 0, 0, 0, 0)))), v115, 0, 1, 2, 7);
                *(uint128_u *)local_328 = *(uint128_u *)local_518;
                *(uint128_u *)&local_328[16] = *(uint128_u *)&local_518[16];
                *(uint128_u *)&local_328[16] = *(uint128_u *)&local_518[16];
                *(uint128_u *)&local_328[32] = *(uint128_u *)&local_518[32];
                v138 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_328[48] = v_fmuladd32x4(v_shuffle64x2(v138, v138, 1, 3), 0x4200000042000000, v137);
                sub_145023c00(local_1e8, local_328, local_4c8);
                v139 = local_640;
                v140 = *(ptr_u *)local_618;
                *(uint64_u *)&local_1e8[192] = *(uint64_u *)local_630;
                *(uint64_u *)&local_1e8[200] = v139;
                v141 = v140 == NULL;
                if (v141) {
                    v142 = 0;
                } else {
                    v142 = *(uint64_u *)(v140->f0x8_64 + 32);
                }
                v143 = *(ptr_u *)local_608;
                v144 = v143 == NULL;
                if (v144) {
                    v145 = NULL;
                } else {
                    v145 = *(ptr_u *)(v143->f0x8_64 + 32);
                }
                sub_14517cff0(local_1e8, *(uint64_u *)local_630, local_640, v145, v142);
                sub_14517cc10(local_3b8, local_1e8, 5, 0);
                v146 = *(uint8_t *)&local_4c8[92];
                *(uint64_u *)&local_598[24] = 0;
                *(uint128_u *)&local_598[8] = 0;
                v147 = *(uint8_t *)&local_4c8[24];
                *(uint64_u *)&local_4c8[72] = 0;
                *(uint32_u *)&local_4c8[80] = 0;
                *(uint32_u *)&local_4c8[88] = 0xffff;
                *(uint16_u *)&local_598[32] = 0xffff;
                *(uint8_t *)&local_598[34] = 0;
                *(ptr_u *)local_598 = local_3b8;
                *(uint8_t *)&local_4c8[92] = (v146 & 0xf8) + 1;
                *(ptr_u *)local_4c8 = v143;
                *(ptr_u *)&local_4c8[8] = v140;
                if (v144) {
                    v148 = 0;
                } else {
                    v148 = v143->f0x10_32;
                }
                *(uint32_u *)&local_4c8[16] = v148;
                v149 = *(uint32_u *)local_5c8;
                if (v141) {
                    v150 = 0;
                } else {
                    v150 = v140->f0x10_32;
                }
                v151 = *(ptr_u *)local_5e8;
                *(uint32_u *)&local_4c8[20] = v150;
                v152 = (void *)local_5f8;
                *(ptr_u *)&local_4c8[32] = local_598;
                *(uint64_u *)&local_4c8[40] = 0xffffffffffffffff;
                *(uint32_u *)&local_4c8[48] = 1;
                *(uint128_u *)&local_4c8[56] = 0;
                *(uint32_u *)&local_4c8[84] = v149;
                *(uint8_t *)&local_4c8[24] = (v151->f0x18_8 & 3) | (v147 & 0xfc);
                *(uint8_t *)v152 = 1;
                v153 = sub_140233960(1);
                v154 = (uint32_t)v153 * *(uint32_u *)local_638;
                v155 = (void *)local_5a0;
                v156 = *(ptr_u *)&local_518[64];
                v157 = v152 + v154;
                *(uint8_t *)(v157 + 51) = 0;
                v158 = v156 + v154;
                v159 = (void *)local_5a8;
                local_408 = *(uint128_t *)v155;
                local_418 = *(uint128_t *)v159;
                sub_14543ced0(v158, local_4c8, &local_418, &local_408);
                v28 = (struct s_14489f230_36 *)local_5f0;
                v160 = (void *)v28 + v40;
                *(uint128_t *)v160 = 0;
                v161 = v160 + 16;
                *(uint128_t *)v161 = v_shuffle32x4(0, *(uint128_u *)v161, 0, 1, 2, 7);
                v162 = v160 + 32;
                *(uint128_t *)v162 = v_shuffle32x4(0, *(uint128_u *)v162, 0, 1, 2, 7);
                if (*(uint16_u *)(v157 + 48) == 0) {
                    v151->f0x48_64 = 0;
                    sub_1409b3a80(v151);
                } else {
                    sub_144bb6ae0(*(uint64_u *)(v158 + 24), v160);
                }
                *(uint64_u *)v158 = 0;
                sub_1451f5440(local_1e8);
                sub_1453c7180(local_3b8);
                *(uint32_u *)local_638 = *(uint32_u *)local_638 + 1;
                if (v39 == 264) {
                    return;
                }
                v39 = v39 + 4;
                v40 = v40 + 48;
            }
        }
    } else {
        *(uint8_t *)local_5f8 = 0;
        v25 = (a4 & 0xffffffffffffff00) | v9;
    }
    v163 = (void *)local_5f0;
    v164 = *(uint64_u *)local_608;
    *(uint8_t *)local_630 = 255;
    v165 = *(uint128_t *)(v163 + 128);
    v166 = *(uint128_t *)(v163 + 208);
    v167 = *(uint128_t *)(v163 + 224);
    v168 = *(uint128_t *)(v163 + 240);
    if (v164 == 0) {
        local_640 = 0;
        v169 = 0;
        v170 = *(ptr_u *)local_618;
        v171 = (v18 & 0xffffffffffffff00) | 255;
    } else {
        v172 = *(ptr_u *)*(uint64_u *)local_5e8;
        if (v172 != NULL) {
            v173 = (struct s_14489f230_41 *)v172->f0x20_64;
            if (v173 != NULL) {
                v174 = *(uint128_t *)((void *)v173 + 192);
                v175 = v173->f0x26e_8 & 2;
                v170 = *(ptr_u *)local_618;
                local_640 = (uint64_t)v173;
                v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v174, v174, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v177 = v_fadd32x4(v165, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v176, v176, 1, 3)), 0x4200000042000000, v_fneg32x4(v174)));
                v178 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                v179 = v_fneg32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7));
                xmm14 = v_fmuladd32x4(v179, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v178, v_shuffle32x4(v167, v167, 2, 0, 5, 7)));
                *(uint128_t *)local_5c8 = v_fmuladd32x4(v179, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v178, v_shuffle32x4(v166, v166, 2, 0, 5, 7)));
                xmm13 = v_fmuladd32x4(v179, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v178, v_shuffle32x4(v168, v168, 2, 0, 5, 7)));
                if (v175 != 0) {
                    v171 = (uint32_t)sub_145022fb0(v173, v18);
                    v25 = (uint32_t)v25;
                    v169 = 0;
                    goto L_b28;
                }
                v169 = 0;
                v171 = (v18 & 0xffffffffffffff00) | 255;
                goto L_b28;
            }
        }
        if ((uint8_t)v25 != 0) {
            local_640 = 0;
            v169 = 0;
        } else {
            v180 = *(ptr_u *)local_608;
            if (v180->f0x156_8 != 2) {
                local_640 = 0;
                v169 = 0;
            } else {
                v181 = (uint16_t)v4 | (((uint32_t)v3 << 16) | ((uint32_t)v5 << 24));
                sub_1450f6d40(local_1e8, v180, v181);
                v182 = *(uint128_t *)&local_1e8[48];
                v183 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v182, v182, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v184 = v_fadd32x4(v165, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v183, v183, 1, 3)), 0x4200000042000000, v_fneg32x4(v182)));
                v185 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
                v186 = v_fneg32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7));
                v187 = v_fmuladd32x4(v186, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v185, v_shuffle32x4(v166, v166, 2, 0, 5, 7)));
                xmm14 = v_fmuladd32x4(v186, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v185, v_shuffle32x4(v167, v167, 2, 0, 5, 7)));
                xmm13 = v_fmuladd32x4(v186, v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v185, v_shuffle32x4(v168, v168, 2, 0, 5, 7)));
                sub_140851520(local_1e8, v180, v18, v181);
                sub_14026fee0(local_3b8, v180, v18, v181);
                v188 = *(uint128_t *)local_1e8;
                *(uint128_t *)local_5c8 = v187;
                local_640 = 0;
                v189 = v_shuffle32x4(v_fmul32x4(v188, v168), 0, 0, 1, 2, 7);
                v190 = v_shuffle32x4(v_fmul32x4(v188, v167), 0, 0, 1, 2, 7);
                v191 = v_shuffle32x4(v_fmul32x4(v166, v188), 0, 0, 1, 2, 7);
                v192 = v_fadd32x4(v_shuffle32x4(v189, v190, 0, 2, 4, 6), v_shuffle32x4(v189, v190, 1, 3, 5, 7));
                v193 = v_fadd32x4(v_shuffle32x4(v191, v190, 0, 2, 4, 6), v_shuffle32x4(v191, v190, 1, 3, 5, 7));
                v194 = *(uint128_t *)local_3b8;
                v195 = v_shuffle32x4(v_fmul32x4(xmm13, v194), 0, 0, 1, 2, 7);
                v196 = v_shuffle32x4(v_fmul32x4(xmm14, v194), 0, 0, 1, 2, 7);
                v197 = v_shuffle32x4(v_fmul32x4(v187, v194), 0, 0, 1, 2, 7);
                v198 = v_fadd32x4(v_shuffle32x4(v195, v196, 0, 2, 4, 6), v_shuffle32x4(v195, v196, 1, 3, 5, 7));
                v199 = v_fadd32x4(v_shuffle32x4(v197, v196, 0, 2, 4, 6), v_shuffle32x4(v197, v196, 1, 3, 5, 7));
                v25 = (uint32_t)v25;
                v169 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v199, v198, 0, 2, 4, 6), v_shuffle32x4(v199, v198, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v193, v192, 0, 2, 4, 6), v_shuffle32x4(v193, v192, 1, 3, 5, 7)));
            }
        }
        v170 = *(ptr_u *)local_618;
        v171 = (v18 & 0xffffffffffffff00) | 255;
    }
L_b28:
    v200 = (struct s_14489f230_44 *)local_5f0;
    if (v170 == NULL) {
        v201 = *(uint64_u *)local_608;
        *(uint64_u *)local_638 = 0;
        v202 = 0;
    } else {
        v203 = *(ptr_u *)(*(uint64_u *)local_5e8 + 8);
        if (v203 != NULL) {
            v204 = (struct s_14489f230_47 *)v203->f0x20_64;
            if (v204 != NULL) {
                v205 = *(uint128_t *)((void *)v204 + 192);
                v206 = v204->f0x26e_8 & 2;
                v201 = *(uint64_u *)local_608;
                *(ptr_u *)local_638 = v204;
                v207 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v205, v205, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v208 = v_fadd32x4(v165, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v207, v207, 1, 3)), 0x4200000042000000, v_fneg32x4(v205)));
                v209 = v_shuffle32x4(v208, v208, 2, 0, 5, 7);
                v210 = v_fneg32x4(v_shuffle32x4(v208, v208, 1, 2, 4, 7));
                v165 = v_fmuladd32x4(v210, v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_fmul32x4(v209, v_shuffle32x4(v166, v166, 1, 2, 4, 7)));
                xmm15 = v_fmuladd32x4(v210, v_shuffle32x4(v168, v168, 2, 0, 5, 7), v_fmul32x4(v209, v_shuffle32x4(v168, v168, 1, 2, 4, 7)));
                *(uint128_t *)&local_598[112] = v_fmuladd32x4(v210, v_shuffle32x4(v167, v167, 2, 0, 5, 7), v_fmul32x4(v209, v_shuffle32x4(v167, v167, 1, 2, 4, 7)));
                if (v206 == 0) {
                    v202 = 0;
                    goto L_b38;
                }
                *(uint8_t *)local_630 = (uint8_t)sub_145022fb0(v204, v19);
                v25 = (uint32_t)v25;
                v202 = 0;
                goto L_b38;
            }
        }
        v201 = *(uint64_u *)local_608;
        if ((uint8_t)v25 != 0) {
            *(uint64_u *)local_638 = 0;
            v202 = 0;
        } else if (v170->f0x156_8 != 2) {
            *(uint64_u *)local_638 = 0;
            v202 = 0;
        } else {
            v211 = *(uint16_u *)local_628 | (((uint32_t)(uint8_t)v16 << 16) | ((uint32_t)(uint8_t)v15 << 24));
            sub_1450f6d40(local_1e8, v170, v211);
            v212 = *(uint128_t *)&local_1e8[48];
            v213 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v212, v212, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v214 = v_fadd32x4(v165, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v213, v213, 1, 3)), 0x4200000042000000, v_fneg32x4(v212)));
            v215 = v_shuffle32x4(v214, v214, 2, 0, 5, 7);
            v216 = v_fneg32x4(v_shuffle32x4(v214, v214, 1, 2, 4, 7));
            v165 = v_fmuladd32x4(v216, v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_fmul32x4(v215, v_shuffle32x4(v166, v166, 1, 2, 4, 7)));
            v217 = v_fmuladd32x4(v216, v_shuffle32x4(v167, v167, 2, 0, 5, 7), v_fmul32x4(v215, v_shuffle32x4(v167, v167, 1, 2, 4, 7)));
            xmm15 = v_fmuladd32x4(v216, v_shuffle32x4(v168, v168, 2, 0, 5, 7), v_fmul32x4(v215, v_shuffle32x4(v168, v168, 1, 2, 4, 7)));
            sub_140851520(local_1e8, v170, v19, v211);
            sub_14026fee0(local_3b8, *(uint64_u *)local_618, v19, v211);
            v218 = *(uint128_t *)local_3b8;
            v170 = *(ptr_u *)local_618;
            v201 = *(uint64_u *)local_608;
            *(uint128_t *)&local_598[112] = v217;
            *(uint64_u *)local_638 = 0;
            v219 = v_shuffle32x4(v_fmul32x4(xmm15, v218), 0, 0, 1, 2, 7);
            v220 = v_shuffle32x4(v_fmul32x4(v217, v218), 0, 0, 1, 2, 7);
            v221 = v_shuffle32x4(v_fmul32x4(v165, v218), 0, 0, 1, 2, 7);
            v222 = v_fadd32x4(v_shuffle32x4(v219, v220, 0, 2, 4, 6), v_shuffle32x4(v219, v220, 1, 3, 5, 7));
            v223 = v_fadd32x4(v_shuffle32x4(v221, v220, 0, 2, 4, 6), v_shuffle32x4(v221, v220, 1, 3, 5, 7));
            v224 = *(uint128_t *)local_1e8;
            v225 = v_shuffle32x4(v_fmul32x4(v224, v168), 0, 0, 1, 2, 7);
            v226 = v_shuffle32x4(v_fmul32x4(v224, v167), 0, 0, 1, 2, 7);
            v227 = v_shuffle32x4(v_fmul32x4(v166, v224), 0, 0, 1, 2, 7);
            v228 = v_fadd32x4(v_shuffle32x4(v225, v226, 0, 2, 4, 6), v_shuffle32x4(v225, v226, 1, 3, 5, 7));
            v229 = v_fadd32x4(v_shuffle32x4(v227, v226, 0, 2, 4, 6), v_shuffle32x4(v227, v226, 1, 3, 5, 7));
            v25 = (uint32_t)v25;
            v202 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v223, v222, 0, 2, 4, 6), v_shuffle32x4(v223, v222, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v229, v228, 0, 2, 4, 6), v_shuffle32x4(v229, v228, 1, 3, 5, 7)));
        }
    }
L_b38:
    v230 = *(uint8_t *)(*(uint64_u *)local_5e8 + 24);
    *(uint64_u *)local_3b8 = v201;
    *(ptr_u *)&local_3b8[8] = v170;
    *(uint8_t *)local_4c8 = v230 & 1;
    *(uint8_t *)&local_4c8[1] = (v230 >> 1) & 1;
    sub_14527ebf0(local_1e8, local_3b8, local_4c8, v25);
    v231 = (void *)v200 + 72;
    sub_14543f880(v231, (void *)v200 + 52, local_1e8, v171, *(uint8_t *)local_630);
    if (v200->f0x50_8 == 1) {
        v232 = *(ptr_u *)local_5e8;
        v232->f0x48_64 = 0;
        sub_1409b3a80(v232);
        return;
    }
    *(ptr_u *)local_628 = v231;
    if ((uint8_t)v25 == 0) {
        v233 = (void *)local_5a8;
        v234 = (void *)local_5a0;
        *(uint128_t *)&local_598[80] = xmm15;
        v235 = v200->f0x1a0_32;
        v236 = v_shuffle32x4(v235, v235, 0, 0, 0, 0);
        *(uint128_t *)local_608 = xmm13;
        *(uint128_t *)&local_518[64] = v169;
        v237 = v200->f0x100_32;
        *(uint128_t *)&local_598[64] = v165;
        *(uint128_t *)local_618 = xmm14;
        *(uint128_t *)local_5e8 = v168;
        v238 = v200->f0x1a4_32;
        v239 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
        v240 = v200->f0x104_32;
        v241 = v200->f0x1a8_32;
        v242 = v_shuffle32x4(v241, v241, 0, 0, 0, 0);
        v243 = v200->f0x108_32;
        *(uint128_t *)&local_598[96] = v167;
        v244 = *(uint128_t *)v233;
        v245 = *(uint128_t *)v234;
        local_208 = v236 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1f8 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
        local_218 = v236;
        local_228 = v245;
        local_238 = v244;
        sub_1409c1300(local_3b8, &local_1f8, &local_208, &local_218, &local_228, &local_238);
        v246 = *(uint128_t *)local_3b8;
        local_258 = v239 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_248 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
        local_268 = v239;
        local_278 = v245;
        local_288 = v244;
        sub_1409c1300(local_3b8, &local_248, &local_258, &local_268, &local_278, &local_288);
        v247 = *(uint128_t *)local_3b8;
        local_2a8 = v242 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_298 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
        local_2b8 = v242;
        local_2c8 = v245;
        local_2d8 = v244;
        sub_1409c1300(local_3b8, &local_298, &local_2a8, &local_2b8, &local_2c8, &local_2d8);
        v248 = v_fadd32x4(v202, *(uint128_u *)&local_518[64]);
        v249 = *(uint128_t *)local_3b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v248, 0)) & 7) != 0) {
            v250 = (uint32_t)v248;
            v251 = v_shuffle32x4(v250, v250, 0, 0, 0, 0);
            v252 = v_shuffle32x4(v248, v248, 1, 1, 5, 5);
            v253 = v_shuffle32x4(v248, v248, 2, 2, 6, 6);
            v246 = v_fadd32x4(v246, v_shuffle32x4(v251 ^ u128(0x8000000080000000, 0x8000000080000000), v251, 0, 4, 1, 5));
            v247 = v_fadd32x4(v247, v_shuffle32x4(v252 ^ u128(0x8000000080000000, 0x8000000080000000), v252, 0, 4, 1, 5));
            v249 = v_fadd32x4(v249, v_shuffle32x4(v253 ^ u128(0x8000000080000000, 0x8000000080000000), v253, 0, 4, 1, 5));
        }
        v254 = *(uint128_t *)local_5c8;
        v165 = *(uint128_t *)&local_598[64];
        v167 = *(uint128_t *)&local_598[96];
        xmm14 = *(uint128_t *)local_618;
        v168 = *(uint128_t *)local_5e8;
        xmm13 = *(uint128_t *)local_608;
        xmm15 = *(uint128_t *)&local_598[80];
    } else {
        v255 = *(uint128_t *)&v200->f0x100_32;
        v256 = *(uint128_t *)&v200->f0x1a0_32;
        v257 = v_fsub32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), v_fadd32x4(v255, v256));
        v258 = v_fadd32x4(v_fsub32x4(v255, v256), u128(0xbbe56042bbe56042, 0xbbe56042bbe56042));
        v259 = v_shuffle32x4(v257, v258, 0, 0, 4, 4);
        v260 = v_shuffle32x4(v257, v258, 1, 1, 5, 5);
        v261 = v_shuffle32x4(v257, v258, 2, 2, 6, 6);
        v254 = *(uint128_t *)local_5c8;
        v246 = v_shuffle32x4(v259, v259, 0, 2, 5, 7);
        v247 = v_shuffle32x4(v260, v260, 0, 2, 5, 7);
        v249 = v_shuffle32x4(v261, v261, 0, 2, 5, 7);
    }
    v262 = (void *)local_5f8;
    v263 = local_640;
    *(uint8_t *)local_620 = v171;
    local_428 = v254;
    local_438 = v166;
    v264 = v262 + 16;
    local_640 = v263;
    sub_1409c12c0(v264, 0, v263, (uint8_t)v171, &local_438, &local_428);
    v265 = *(uint8_t *)local_630;
    v266 = *(uint64_u *)local_638;
    local_448 = v165;
    *(uint64_u *)local_638 = v266;
    local_458 = v166 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1409c12c0(v264, 1, v266, v265, &local_458, &local_448);
    *(uint8_t *)local_630 = v265;
    local_468 = v246;
    sub_1409c12b0(v264, &local_468);
    v267 = *(ptr_u *)local_628;
    v268 = ((uint64_t)(uint32_t)(((uint64_t)v170 & 0xffffffffffffff00) | v265) & 0xffffffffffffff00) | a5;
    *(uint32_u *)&local_2e8[8] = v267->f0x8_32;
    *(uint64_u *)local_2e8 = v267->f0x0_64;
    sub_1409c1810(v264, local_2e8, (void *)v200 + 272, v268);
    v269 = *(uint8_t *)local_620;
    v270 = v262 + 224;
    v200->f0x118_32 = 0;
    local_438 = v167;
    local_428 = xmm14;
    sub_1409c12c0(v270, 0, v263, v269, &local_438, &local_428);
    v271 = *(uint128_t *)&local_598[112];
    v272 = *(uint64_u *)local_638;
    local_458 = v167 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_448 = v271;
    sub_1409c12c0(v270, 1, v272, v265, &local_458, &local_448);
    local_468 = v247;
    sub_1409c12b0(v270, &local_468);
    v273 = ((uint64_t)v170 & 0xffffffffffffff00) | a5;
    *(uint32_u *)&local_2e8[8] = v267->f0x8_32;
    v274 = v273;
    *(uint64_u *)local_2e8 = v267->f0x0_64;
    sub_1409c1810(v270, local_2e8, (void *)v200 + 320, v274);
    v275 = local_640;
    v276 = v262 + 432;
    v200->f0x148_32 = 0;
    local_438 = v168;
    local_428 = xmm13;
    sub_1409c12c0(v276, 0, v275, v269, &local_438, &local_428);
    v277 = *(uint8_t *)local_630;
    local_458 = v168 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_448 = xmm15;
    sub_1409c12c0(v276, 1, v272, v277, &local_458, &local_448);
    local_468 = v249;
    sub_1409c12b0(v276, &local_468);
    *(uint32_u *)&local_2e8[8] = v267->f0x8_32;
    *(uint64_u *)local_2e8 = v267->f0x0_64;
    sub_1409c1810(v276, local_2e8, (void *)v200 + 368, v274);
    v200->f0x178_32 = 0;
    return;
}

void sub_1448a0bf0(uint64_t a1, struct s_14489f230_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_14489f230(a1, a2, &local_28, &local_18, 0);
    return;
}

void sub_1448a0c30(uint64_t a1, struct s_14489f230_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_14489f230(a1, a2, &local_28, &local_18, 1);
    return;
}
