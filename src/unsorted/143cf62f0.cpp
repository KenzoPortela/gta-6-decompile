#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cf62f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140086830.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140106fd0.h"
#include "unsorted/140115100.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140218100.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140441520.h"
#include "unsorted/1404570c0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1404b6840.h"
#include "unsorted/14053f610.h"
#include "unsorted/14053f620.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140574e10.h"
#include "unsorted/1406382f0.h"
#include "unsorted/140638300.h"
#include "unsorted/140651480.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/140dd72b0.h"
#include "unsorted/141414230.h"
#include "unsorted/141841490.h"
#include "unsorted/143cf53c0.h"
#include "unsorted/143cfe800.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145162950.h"
#include "unsorted/1451e6420.h"
#include "unsorted/145314c80.h"
#include "unsorted/14540c530.h"
#include "unsorted/145464ab0.h"
#include "unsorted/1455c5040.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_143cf62f0(struct s_143cf62f0_0 *a1, struct s_143cf62f0_1 *a2)
{
    uint64_t r14;
    uint64_t v1, v19, v23, v24, v25, v30, v31, v34, v38, v46, v50, v53, v56, v58, v77, v83, v87, v95,
        v97, v98, v103, v108, v109, v110, v112, v113, v114, v120, v122, v123, v124, v141, v145, v146,
        v147, v148, v157, v167, v175, v181, v182, v183, v184, v185, v189, v198, v199, v200, v207, v213,
        v217, v226, v236, v244, v265, v267, v273;
    uint32_t v2, v6, v7, v8, v9, v10, v12, v13, v15, v16, v22, v36, v37, v41, v48, v49, v61, v62, v63,
        v64, v65, v68, v69, v72, v73, v74, v78, v81, v85, v86, v102, v116, v117, v126, v127, v129, v131,
        v133, v140, v143, v149, v150, v151, v153, v154, v161, v170, v171, v197, v202, v203, v209, v210,
        v219, v220, v228, v229, v238, v239, v240, v246, v247, v266, v269, v275, v284;
    struct s_143cf62f0_34 *v3;
    struct s_143cf62f0_35 *v4;
    void *v5, *v14, *v28, *v66, *v70, *v125, *v155, *v160, *v221, *v230;
    uint128_t v11, v29, v42, v67, v71, v192, v193, v194, v222, v231, v249, v250, v251, v252, v253, v254,
        v255;
    struct s_143cf62f0_37 *v17;
    struct s_143cf62f0_38 *v18;
    struct s_143cf62f0_39 *v20;
    uint8_t v21, v27, v92, v94, v99, v106, v144, v168, v169, v174, v176, v261, v276, v277, v279, v280,
        v281;
    struct s_143cf62f0_44 *v26, *v32, *v43, *v82, *v91, *v188, *v196, *v204, *v214, *v223, *v234, *v243,
        *v260, *v262, *v272, *v278;
    int32_t v33, v39, v44, v79, v90, v187, v191, v195, v205, v215, v224, v232, v241, v256, v257, v258,
        v263, v270;
    struct s_143cf62f0_46 *v35;
    struct s_143cf62f0_47 *v40;
    uint16_t v45, v51, v96, v100, v104, v107, v118, v121, v172, v177, v179, v180, v206, v216, v225, v235;
    struct s_143cf62f0_49 *v47;
    struct s_143cf62f0_45 *v52, *v54, *v190, *v233, *v242, *v248, *v264, *v271;
    struct s_143cf62f0_55 *v55;
    struct s_143cf62f0_56 *v57;
    struct s_140441670_0 *v59;
    struct s_143cf62f0_57 *v60;
    struct s_143cf62f0_59 *v75;
    float v76;
    struct s_143cf62f0_60 *v80;
    struct s_143cf62f0_61 *v84;
    struct s_143cf62f0_62 *v88;
    int16_t v89;
    struct s_143cf62f0_66 *v93;
    bool v101, v105, v111, v115, v119, v128, v130, v135, v139, v152, v159, v162, v163, v166, v173, v178,
        v186, v212;
    int64_t v132, v134, v136, v137, v138, v156, v158, v164, v165;
    struct s_143cf62f0_67 *v142;
    struct s_143cf62f0_68 *v201;
    struct s_143cf62f0_69 *v208;
    struct s_141414230_0 *v211;
    struct s_143cf62f0_70 *v218;
    struct s_143cf62f0_71 *v227;
    struct s_143cf62f0_72 *v237;
    struct s_143cf62f0_73 *v245;
    struct s_143cf62f0_74 *v259;
    struct s_143cf62f0_75 *v268;
    struct s_143cf62f0_76 *v274;
    struct s_143cf62f0_78 *v282;
    struct s_143cf62f0_77 *v283;
    uint8_t local_1a0f;
    uint8_t local_1a0e;
    uint8_t local_1a0d;
    uint8_t local_1a0c;
    uint8_t local_1a0b;
    uint8_t local_1a0a;
    uint8_t local_1a09[25];
    uint8_t local_19f0[8];
    uint8_t local_19e8[72];
    uint8_t local_199c[36];
    uint128_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint128_t local_1948;
    uint128_t local_1938;
    uint128_t local_1928;
    uint8_t local_1918[5617];
    uint8_t local_318[548];

    __chkstk();
    v1 = ((struct class_146535450 *)((struct class_146535450 *)sub_145314ea0(a1->f0x9c_32)))->vf26(a2);
    v2 = a1->f0x9c_32;
    local_1a0f = v1;
    *(uint64_u *)&local_19e8[48] = *(uint64_u *)(((char *)(sub_144e25990(v2))) + 24);
    v3 = (struct s_143cf62f0_34 *)sub_14515d910(v2);
    if (v3 == NULL) {
        *(uint32_u *)&local_1a09[21] = 0;
    } else {
        *(uint32_u *)&local_1a09[21] = v3->f0x94_32;
    }
    v4 = (struct s_143cf62f0_35 *)sub_144fe37f0(v2);
    v5 = (void *)v4->f0x38_64;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v7 = v4->f0x30_32 - 1;
    v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v7;
        v14 = ((char *)(v5)) + (uint64_t)v13 * 144;
        v15 = movemask8x16(v_eq8x16(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v14));
        if (v15 == 0) goto continue_143cf6451;
        v16 = (uint16_t)v15;
        do {
            if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)ctz32(v16) << 3) + 16) != v6) goto continue_143cf644a;
            v17 = (struct s_143cf62f0_37 *)sub_140575280(v2);
            v18 = (struct s_143cf62f0_38 *)sub_144e25990(v2);
            local_1a0d = 1;
            local_1a0e = 1;
            if (v17 == NULL) {
                v19 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            } else {
                v19 = (uint32_t)sub_143cfe800(v17);
                local_1a0e = (uint32_t)sub_141841490(v17->f0x14_32, v17->f0x40_32) == 3;
            }
            local_1a0b = (uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1);
            v20 = ((struct s_1402956d0_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            v21 = v20->f0x154_8 & 1;
            *(ptr_u *)&local_199c[4] = v20;
            if (v21 == 0) {
                *(uint64_u *)&local_1a09[9] = 0;
            } else {
                *(uint64_u *)&local_1a09[9] = v20->f0x48_64;
            }
            v22 = a1->f0x9c_32;
            *(uint64_u *)&local_199c[20] = ((uint64_u)(sub_144ebbf10(v22)));
            if ((uint8_t)sub_1451e64e0(v22) == 0) {
                sub_14053f620(((struct s_1404b6850_0 *)(local_1918)));
                *(uint64_u *)local_318 = 1000;
                *(uint64_u *)&local_318[8] = 123;
                *(uint32_u *)&local_318[508] = 0x1ffff;
                *(uint64_u *)&local_318[512] = 0;
                *(uint64_u *)&local_318[520] = 0x100000000;
                *(uint32_u *)&local_318[528] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v24 = *(uint64_u *)v23;
                if (v24 == 0) {
                    *(uint32_u *)&local_318[532] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = *(uint64_u *)v23;
                }
                if (v24 == 0) {
                    *(uint32_u *)&local_318[536] = 0;
                }
                *(uint8_t *)&local_318[540] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = *(uint64_u *)v23;
                }
                if (v24 == 0) {
                    *(uint32_u *)&local_318[544] = 0;
                }
                *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
                sub_140dd72b0(((struct s_14053f610_0 *)(local_318)), 100.0f);
                sub_14053f610(((struct s_14053f610_0 *)(local_318)), 9);
                if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1918[5616]) != 0) {
                    sub_140638300(((struct s_1404b6850_0 *)(local_1918)));
                }
                *(uint8_t *)&local_1918[5610] = *(uint8_t *)&local_1918[5610] | 1;
                *(uint64_u *)&local_1918[4880] = 0x3f800000;
                *(uint64_u *)&local_1918[4888] = 0;
                *(uint64_u *)&local_1918[4896] = 0;
                *(uint64_u *)&local_1918[4904] = 0xcef2385b;
                v25 = sub_140540620(a1, ((struct s_1404b6850_0 *)(local_1918)));
                *(uint64_u *)&local_318[8] = 123;
                sub_1404b6840(((struct s_1404b6850_0 *)(local_1918)));
                local_1a0d = (uint8_t)v25 ^ 1;
            }
            sub_145464ab0(a2);
            v26 = (struct s_143cf62f0_44 *)a2->f0x30_64;
            if (v26 == NULL) {
                return local_1a0f & 1;
            }
            v27 = ((uint8_t)v19 & (local_1a0e ^ 1)) | local_1a0b;
            v28 = (void *)*(uint64_t __seg_gs *)0x58;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
            local_1a0a = v27;
            v30 = *(uint64_u *)v28;
            *(uint64_u *)&local_19e8[24] = 0;
            *(ptr_u *)&local_19e8[64] = v3;
            *(ptr_u *)&local_19e8[56] = v18;
            *(uint64_u *)&local_19e8[40] = v30 + 5016;
            v31 = *(uint32_u *)&local_1a09[21];
            *(uint64_u *)&local_199c[12] = v30 + 5003;
            *(uint64_u *)&local_199c[28] = v31;
            v32 = (struct s_143cf62f0_44 *)((v19 & 0xffffffffffffff00) | v27);
            for (;;) {
                if (v3 == NULL) {
                    *(uint32_u *)&local_1a09[1] = 0;
                } else {
                    v33 = a2->f0x0_32;
                    if (lshr32(v26->f0x8c_32, (uint32_t)(v33 != 0)) & 1) {
                        v32 = (struct s_143cf62f0_44 *)(((uint64_t)v32 & 0xffffffffffff0000) | 0xffff);
                    } else {
                        v32 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v33 << 1) + 240);
                    }
                    v34 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v33 << 3) + 32))), *(uint16_u *)(((char *)((void *)v26)) + ((uint64_t)(uint32_t)v33 << 1) + 40));
                    v35 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v35 == NULL) {
                        v36 = 0;
                    } else {
                        v37 = v35->f0x10_32;
                        v36 = v37 + (v37 == 0);
                    }
                    v38 = sub_140cf3a50(v3, v36 | (((uint64_t)(uint16_t)v34 << 32) | ((uint64_t)(uint16_t)(uint64_t)v32 << 48)));
                    *(uint32_u *)&local_1a09[1] = (v38 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v38 != -1);
                }
                v39 = a2->f0xc_32;
                if ((int32_t)a2->f0x8_32 >= v39) {
                    v40 = (struct s_143cf62f0_47 *)(uint64_t)(uint32_t)v39;
                    v41 = 0;
                } else {
                    local_1a0c = local_1a0d | *(uint8_t *)&local_19e8[24] | *(uint8_t *)&local_1a09[1];
                    v42 = 0;
                    for (;;) {
                        if (*(int32_u *)&local_1a09[21] >= 1) {
                            v32 = NULL;
                            do {
                                v43 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v44 = a2->f0x0_32;
                                if (lshr32(v43->f0x8c_32, (uint32_t)(v44 != 0)) & 1) {
                                    r14 = (r14 & 0xffffffffffff0000) | 0xffff;
                                } else {
                                    r14 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v44 << 1) + 240);
                                }
                                v26 = (struct s_143cf62f0_44 *)v18->f0x18_64;
                                v45 = *(uint16_u *)(*(uint64_u *)(v3->f0x98_64 + ((uint64_t)v32 << 3)) + 4526);
                                v46 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v44 << 3) + 32))), *(uint16_u *)(((char *)((void *)v43)) + ((uint64_t)(uint32_t)v44 << 1) + 40));
                                v47 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                if (v47 == NULL) {
                                    v48 = 0;
                                } else {
                                    v49 = v47->f0x10_32;
                                    v48 = v49 + (v49 == 0);
                                }
                                v50 = sub_140193d70(((struct class_146208640 *)(v26)), v48 | (((uint64_t)(uint16_t)v46 << 32) | ((uint64_t)(uint16_t)r14 << 48)), 1);
                                if ((uint16_t)v50 == 0xffff) {
                                    v51 = 0xffff;
                                } else {
                                    v51 = *(uint16_u *)(*(uint64_u *)(v26->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v50 * 5) << 4) + 72);
                                }
                                if (v45 != v51) goto continue_b55;
                                v52 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                v52->f0x3c_32 = 0;
                                v53 = *(uint64_u *)(a2->f0x20_64 + 32);
                                if (v53 == 0 || v53 != *(uint64_u *)(a2->f0x28_64 + 32)) {
                                    v52->f0x2c_f32 = f32_max_x86(1.0f, v52->f0x2c_f32);
                                }
                            continue_b55:
                                v32 = ((struct s_140115100_35 *)(((char *)((void *)v32)) + 1));
                            } while (*(uint64_u *)&local_199c[28] != (uint64_t)v32);
                        }
                        if (*(uint8_t *)&local_1a09[1] == 0) {
                            if (*(uint64_u *)&local_1a09[9] == 0 || *(uint8_t *)(*(uint64_u *)&local_1a09[9] + 48) == 1) {
                                if (local_1a0a == 0) {
                                    v54 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                    v54->f0x3c_32 = 0;
                                    v54->f0x2c_f32 = f32_max_x86(0.6f, v54->f0x2c_f32);
                                }
                                if (local_1a0e != 0) {
                                    *(uint32_u *)(a2->f0x38_64 + 60) = 0;
                                }
                                if (*(uint64_u *)&local_1a09[9] != 0) {
                                    v55 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)&local_1a09[9] + 32)));
                                    if (v55 != NULL) {
                                        v56 = v55->f0x60_64;
                                        if (v56 == 0xaca91049fa9d9d2e || v56 == 0x33ca3489004e5050 || v56 == 0xb1b1014e103debbd) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                            a2->f0x38_64 = 0;
                                            goto L_b195;
                                        }
                                    }
                                }
                            }
                        }
                        v57 = (struct s_143cf62f0_56 *)sub_144dd1230(a1->f0x9c_32);
                        if (v57 == NULL || (((v57->f0x10_8 & local_1a0e) ^ 1) | local_1a0b) != 0) {
                            v58 = __clobbered_r11;
                        } else {
                            v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                            *(uint64_u *)local_1918 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                            *(uint64_u *)&local_1918[8] = 0xffffffff00000000;
                            *(uint16_u *)&local_1918[16] = 1;
                            if ((uint8_t)sub_140441670(v59, 0xffffffff00000000, ((struct s_140004330_32 *)(local_1918))) != 0) {
                                v58 = __clobbered_r11;
                            } else {
                                v60 = (struct s_143cf62f0_57 *)sub_144fe37f0(a1->f0x9c_32);
                                if (v60 == NULL) {
                                    v58 = __clobbered_r11;
                                } else {
                                    v61 = v60->f0x30_32;
                                    if (v61 == 0) {
                                        v58 = __clobbered_r11;
                                    } else {
                                        v62 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
                                        v63 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                                        v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
                                        v65 = (v64 >> 16) ^ v64;
                                        v66 = (void *)v60->f0x38_64;
                                        v67 = (uint8_t)v65 & 0x7f;
                                        v68 = v65 >> 7;
                                        for (;;) {
                                            v69 = v68 & (v61 - 1);
                                            v70 = ((char *)(v66)) + (uint64_t)v69 * 144;
                                            v71 = *(uint128_t *)v70;
                                            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v72 == 0) {
                                                v58 = v72;
                                            } else {
                                                v26 = (struct s_143cf62f0_44 *)(uint64_t)(uint16_t)v72;
                                                for (;;) {
                                                    v73 = ctz32((uint32_t)(uint64_t)v26);
                                                    if (*(uint32_u *)(((char *)(v70)) + ((uint64_t)v73 << 3) + 16) != v62) goto continue_143cf6af1;
                                                    v74 = (v69 << 4) | v73;
                                                    if (v74 == -1) {
                                                        v58 = v73;
                                                        goto break_b85;
                                                    }
                                                    v58 = v73 & 0xf;
                                                    v75 = ((struct s_140218480_32 *)(*(ptr_u *)(v60->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v66)) + (uint64_t)(v74 >> 4) * 144 + (v58 << 3) + 20) << 3))));
                                                    if (v75 == NULL) goto break_b85;
                                                    v76 = v75->f0x38_f32;
                                                    if (!(v76 >= 0.0f)) goto break_b85;
                                                    v77 = a2->f0x38_64 + 44;
                                                    *(float_u *)v77 = f32_min_x86(v76, *(float_u *)v77);
                                                    goto break_b85;
                                                continue_143cf6af1:
                                                    v78 = ((uint32_t)(uint64_t)v26 - 1) & (uint32_t)(uint64_t)v26;
                                                    if (v78 != 0) {
                                                        v26 = (struct s_143cf62f0_44 *)(uint64_t)v78;
                                                    } else {
                                                        v26 = (struct s_143cf62f0_44 *)(uint64_t)v78;
                                                        v58 = v73;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
                                            v68 = v69 + 1;
                                        }
                                    }
                                }
                            }
                        }
                    break_b85:
                        v79 = a2->f0x4_32;
                        v80 = ((struct class_146208640 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v79 << 3) + 32)));
                        if (v80 != NULL && (v81 = v80->f0x155_8, (((v81 & 0xfffffffe) != 2) & (v81 - 11 > 5)) == 0)) {
                            v82 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                            if (lshr32(v82->f0x8c_32, (uint32_t)(v79 != 0)) & 1) {
                                v26 = (struct s_143cf62f0_44 *)(((uint64_t)v26 & 0xffffffffffff0000) | 0xffff);
                            } else {
                                v26 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v79 << 1) + 240);
                            }
                            v83 = sub_1401c0010(v80, *(uint16_u *)(((char *)((void *)v82)) + ((uint64_t)(uint32_t)v79 << 1) + 40));
                            v84 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                            if (v84 == NULL) {
                                v85 = 0;
                            } else {
                                v86 = v84->f0x10_32;
                                v85 = v86 + (v86 == 0);
                            }
                            v87 = sub_140193d70(v80, v85 | (((uint64_t)(uint16_t)v83 << 32) | ((uint64_t)(uint16_t)(uint64_t)v26 << 48)), 1);
                            v88 = (struct s_143cf62f0_62 *)v80->f0x1a8_64;
                            if ((uint16_t)v87 == 0xffff) {
                                v89 = 0xffff;
                            } else {
                                v89 = *(uint16_u *)(v88->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v87 * 5) << 4) + 72);
                            }
                            if ((*(uint8_t *)(v88->f0x20_64 + (int64_t)v89 * 112) & 8) == 0) {
                                v58 = __clobbered_r11;
                            } else {
                                v90 = a2->f0x0_32;
                                v91 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v91->f0x40_8 = 0;
                                *(uint32_u *)(((char *)((void *)v91)) + ((int64_t)v90 << 2) + 48) = 0;
                                *(uint32_u *)(((char *)((void *)v91)) + ((int64_t)(1 - v90) << 2) + 48) = 0x3f800000;
                                v58 = __clobbered_r11;
                            }
                        }
                        if (*(uint64_u *)&local_1a09[9] != 0 && *(uint8_t *)(*(uint64_u *)&local_1a09[9] + 48) == 3) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v58 = __clobbered_r11;
                            }
                            v92 = *(uint8_t *)*(uint64_u *)&local_199c[12];
                            v93 = (struct s_143cf62f0_66 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)&local_1a09[9] + 156));
                            v94 = (v93 != NULL) & v92;
                            if (v94 != 1) {
                                v95 = ((uint64_t)v26 & 0xffffffffffffff00) | v94;
                            } else {
                                v96 = v93->f0x214_16;
                                v97 = (uint64_t)v96 & 0xff;
                                if (v97 != 255) {
                                    v98 = (uint32_t)v97 >> 6;
                                    if ((*(uint64_u *)(*(uint64_u *)&local_19e8[40] + (v98 << 3)) >> ((uint64_t)v96 & 0x3f)) & 1) {
                                        v99 = 1;
                                        goto L_b137;
                                    }
                                }
                                v100 = v93->f0x214_16;
                                v101 = v96 == v100;
                                v93->f0x214_16 = v101 ? (uint16_t)(((uint32_t)v96 & 0xffffff00) + v97 + 256) : v100;
                                if (v101) {
                                    v102 = v96;
                                } else {
                                    v103 = v101 ? (uint64_t)v96 : (uint64_t)v100;
                                    for (;;) {
                                        v104 = v93->f0x214_16;
                                        v105 = (uint16_t)v103 == v104;
                                        v93->f0x214_16 = v105 ? (uint16_t)((uint32_t)v103 + 256) : v104;
                                        if ((uint16_t)v103 != v104) {
                                            v103 = v105 ? v103 : (v103 & 0xffffffffffff0000) | v104;
                                        } else {
                                            v102 = v103;
                                            break;
                                        }
                                    }
                                }
                                *(uint8_t *)&local_1a09[5] = v94;
                                if ((uint16_t)v102 > 255) {
                                    if ((uint8_t)v102 != 255) {
                                        v106 = v102;
                                    } else {
                                        do {
                                            v107 = v93->f0x214_16;
                                        } while ((uint8_t)v107 == 255);
                                        v106 = v107;
                                    }
                                } else {
                                    for (;;) {
                                    continue_143cf6d45:
                                        v108 = *(uint64_u *)&g_14a9b3da8;
                                        if ((uint16_t)(v108 >> 32) == 64) continue;
                                        v109 = v108 >> 48;
                                        v110 = *(uint64_u *)&g_14a9b3da8;
                                        v111 = v108 == v110;
                                        *(uint64_u *)&g_14a9b3da8 = v111 ? (uint32_t)(v108 + 1) | ((v109 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v109 << 1)) << 48)) : v110;
                                        if (v111) {
                                            v106 = v108 >> 32;
                                        } else {
                                            v112 = v111 ? v108 : v110;
                                            for (;;) {
                                                if ((uint16_t)(v112 >> 32) == 64) goto continue_143cf6d45;
                                                v113 = v112 >> 48;
                                                v114 = *(uint64_u *)&g_14a9b3da8;
                                                v115 = v112 == v114;
                                                *(uint64_u *)&g_14a9b3da8 = v115 ? (uint32_t)(v112 + 1) | ((v113 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v113 << 1)) << 48)) : v114;
                                                if (v112 != v114) {
                                                    v112 = v115 ? v112 : v114;
                                                } else {
                                                    v106 = v112 >> 32;
                                                    break;
                                                }
                                            }
                                        }
                                        if (v106 <= 63) break;
                                    }
                                    v116 = v106;
                                    v117 = v102 | 0x100;
                                    v118 = v93->f0x214_16;
                                    v119 = (uint16_t)v117 == v118;
                                    v93->f0x214_16 = v119 ? (uint16_t)(v116 | 0x100) : v118;
                                    v120 = v119 ? (uint64_t)v117 : ((uint64_t)v117 & 0xffffffffffff0000) | v118;
                                    while (!v119) {
                                        v121 = v93->f0x214_16;
                                        v119 = (uint16_t)v120 == v121;
                                        v93->f0x214_16 = v119 ? (uint16_t)(((uint32_t)v120 & 0xffffff00) | v116) : v121;
                                        v120 = v119 ? v120 : (v120 & 0xffffffffffff0000) | v121;
                                    }
                                }
                                v122 = v106;
                                *(uint64_u *)&local_19e8[32] = v122;
                                v123 = v122 * 24;
                                v124 = v123 + (uint64_t)g_14a9b3708;
                                v125 = ((char *)((void *)g_14a9b3710)) + v123;
                                v126 = *(uint32_u *)v124;
                                v58 = (uint64_t)g_14a9b3d20;
                                for (;;) {
                                    r14 = v126;
                                    if ((v126 & 0x1ff0000) == 0) {
                                        v127 = *(uint32_u *)v124;
                                        v128 = v126 == v127;
                                        *(uint32_u *)v124 = v128 ? v126 + 1 : v127;
                                        if (v126 == v127) break;
                                        v126 = v128 ? r14 : (uint64_t)v127;
                                    } else {
                                        v129 = *(uint32_u *)v124;
                                        v130 = v126 == v129;
                                        *(uint32_u *)v124 = v130 ? v126 + 256 : v129;
                                        if (v126 != v129) {
                                            v126 = v130 ? r14 : (uint64_t)v129;
                                            continue;
                                        }
                                        v131 = ((uint32_t)*(uint64_u *)v125 >> 7) & 0xffffff;
                                        v132 = *(uint64_u *)v125;
                                        v133 = v131;
                                        while (v133 != 0) {
                                            if (v132 < 4294967296) {
                                                pause();
                                                v132 = *(uint64_u *)v125;
                                            } else {
                                                v134 = *(uint64_u *)v125;
                                                v135 = v132 == v134;
                                                *(uint64_u *)v125 = v135 ? v132 + -4294967296 : v134;
                                                v136 = v135 ? v132 : v134;
                                                if (v132 == v136) goto L_b134;
                                                v132 = v136;
                                            }
                                            v133 = v133 - 1;
                                        }
                                        v137 = *(uint64_u *)v125;
                                        do {
                                            *(uint64_u *)local_1918 = v137;
                                            for (; v137 <= 4294967295; v137 = *(uint64_u *)local_1918, v58 = __clobbered_r11) {
                                                if ((uint8_t)sub_140006180(v125, 1, local_1918) != 0) {
                                                    v58 = __clobbered_r11;
                                                    goto L_b134;
                                                }
                                            }
                                            v138 = *(uint64_u *)v125;
                                            v139 = v137 == v138;
                                            *(uint64_u *)v125 = v139 ? v137 + -4294967296 : v138;
                                            v137 = v139 ? v137 : v138;
                                        } while (*(uint64_u *)local_1918 != (uint64_t)v137);
                                    L_b134:
                                        v126 = r14;
                                    }
                                }
                                v140 = *(uint64_u *)&local_19e8[32];
                                v95 = (v124 & 0xffffffffffffff00) | *(uint8_t *)&local_1a09[5];
                                v141 = *(uint64_u *)&local_19e8[40] + ((uint64_t)(v140 >> 6) << 3);
                                *(uint64_u *)v141 = *(uint64_u *)v141 | ((uint64_t)1 << ((uint8_t)v140 & 0x3f));
                            }
                            if (v93 == NULL) goto L_b149;
                            v99 = (uint8_t)v95 ^ 1;
                        L_b137:
                            v142 = (struct s_143cf62f0_67 *)v93->f0x928_64;
                            if (v142 == NULL) {
                                v143 = 0;
                            } else {
                                v143 = (v58 & 0xffffffffffffff00) | (uint8_t)(v142->f0xc_8 == 2);
                            }
                            if (v99 == 0) {
                                v144 = v93->f0x214_16;
                                v145 = *(uint64_u *)&local_19e8[40] + ((uint64_t)((uint32_t)v144 >> 6) << 3);
                                *(uint64_u *)v145 = *(uint64_u *)v145 & rol64(0xfffffffffffffffe, v144 & 0x3f);
                                v146 = (uint8_t)v93->f0x214_16;
                                v147 = v146 * 24;
                                v148 = v147 + (uint64_t)g_14a9b3708;
                                v149 = *(uint32_u *)v148 - 1;
                                *(uint32_u *)v148 = v149;
                                if ((uint8_t)v149 == 0) {
                                    *(uint32_u *)&local_1a09[5] = v143;
                                    if ((v149 & 0xff0000) == 0) {
                                        if ((v149 & 0xff00) == 0) {
                                            r14 = v149;
                                        } else {
                                            v150 = *(uint32_u *)v148;
                                            for (;;) {
                                                v151 = *(uint32_u *)v148;
                                                v152 = v150 == v151;
                                                *(uint32_u *)v148 = v152 ? v150 & 0xffff00ff : v151;
                                                v153 = v152 ? (uint64_t)v150 : (uint64_t)v151;
                                                if (v150 != v151) {
                                                    v150 = v153;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v154 = (v153 >> 8) & 0xff;
                                            if (v154 == 0) {
                                                r14 = v149;
                                            } else {
                                                v155 = ((char *)((void *)g_14a9b3710)) + v147;
                                                v156 = *(uint64_u *)v155;
                                                r14 = (uint64_t)v154 << 32;
                                                *(uint64_u *)local_1918 = v156;
                                                for (;;) {
                                                    if (v156 < 0) {
                                                        v157 = sub_1400062d0(v155, v154, local_1918);
                                                        v143 = *(uint32_u *)&local_1a09[5];
                                                        if ((uint8_t)v157 != 0) break;
                                                        v156 = *(uint64_u *)local_1918;
                                                    } else {
                                                        v158 = *(uint64_u *)v155;
                                                        v159 = v156 == v158;
                                                        *(uint64_u *)v155 = v159 ? v156 + r14 : (uint64_t)v158;
                                                        v156 = v159 ? v156 : v158;
                                                        if (*(uint64_u *)local_1918 == (uint64_t)v156) break;
                                                        *(uint64_u *)local_1918 = v156;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v160 = ((char *)((void *)g_14a9b3718)) + v147;
                                        *(uint64_u *)&local_19e8[32] = v146;
                                        r14 = v149;
                                        for (;;) {
                                            if (((uint32_t)r14 & 0xff0000) == 0) break;
                                            v161 = *(uint32_u *)v148;
                                            v162 = (uint32_t)r14 == v161;
                                            *(uint32_u *)v148 = v162 ? (uint32_t)(r14 - 0x10000) : v161;
                                            v163 = (uint32_t)r14 != v161;
                                            if (v163) {
                                                r14 = v162 ? (uint64_t)(uint32_t)r14 : (uint64_t)v161;
                                            } else {
                                                v164 = *(uint64_u *)v160;
                                                for (;;) {
                                                    *(uint64_u *)local_1918 = v164;
                                                    for (;;) {
                                                        if (v164 > -1) {
                                                            v165 = *(uint64_u *)v160;
                                                            v166 = v164 == v165;
                                                            *(uint64_u *)v160 = v166 ? v164 + 4294967296 : v165;
                                                            v164 = v166 ? v164 : v165;
                                                            if (*(uint64_u *)local_1918 == (uint64_t)v164) goto break_b209;
                                                            break;
                                                        }
                                                        v167 = sub_1400062d0(v160, 1, local_1918);
                                                        v146 = *(uint64_u *)&local_19e8[32];
                                                        v143 = *(uint32_u *)&local_1a09[5];
                                                        if ((uint8_t)v167 != 0) goto break_b209;
                                                        v164 = *(uint64_u *)local_1918;
                                                    }
                                                }
                                            }
                                        break_b209:
                                            if (!v163) break;
                                        }
                                    }
                                } else {
                                    r14 = v149;
                                }
                                v168 = v93->f0x215_8;
                                v169 = v93->f0x214_8;
                                v170 = (uint64_t)v168 - 1;
                                v171 = ((uint32_t)v168 << 8) | v169;
                                v172 = v93->f0x214_16;
                                v173 = (uint16_t)v171 == v172;
                                v93->f0x214_16 = v173 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v170 == 0) | v169) | ((uint32_t)(uint8_t)v170 << 8)) : v172;
                                if (v173) {
                                    v174 = v170;
                                } else {
                                    v175 = v173 ? (uint64_t)v171 : ((uint64_t)v171 & 0xffffffffffff0000) | v172;
                                    for (;;) {
                                        v176 = (uint8_t)(v175 >> 8) - 1;
                                        v177 = v93->f0x214_16;
                                        v178 = (uint16_t)v175 == v177;
                                        v93->f0x214_16 = v178 ? (uint16_t)(((uint8_t)(v175 >> 8) == 1 ? 255 : (uint32_t)v175 & 0xff) | ((uint32_t)v176 << 8)) : v177;
                                        if ((uint16_t)v175 != v177) {
                                            v175 = v178 ? v175 : (v175 & 0xffffffffffff0000) | v177;
                                        } else {
                                            v174 = v176;
                                            break;
                                        }
                                    }
                                }
                                if (v174 == 0) {
                                    v179 = *(uint16_u *)&g_14a9b3dac;
                                    v180 = *(uint16_u *)&g_14a9b3dae;
                                    v181 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v182 = v179;
                                        *(uint16_u *)(g_14a9b3d20 + (v146 << 1)) = v179;
                                        v183 = (uint32_t)v181;
                                        v184 = (v182 << 32) | ((uint64_t)v180 << 48) | v183;
                                        v185 = *(uint64_u *)&g_14a9b3da8;
                                        v186 = v184 == v185;
                                        *(uint64_u *)&g_14a9b3da8 = v186 ? (v182 << 48) | (v146 << 32) | v183 : v185;
                                        v181 = v186 ? v184 : v185;
                                        v179 = v181 >> 32;
                                        v180 = v181 >> 48;
                                    } while (v184 != v185);
                                }
                            }
                            if ((uint8_t)v143 != 0) {
                                v187 = a2->f0x0_32;
                                v188 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                *(uint32_u *)(((char *)((void *)v188)) + ((int64_t)v187 << 2) + 48) = 0x3ecccccd;
                                *(uint32_u *)(((char *)((void *)v188)) + ((int64_t)(1 - v187) << 2) + 48) = 0x3f800000;
                                v188->f0x40_8 = 1;
                                v189 = a2->f0x38_64 + 44;
                                *(float_u *)v189 = 0.7f * *(float_u *)v189;
                            }
                        }
                    L_b149:
                        v190 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                        v191 = a2->f0x4_32;
                        v192 = *(uint128_t *)(((char *)((void *)v190)) + 64);
                        v193 = v192 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (v191 == 0) {
                            v194 = v192;
                        } else {
                            v194 = v193;
                        }
                        local_1928 = v194;
                        v195 = a2->f0x0_32;
                        if (v195 != 0) {
                            v192 = v193;
                        }
                        local_1938 = v192;
                        local_1948 = *(uint128_t *)(((char *)((void *)v190)) + ((int64_t)v191 << 4));
                        local_1958 = *(uint128_t *)(((char *)((void *)v190)) + ((int64_t)v195 << 4));
                        v32 = ((struct s_140115100_35 *)(*(ptr_u *)(((char *)((void *)v190)) + ((int64_t)v195 << 3) + 192)));
                        v196 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v197 = v190->f0xc_32;
                        v198 = (int64_t)v191 << 3;
                        v199 = *(uint64_u *)(((char *)((void *)v190)) + v198 + 192);
                        if (lshr32(v196->f0x8c_32, (uint32_t)(v191 != 0)) & 1) {
                            r14 = (r14 & 0xffffffffffff0000) | 0xffff;
                        } else {
                            r14 = *(uint16_u *)(((char *)((void *)v190)) + ((int64_t)v191 << 1) + 240);
                        }
                        v200 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + v198 + 32))), *(uint16_u *)(((char *)((void *)v196)) + ((uint64_t)(uint32_t)v191 << 1) + 40));
                        v201 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        if (v201 == NULL) {
                            v202 = 0;
                        } else {
                            v203 = v201->f0x10_32;
                            v202 = v203 + (v203 == 0);
                        }
                        v204 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v205 = a2->f0x0_32;
                        if (lshr32(v204->f0x8c_32, (uint32_t)(v205 != 0)) & 1) {
                            v206 = 0xffff;
                        } else {
                            v206 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v205 << 1) + 240);
                        }
                        v207 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v205 << 3) + 32))), *(uint16_u *)(((char *)((void *)v204)) + ((uint64_t)(uint32_t)v205 << 1) + 40));
                        v208 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        if (v208 == NULL) {
                            v209 = 0;
                        } else {
                            v210 = v208->f0x10_32;
                            v209 = v210 + (v210 == 0);
                        }
                        if ((uint8_t)sub_14540c530(((struct s_14155a610_58 *)(a1)), v209 | (((uint64_t)(uint16_t)v207 << 32) | ((uint64_t)v206 << 48)), v202 | (((uint64_t)(uint16_t)v200 << 32) | ((uint64_t)(uint16_t)r14 << 48)), v32, v199, v197, ((uint64_t)(&local_1958)), ((uint64_t)(&local_1948)), ((uint64_t)(&local_1938)), ((uint64_t)(&local_1928)), ((uint64_t)(a2))) == 0) {
                            v211 = ((struct class_146545940 *)(*(ptr_u *)&local_199c[20]));
                            if (v211 == NULL) {
                                v212 = (local_1a0c & 1) == 0;
                            } else {
                                v213 = sub_141414230(v211, a2);
                                v212 = (((uint8_t)v213 | local_1a0c) & 1) == 0;
                            }
                            v3 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_19e8[64]));
                            v18 = ((struct s_143cf62f0_38 *)(*(ptr_u *)&local_19e8[56]));
                            if (v212) {
                                v214 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v215 = a2->f0x0_32;
                                if (lshr32(v214->f0x8c_32, (uint32_t)(v215 != 0)) & 1) {
                                    v216 = 0xffff;
                                } else {
                                    v216 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v215 << 1) + 240);
                                }
                                v217 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v215 << 3) + 32))), *(uint16_u *)(((char *)((void *)v214)) + ((uint64_t)(uint32_t)v215 << 1) + 40));
                                v218 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                if (v218 == NULL) {
                                    v219 = 0;
                                } else {
                                    v220 = v218->f0x10_32;
                                    v219 = v220 + (v220 == 0);
                                }
                                v221 = *(ptr_u *)&local_19e8[48];
                                v222 = VCALL(v221, 8)(v221, v219 | (((uint64_t)(uint16_t)v217 << 32) | ((uint64_t)v216 << 48)), 1, 0);
                                v223 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                v224 = a2->f0x4_32;
                                if (lshr32(v223->f0x8c_32, (uint32_t)(v224 != 0)) & 1) {
                                    v225 = 0xffff;
                                } else {
                                    v225 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v224 << 1) + 240);
                                }
                                v226 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v224 << 3) + 32))), *(uint16_u *)(((char *)((void *)v223)) + ((uint64_t)(uint32_t)v224 << 1) + 40));
                                v227 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                if (v227 == NULL) {
                                    v228 = 0;
                                } else {
                                    v229 = v227->f0x10_32;
                                    v228 = v229 + (v229 == 0);
                                }
                                v230 = *(ptr_u *)&local_199c[4];
                                v231 = VCALL(v230, 8)(v230, v228 | (((uint64_t)(uint16_t)v226 << 32) | ((uint64_t)v225 << 48)), 1, 0);
                                v232 = a2->f0x0_32;
                                v233 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                local_1968 = *(uint128_t *)(((char *)((void *)v233)) + ((int64_t)v232 << 4));
                                v234 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                if (lshr32(v234->f0x8c_32, (uint32_t)(v232 != 0)) & 1) {
                                    v235 = 0xffff;
                                } else {
                                    v235 = *(uint16_u *)(((char *)((void *)v233)) + ((int64_t)v232 << 1) + 240);
                                }
                                v236 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v232 << 3) + 32))), *(uint16_u *)(((char *)((void *)v234)) + ((uint64_t)(uint32_t)v232 << 1) + 40));
                                v237 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                if (v237 == NULL) {
                                    v238 = 0;
                                } else {
                                    v239 = v237->f0x10_32;
                                    v238 = v239 + (v239 == 0);
                                }
                                v240 = (uint32_t)(uint16_t)v29 | 0x10000;
                                sub_14026e850(local_1918, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_19e8[48])), v238 | (((uint64_t)(uint16_t)v236 << 32) | ((uint64_t)v235 << 48)), ((uint64_t)(&local_1968)), v240);
                                v241 = a2->f0x4_32;
                                v242 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                local_1978 = *(uint128_t *)(((char *)((void *)v242)) + ((int64_t)v241 << 4));
                                v243 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                                if (lshr32(v243->f0x8c_32, (uint32_t)(v241 != 0)) & 1) {
                                    v32 = (struct s_143cf62f0_44 *)(((uint64_t)v32 & 0xffffffffffff0000) | 0xffff);
                                } else {
                                    v32 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(((char *)((void *)v242)) + ((int64_t)v241 << 1) + 240);
                                }
                                v244 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v241 << 3) + 32))), *(uint16_u *)(((char *)((void *)v243)) + ((uint64_t)(uint32_t)v241 << 1) + 40));
                                v245 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                if (v245 == NULL) {
                                    v246 = 0;
                                } else {
                                    v247 = v245->f0x10_32;
                                    v246 = v247 + (v247 == 0);
                                }
                                sub_14026e850(local_19e8, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_199c[4])), v246 | (((uint64_t)(uint16_t)v244 << 32) | ((uint64_t)(uint16_t)(uint64_t)v32 << 48)), ((uint64_t)(&local_1978)), v240);
                                v248 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                                v249 = *(uint128_t *)(((char *)((void *)v248)) + 64);
                                if (a2->f0x0_32 != 0) {
                                    v249 = v249 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v250 = (uint128_t)as_u32(as_f32((uint32_t)v231) + as_f32((uint32_t)v222));
                                v251 = v_shuffle32x4(v250, v250, 0, 0, 0, 0);
                                v252 = rcpps(v251);
                                v253 = *(uint128_u *)(((char *)((void *)v248)) + 48);
                                v254 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_1918, *(uint128_u *)local_19e8), v249), 0, 0, 1, 2, 7);
                                v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                                v42 = v_fmax_x86_32x4(v42, v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v251), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v_fmuladd32x4(v251, v252, u128(0xbf800000bf800000, 0xbf800000bf800000)), v252, v_fneg32x4(v252))), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7)), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v253, v253, 3, 3, 3, 3)))));
                            }
                        } else {
                            v3 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_19e8[64]));
                            v18 = ((struct s_143cf62f0_38 *)(*(ptr_u *)&local_19e8[56]));
                        }
                    L_b195:
                        v256 = a2->f0x8_32;
                        v257 = v256 + 1;
                        a2->f0x8_32 = v257;
                        v258 = a2->f0xc_32;
                        if (v257 >= v258) {
                            v40 = (struct s_143cf62f0_47 *)(uint64_t)(uint32_t)v258;
                            v41 = v42;
                            break;
                        }
                        v32 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v259 = (struct s_143cf62f0_74 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v32)) + ((int64_t)v256 << 1) + 114) * v259->f0x14_32 + v259->f0x8_64;
                        v26 = (struct s_143cf62f0_44 *)(uint64_t)v256;
                    }
                }
                a2->f0x8_32 = 0;
                if ((int32_t)(uint64_t)v40 >= 1) {
                    v260 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                    v261 = ((uint32_t)(uint64_t)v40 == 0) | (((uint64_t)v40 >> 31) & 1);
                    v40 = (struct s_143cf62f0_47 *)sub_145165400();
                    a2->f0x38_64 = v260->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
                    if (((local_1a0d | *(uint8_t *)&local_19e8[24] | *(uint8_t *)&local_1a09[1] | v261) & 1) != 0) {
                        v32 = (struct s_143cf62f0_44 *)(((uint64_t)v32 & 0xffffffffffffff00) | v261);
                    } else {
                        *(uint32_u *)local_199c = v41;
                        *(uint8_t *)local_1a09 = 0;
                        v262 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        v263 = a2->f0x4_32;
                        v264 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                        if (lshr32(v262->f0x8c_32, (uint32_t)(v263 != 0)) & 1) {
                            v265 = ((uint64_t)v32 & 0xffffffffffff0000) | 0xffff;
                        } else {
                            v265 = *(uint16_u *)(((char *)((void *)v264)) + ((int64_t)v263 << 1) + 240);
                        }
                        v266 = v264->f0x3c_32;
                        v267 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v263 << 3) + 32))), *(uint16_u *)(((char *)((void *)v262)) + ((uint64_t)(uint32_t)v263 << 1) + 40));
                        v268 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        *(uint16_u *)&local_19e8[4] = v267;
                        *(uint16_u *)&local_19e8[6] = v265;
                        if (v268 == NULL) {
                            *(uint32_u *)local_19e8 = 0;
                        } else {
                            v269 = v268->f0x10_32;
                            if (v269 == 0) {
                                *(uint32_u *)local_19e8 = 1;
                            } else {
                                *(uint32_u *)local_19e8 = v269;
                            }
                        }
                        v270 = a2->f0x0_32;
                        v271 = (struct s_143cf62f0_45 *)a2->f0x38_64;
                        v272 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                        *(uint128_t *)local_1918 = *(uint128_t *)(((char *)((void *)v271)) + ((int64_t)v270 << 4) + 32);
                        if (lshr32(v272->f0x8c_32, (uint32_t)(v270 != 0)) & 1) {
                            v32 = (struct s_143cf62f0_44 *)((v265 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            v32 = (struct s_143cf62f0_44 *)(uint64_t)*(uint16_u *)(((char *)((void *)v271)) + ((int64_t)v270 << 1) + 240);
                        }
                        v273 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v270 << 3) + 32))), *(uint16_u *)(((char *)((void *)v272)) + ((uint64_t)(uint32_t)v270 << 1) + 40));
                        v274 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        *(uint16_u *)&local_19f0[4] = v273;
                        *(uint16_u *)&local_19f0[6] = (uint16_t)(uint64_t)v32;
                        if (v274 == NULL) {
                            *(uint32_u *)local_19f0 = 0;
                        } else {
                            v275 = v274->f0x10_32;
                            if (v275 == 0) {
                                *(uint32_u *)local_19f0 = 1;
                            } else {
                                *(uint32_u *)local_19f0 = v275;
                            }
                        }
                        v40 = (struct s_143cf62f0_47 *)sub_143cf53c0(a1, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_19e8[48])), local_19f0, ((struct s_1400044d0_32 *)(local_1918)), ((uint64_t)(v268)), ((uint64_t)(local_19e8)), v266, v41, ((uint64_t)(local_199c)), ((uint64_t)(local_1a09)));
                        if ((uint8_t)(uint64_t)v40 != 0) {
                            v40 = (struct s_143cf62f0_47 *)sub_1451e64e0(a1->f0x9c_32);
                            *(uint64_u *)&local_19e8[24] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)(uint64_t)v40 == 0) {
                                ((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, a1, 21, 0, 1, 5,   &v40);
                            }
                        }
                    }
                }
                v276 = local_1a0f | *(uint8_t *)&local_1a09[1];
                v277 = v276;
                v278 = (struct s_143cf62f0_44 *)a2->f0x30_64;
                if (v278 == NULL) {
                    return v277 & 1;
                }
                v26 = (struct s_143cf62f0_44 *)v278->f0x20_64;
                a2->f0x30_64 = (uint64_t)v26;
                if (v26 == NULL) {
                    return v277 & 1;
                }
                a2->f0x8_32 = 0;
                v279 = v26->f0x8b_8;
                a2->f0xc_32 = v279;
                if (v279 == 0) {
                    v26 = (struct s_143cf62f0_44 *)v26->f0x20_64;
                    if ((a2->f0x10_8 & 1) == 0) {
                        for (;;) {
                            if (v26 == NULL) goto break_143cf79d5;
                            v280 = v26->f0x8b_8;
                            v32 = (struct s_143cf62f0_44 *)(((uint64_t)v32 & 0xffffffffffffff00) | v280);
                            if (v280 != 0) break;
                            v26 = (struct s_143cf62f0_44 *)v26->f0x20_64;
                        }
                    } else {
                        for (;;) {
                            if (v26 == NULL) goto break_143cf79d5;
                            v281 = v26->f0x8b_8;
                            v32 = (struct s_143cf62f0_44 *)(((uint64_t)v32 & 0xffffffffffffff00) | v281);
                            if (v281 != 0 && v26->f0x4c_8 != 1) break;
                            v26 = (struct s_143cf62f0_44 *)v26->f0x20_64;
                        }
                    }
                    local_1a0f = v276;
                    v282 = (struct s_143cf62f0_78 *)sub_145165400();
                    a2->f0x38_64 = v26->f0x70_16 * v282->f0x14_32 + v282->f0x8_64;
                    a2->f0xc_32 = (uint8_t)(uint64_t)v32;
                    a2->f0x30_64 = (uint64_t)v26;
                } else {
                    local_1a0f = v276;
                    v283 = (struct s_143cf62f0_77 *)sub_145165400();
                    a2->f0x38_64 = v26->f0x70_16 * v283->f0x14_32 + v283->f0x8_64;
                }
            }
        continue_143cf644a:
            v284 = (v16 - 1) & v16;
            v16 = v284;
        } while (v16 != 0);
    continue_143cf6451:
        v12 = v13 + 1;
    }
break_143cf79d5:
    a2->f0x8_32 = v279;
    a2->f0x30_64 = 0;
    return v277 & 1;
}
