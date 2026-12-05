#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143150eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14037f420.h"
#include "unsorted/14037f560.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140607730.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/140c39770.h"
#include "unsorted/140c41c80.h"
#include "unsorted/140c63c80.h"
#include "unsorted/140de1f70.h"
#include "unsorted/140f49760.h"
#include "unsorted/14199d900.h"
#include "unsorted/142ade1c0.h"
#include "unsorted/14312ceb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/144fde390.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452290f0.h"

int8_t class_14671dd30::vf1(struct s_143150eb0_1 *a2, void *a3)
{
    struct s_143150eb0_32 *v1;
    struct s_143150eb0_33 *v2;
    struct s_143150eb0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_143150ff0_0 *v7;
    struct s_143150ff0_0 *v9;
    uint64_t local_48;

    v1 = (struct s_143150eb0_32 *)a2->f0x18_64;
    if (v1 == NULL || (int32_t)v1->f0x43c_32 > 5) {
        return 0;
    }
    v2 = (struct s_143150eb0_33 *)v1->f0x90_64;
    if (v2 != NULL) {
        if (v2->f0x14_32 != 0 && v2->f0x24_32 != 0) {
            v3 = (struct s_143150eb0_34 *)sub_140c63fd0(v2);
            if (v3 == NULL) {
                return 0;
            }
            v4 = v3->f0x4_32;
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)v3->f0x8_64;
            v6 = 0;
            do {
                sub_14023e330(v1->f0x93c_32, ((void *)(v1->f0x940_64)), &local_48, *(uint32_u *)(((char *)(v5)) + v6 + 4), 1, 1, 0, 0);
                v7 = (struct s_143150ff0_0 *)local_48;
                if (v7 != NULL) {
                    v8 = sub_143150ff0(v7, a3, this->f0x8_32);
                    if ((uint8_t)v8 != 0) {
                        return 1;
                    }
                }
                v6 = v6 + 64;
            } while ((uint64_t)v4 << 6 != v6);
            return 0;
        }
    }
    sub_14023e330(v1->f0x93c_32, ((void *)(v1->f0x940_64)), &local_48, v1->f0x9a8_32, 1, 0, 0, 0);
    v9 = (struct s_143150ff0_0 *)local_48;
    if (v9 != NULL) {
        v8 = sub_143150ff0(v9, a3, this->f0x8_32);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143150ff0(struct s_143150ff0_0 *a1, void *a2, float a3)
{
    struct s_143150ff0_32 *v1;
    float v2, v10, v14;
    uint32_t v3, v5, v6, v7, v12, v17, v19, v21, v24, v40, v45, v67;
    void *v4, *v11, *v18, *v22, *v26, *v32, *v36, *v38, *v41, *v42, *v50;
    uint64_t v8, v15, v16, v20, v23, v25, v29, v30, v31, v34, v35, v39;
    struct s_143150ff0_37 *v9;
    struct s_143150ff0_38 *v13;
    v256_t v27, v28;
    bool v33, v37;
    struct s_143150ff0_34 *v43;
    struct s_143150ff0_35 *v44;
    uint128_t v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66;
    struct s_143150ff0_36 *v68;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[16];
    uint8_t local_3d8[128];
    uint8_t local_358[86];
    uint8_t local_2f8[16];
    uint8_t local_2e8[24];
    uint8_t local_2c8[480];

    if ((a1->f0x68_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_143150ff0_32 *)a1->f0x18_64;
    v2 = a3 * a3;
    if (a1->f0x3c_32 == 0) {
        *(ptr_u *)&local_3e8[8] = local_3d8;
        *(uint64_u *)local_3e8 = 16;
        v3 = v1->f0x4d0_32;
        v4 = (void *)v1->f0x4e0_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v8 != (uint64_t)(v3 & 0xfffffff) * 272) {
            local_3f0 = (uint64_t)a2;
            v9 = ((struct s_1400262f0_0 *)(((char *)(v4)) + (v8 + 16)));
            v10 = 3.4028235e38f;
            do {
                v11 = (void *)v9->f0x8_64;
                if (v11 != NULL) {
                    v12 = v9->f0x0_32;
                    if ((uint32_t)VCALL(v11, 6)(v11, v9, v8)   == 6) {
                        v13 = (struct s_143150ff0_38 *)sub_140c3a620(a1, v12);
                        if (v13 != NULL) {
                            if (9999999000.0f > v13->f0x28_f32 && 9999999000.0f > v13->f0x18_f32) {
                                v14 = v13->f0x8_f32;
                                if (!(v10 > v14)) {
                                    v15 = *(uint32_u *)&local_3e8[4];
                                    v14 = v10;
                                } else {
                                    *(uint32_u *)&local_3e8[4] = 0;
                                    v15 = 0;
                                }
                                if ((uint32_t)v15 != *(uint32_u *)local_3e8) {
                                    v16 = *(uint64_u *)&local_3e8[8];
                                } else {
                                    local_3f8 = (uint64_t)v13;
                                    v17 = ((uint32_t)v15 < 2 ? 1 : (uint32_t)v15 >> 1) + (uint32_t)v15;
                                    if (v17 < 17) {
                                        v16 = (uint64_t)local_3d8;
                                    } else {
                                        v16 = sub_144d9c140(8, (uint64_t)v17 << 3);
                                        v15 = *(uint32_u *)&local_3e8[4];
                                        v13 = (struct s_143150ff0_38 *)local_3f8;
                                    }
                                    if ((uint32_t)v15 != 0) {
                                        memcpy(((void *)(v16)), ((void *)(*(uint64_u *)&local_3e8[8])), (uint64_t)(uint32_t)v15 << 3);
                                        v13 = (struct s_143150ff0_38 *)local_3f8;
                                    }
                                    v18 = *(ptr_u *)&local_3e8[8];
                                    if (((v18 == NULL) | ((void *)local_3d8 == v18)) == 0) {
                                        sub_144d9c130(((uint64_t)(v18)));
                                        v13 = (struct s_143150ff0_38 *)local_3f8;
                                    }
                                    *(uint64_u *)&local_3e8[8] = v16;
                                    *(uint32_u *)local_3e8 = v17;
                                    v15 = *(uint32_u *)&local_3e8[4];
                                }
                                *(uint32_u *)&local_3e8[4] = v15 + 1;
                                *(ptr_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v13;
                                v10 = v14;
                            }
                        }
                    }
                }
                if (v6 == v5) {
                    v19 = v5;
                    goto continue_b53;
                }
                v19 = v6 + 1;
                for (;;) {
                    if (v19 >= v5) {
                        if (v19 == v5) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b53;
                    v19 = v19 + 1;
                }
                v19 = v5;
            continue_b53:
                v8 = (v19 & 0xf) << 4;
                v20 = v8 + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v4);
                v9 = (struct s_143150ff0_37 *)(v20 + 16);
                v6 = v19;
            } while (v20 != (uint64_t)(v1->f0x4d0_32 & 0xfffffff) * 272 + v1->f0x4e0_64);
            v21 = *(uint32_u *)&local_3e8[4];
            v22 = *(ptr_u *)&local_3e8[8];
            *(ptr_u *)&local_2e8[16] = local_2c8;
            *(uint64_u *)local_2e8 = 10;
            if (v21 == 0) {
                v23 = (uint64_t)local_2c8;
            } else {
                sub_1450fce70(a1, local_358, *(uint32_u *)(*(uint64_u *)v22 + 8));
                sub_143151750(((struct s_1400056a0_0 *)(local_2e8)), ((struct s_143151750_1 *)(v1)), ((void *)(*(uint64_u *)local_358)));
                v24 = *(uint32_u *)&local_3e8[4];
                if (v24 == 0) {
                    v23 = (uint64_t)local_2c8;
                } else {
                    local_3f8 = *(uint64_u *)&local_3e8[8];
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(local_3f8 + v25);
                        v27 = *(v256_u *)(((char *)(v26)) + 8);
                        v28 = *(v256_u *)(((char *)(v26)) + 40);
                        *(v256_u *)&local_358[54] = *(v256_u *)(((char *)(v26)) + 54);
                        *(v256_u *)&local_358[40] = v28;
                        *(v256_u *)&local_358[8] = v27;
                        *(ptr_u *)local_358 = (void *)&g_14671dde8;
                        *(uint128_t *)local_2f8 = 0;
                        sub_14312ef70(((struct s_140003fc0_0 *)(local_2f8)), ((struct s_1400095e0_32 *)(((char *)(v26)) + 96)));
                        v29 = sub_143152960(a1, ((uint64_t)(v1)), ((struct s_140014c20_0 *)(local_358)), ((void *)(local_3f0)), v2, ((uint64_t)(local_2e8)));
                        *(ptr_u *)local_358 = (void *)&g_14671dde8;
                        sub_140c41f70(((struct s_140003fc0_0 *)(local_2f8)));
                        v30 = *(uint64_u *)&local_2f8[8];
                        if (v30 != 0) {
                            sub_144d9c130(v30);
                        }
                        if ((uint8_t)v29 == 0) goto continue_143151603;
                        *(uint32_u *)&local_2e8[4] = 0;
                        v31 = *(uint64_u *)&local_2e8[16];
                        if (((v31 == 0) | ((uint64_t)local_2c8 == v31)) == 0) {
                            sub_144d9c130(v31);
                        }
                        *(uint32_u *)&local_3e8[4] = 0;
                        v32 = *(ptr_u *)&local_3e8[8];
                        v33 = (void *)local_3d8 == v32;
                        v34 = (uint64_t)local_3d8;
                        goto L_b74;
                    continue_143151603:
                        v25 = v25 + 8;
                    } while ((uint64_t)v24 << 3 != v25);
                    v23 = (uint64_t)local_2c8;
                }
            }
        } else {
            *(ptr_u *)&local_2e8[16] = local_2c8;
            *(uint32_u *)local_2e8 = 10;
            v23 = (uint64_t)local_2c8;
        }
        *(uint32_u *)&local_2e8[4] = 0;
        v35 = *(uint64_u *)&local_2e8[16];
        if (((v35 == 0) | (v23 == v35)) == 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_3e8[4] = 0;
        v36 = *(ptr_u *)&local_3e8[8];
        v37 = (void *)local_3d8 == v36;
    } else {
        sub_145100c20(((struct class_1463cda20 *)(*(uint64_u *)(*(uint64_u *)a1->f0x40_64 + 72))), local_3e8);
        v38 = *(ptr_u *)local_3e8;
        *(ptr_u *)&local_2e8[16] = local_2c8;
        *(uint64_u *)local_2e8 = 10;
        sub_143151750(((struct s_1400056a0_0 *)(local_2e8)), ((struct s_143151750_1 *)(v1)), v38);
        v39 = sub_1450fe3e0(((struct s_14023cbc0_0 *)(v1)));
        v40 = a1->f0x3c_32;
        if (v40 == 0) {
            *(uint32_u *)&local_2e8[4] = 0;
            v36 = *(ptr_u *)&local_2e8[16];
            v37 = (void *)local_2c8 == v36;
        } else {
            v41 = (void *)a1->f0x40_64;
            v42 = v41;
            do {
                v43 = ((struct s_143150ff0_34 *)(*(ptr_u *)(*(uint64_u *)v42 + 8)));
                if ((uint8_t)v39 != 0) {
                    v44 = (struct s_143150ff0_35 *)v43->f0x40_64;
                    if (v44 != NULL) {
                        v45 = *(uint32_u *)&local_2e8[4];
                        if (v45 == 0) goto continue_b16;
                        v46 = v44->f0x10_32;
                        v47 = v44->f0x14_32;
                        v48 = v44->f0x18_32;
                        v49 = *(uint128_t *)(((char *)(a2)) + 48);
                        v32 = *(ptr_u *)&local_2e8[16];
                        v34 = (uint64_t)v45 * 48 + (uint64_t)v32;
                        v50 = v32;
                        do {
                            v51 = *(uint128_t *)v50;
                            v52 = *(uint32_u *)(((char *)(v50)) + 12);
                            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                            v54 = *(uint128_t *)(((char *)(v50)) + 16);
                            v55 = *(uint128_t *)(((char *)(v50)) + 32);
                            v56 = v_fadd32x4(v51, v51);
                            v57 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                            v58 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                            v59 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                            v60 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
                            v61 = v_fmuladd32x4(v58, v56, v_fmul32x4(v59, v53));
                            v62 = v_fmuladd32x4(v_fneg32x4(v53), v60, v_fmul32x4(v57, v56));
                            v63 = v_fmuladd32x4(v_fneg32x4(v60), v58, v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v65 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3), v55), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3), v55), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v55, v_shuffle32x4(v62, v_shuffle32x4(v63, v61, 0, 5, 2, 3), 4, 5, 2, 3)), v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v54)))), v49);
                            v66 = v_fmul32x4(v65, v65);
                            if (v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
                                *(uint32_u *)&local_2e8[4] = 0;
                                v33 = (void *)local_2c8 == v32;
                                goto L_b74;
                            }
                            v50 = ((char *)(v50)) + 48;
                        } while ((uint64_t)v50 != v34);
                        goto continue_b16;
                    }
                }
                v67 = v43->f0x38_32;
                if (v67 == 0) goto continue_b16;
                v68 = (struct s_143150ff0_36 *)sub_140c3a620(a1, v67);
                if (v68 == NULL) goto continue_b16;
                if (!(9999999000.0f > v68->f0x28_f32) || !(9999999000.0f > v68->f0x18_f32)) goto continue_b16;
                v34 = sub_143152960(a1, ((uint64_t)(v1)), ((struct s_140014c20_0 *)(v68)), a2, v2, ((uint64_t)(local_2e8)));
                if ((uint8_t)v34 == 0) goto continue_b16;
                v32 = *(ptr_u *)&local_2e8[16];
                *(uint32_u *)&local_2e8[4] = 0;
                v33 = (void *)local_2c8 == v32;
                goto L_b74;
            continue_b16:
                v42 = ((char *)(v42)) + 8;
            } while ((uint64_t)v42 != (uint64_t)v41 + ((uint64_t)v40 << 3));
            *(uint32_u *)&local_2e8[4] = 0;
            v36 = *(ptr_u *)&local_2e8[16];
            v37 = (void *)local_2c8 == v36;
        }
    }
    if (((v36 == NULL) | v37) == 0) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    return 0;
L_b74:
    if (((v32 == NULL) | v33) != 0) {
    } else {
        sub_144d9c130(((uint64_t)(v32)));
    }
    return 1;
}

uint64_t sub_143151750(struct s_143151750_0 *a1, struct s_143151750_1 *a2, void *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v5, v6, v18, v87, v102, v105, v106, v164, v167, v168, v179, v183, v184, v187, v188, v194,
        v197, v198, v231, v232, v235, v236;
    uint64_t v3, v7, v11, v45, v51, v83, v103, v157, v165, v169, v170, v175, v176, v177, v180, v182, v185,
        v189, v190, v195, v200, v201, v229, v233, v237, v238;
    void *v4, *v8, *v10, *v16, *v22, *v52, *v53, *v101, *v107, *v166, *v172, *v186, *v192, *v199, *v202,
        *v234, *v240;
    v256_t v9, v191, v230, v239;
    uint128_t v12, v13, v14, v15, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v54, v55, v56,
        v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v158, v159, v160, v161, v162, v163, v171, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228;
    struct s_143151750_33 *v17;
    struct s_14024b510_1 *v59;
    struct s_143151750_34 *v100;
    struct s_143151750_35 *v104;
    struct s_143151750_36 *v173;
    struct s_143151750_37 *v174;
    struct s_143151750_38 *v178, *v181;
    struct s_143151750_39 *v193;
    struct s_143151750_40 *v196;
    uint8_t local_2d8[16];
    uint8_t local_2c8[32];
    uint8_t local_2a8[48];
    uint8_t local_278[144];
    uint8_t local_1e8[48];
    uint8_t local_1b8[96];
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = a2 != NULL;
    if (((a3 != NULL) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    sub_140382200(a2, local_118, ((uint64_t)(a3)));
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v5 < 11) {
            v6 = v2;
            v4 = ((char *)((void *)a1)) + 32;
        } else {
            v4 = (void *)sub_144d9c140(16, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
            v6 = a1->f0x4_32;
        }
        if (v6 != 0) {
            v7 = v6;
            memcpy(v4, ((void *)(a1->f0x10_64)), (v7 << 4) + (v7 << 5));
        }
        v8 = (void *)a1->f0x10_64;
        if (((v8 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v8)) == 0) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 + 1;
    v9 = *(v256_u *)local_118;
    v10 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 48;
    *(v256_u *)(((char *)(v10)) + 16) = *(v256_u *)&local_118[16];
    *(v256_u *)v10 = v9;
    VCALL(a3, 12)(a3, local_278);
    v11 = *(uint64_u *)local_278;
    *(ptr_u *)&local_2c8[24] = a3;
    if (v11 == 0) {
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0;
    } else {
        VCALL(a3, 12)(a3, local_1e8);
        v16 = *(ptr_u *)(*(uint64_u *)local_1e8 + 8);
        v12 = *(uint128_t *)(((char *)(v16)) + 16);
        v13 = *(uint128_t *)(((char *)(v16)) + 32);
        v14 = *(uint128_t *)(((char *)(v16)) + 48);
        v15 = *(uint128_t *)(((char *)(v16)) + 64);
    }
    v17 = (struct s_143151750_33 *)a2->f0x8_64;
    v18 = v17->f0x7c_32;
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
    if (v18 != 0) {
        v21 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v22 = (void *)v17->f0x80_64;
        v23 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
        *(ptr_u *)&local_2c8[16] = ((char *)((void *)a1)) + 32;
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
        v27 = v_fadd32x4(v26, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v31 = v_fadd32x4(v25, v30);
        v32 = v_fsub32x4(v30, v25);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
        v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
        v36 = v_fmuladd32x4(v12, v12, v_fmuladd32x4(v13, v13, v_fmul32x4(v14, v14)));
        v37 = (uint32_t)v33;
        v38 = (uint32_t)v12;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v41 = rsqrtps(v36);
        v42 = (uint32_t)v_fcmp_olt32x4(0, v27);
        v43 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v21) & v_fcmp_olt32x4(v40, v21), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v40), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v28, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
        *(uint128_t *)local_2d8 = v43;
        *(uint128_t *)&local_1b8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v36);
        v44 = v_fround_rtz32x4(v_fmul32x4(v20, v15));
        v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
        v46 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v44, u128(0xc2000000c2000000, 0xc2000000c2000000), v15), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v48 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_278[96] = v_shuffle64x2(v43, v48, 1, 2);
        *(uint128_t *)&local_278[128] = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
        v49 = v_shuffle32x4(v48, v43, 0, 5, 2, 7);
        v50 = v_shuffle32x4(v48, v43, 4, 1, 2, 7);
        *(uint128_t *)&local_278[112] = v_shuffle32x4(v49, v49, 3, 2, 5, 4);
        *(uint128_t *)&local_278[80] = v_shuffle32x4(v50, v50, 1, 0, 7, 6);
        v51 = 0;
        do {
            v52 = ((char *)(v22)) + v51;
            v53 = ((char *)(v52)) + 48;
            v54 = *(uint128_t *)v53;
            v55 = *(uint128_t *)(((char *)(v52)) + 64);
            v56 = *(uint128_t *)(((char *)(v52)) + 80);
            v57 = *(uint32_u *)(((char *)(v52)) + 68);
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = ((struct s_14024b510_1 *)(*(ptr_u *)(((char *)(v52)) + 24)));
            v60 = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
            v61 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v56, 0, 5, 2, 3);
            v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
            v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 6), v_shuffle32x4(v60, v60, 1, 2, 4, 5));
            v64 = v_fadd32x4(v63, v_shuffle32x4(v60, v60, 0, 1, 6, 4));
            v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v60, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = rsqrtps(v65);
            v67 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v54, 2, 0, 5, 4);
            v68 = v_fadd32x4(v62, v67);
            v69 = v_fsub32x4(v67, v62);
            v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v71 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
            v72 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
            v73 = (uint32_t)v70;
            v74 = v_fmuladd32x4(v56, v56, v_fmuladd32x4(v55, v55, v_fmul32x4(v54, v54)));
            v75 = *(uint32_u *)v53;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = *(uint32_u *)(((char *)(v52)) + 88);
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = *(uint128_t *)(((char *)(v52)) + 96);
            v80 = (uint32_t)v_fcmp_olt32x4(0, v64);
            v81 = v_select32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v_shuffle32x4(v69, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v76, v78) & v_fcmp_olt32x4(v58, v78), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v58), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
            *(uint128_t *)local_1e8 = v81;
            v82 = v_fround_rtz32x4(v_fmul32x4(v20, v79));
            v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
            v84 = rsqrtps(v74);
            v85 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v82, u128(0xc2000000c2000000, 0xc2000000c2000000), v79), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
            *(uint128_t *)&local_1e8[16] = v85;
            v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v74);
            *(uint128_t *)&local_1e8[32] = v86;
            if (v59 == NULL) {
                v87 = *(uint32_u *)(((char *)(v52)) + 120);
                if (v87 == 0) {
                    v88 = v_fmul32x4(v86, *(uint128_u *)&local_278[128]);
                    v89 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                    *(uint128_t *)&local_1b8[48] = v85;
                    v90 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
                    v91 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
                    v92 = v_fadd32x4(v91, v91);
                    v93 = v_shuffle32x4(v81, v81, 3, 3, 7, 7);
                    v94 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v93, v92, v_fadd32x4(v88, v85)), v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89))), *(uint128_u *)&local_1b8[48], 0, 1, 2, 7);
                    v95 = v_fround_rtz32x4(v_fmul32x4(v20, v94));
                    v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
                    v97 = (uint32_t)v81;
                    v98 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), *(uint128_u *)&local_278[80], v_fmuladd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), *(uint128_u *)&local_278[96], v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)&local_278[112], v_fmul32x4(v93, *(uint128_u *)local_2d8))));
                    v99 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v95, u128(0xc2000000c2000000, 0xc2000000c2000000), v94), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v94), 0, 1, 2, 7);
                } else {
                    sub_140240750(((struct class_1463cd830 *)(a2)), local_2c8, v87, 1, 0);
                    v100 = ((struct s_140f49760_32 *)(*(ptr_u *)local_2c8));
                    if (v100 == NULL) goto continue_b40;
                    v101 = (void *)v100->f0x8_64;
                    if (v101 == NULL) goto continue_b40;
                    if ((uint8_t)sub_140607730(v101) == 0) goto continue_b40;
                    v102 = v100->f0x110_32;
                    v103 = (uint64_t)v102 & 0x1ffff;
                    if (v103 == 0x1ffff) goto continue_b40;
                    v104 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3))));
                    if (v104 == NULL) goto continue_b40;
                    v105 = *(uint32_u *)(v104->f0x28_64 + (v103 << 2));
                    if (((v105 >> 17) & 0x3ff) != v102 >> 22 || (v106 = v104->f0x30_32, (v105 & v106) != v106)) goto continue_b40;
                    v107 = (void *)v104->f0x0_64;
                    if (v107 == NULL) goto continue_b40;
                    sub_1452290f0(((struct s_141c96c90_0 *)(local_278)), local_1e8, ((struct class_1462e6510 *)(((char *)(v107)) + (uint32_t)v103 * v104->f0x8_32)), *(uint32_u *)(((char *)(v52)) + 128));
                    sub_144fde390(((struct s_140380920_0 *)(local_278)), local_2a8, 0);
                    v86 = *(uint128_t *)&local_2a8[32];
                    v108 = *(uint128_t *)local_2a8;
                    v109 = *(uint128_t *)&local_2a8[16];
                    v110 = *(uint32_u *)&local_2a8[12];
                    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                    v112 = v_fmul32x4(v86, *(uint128_u *)&local_278[128]);
                    v113 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                    *(uint128_t *)&local_1b8[64] = v109;
                    v114 = *(uint32_u *)&local_2a8[4];
                    v115 = *(uint32_u *)local_2a8;
                    v116 = v_fneg32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7));
                    v117 = v_fmuladd32x4(v116, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v113, v_shuffle32x4(v112, v112, 2, 0, 5, 7)));
                    v118 = v_fadd32x4(v117, v117);
                    v119 = *(uint32_u *)&local_2a8[8];
                    v120 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v111, v118, v_fadd32x4(v112, v109)), v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v113))), *(uint128_u *)&local_1b8[64], 0, 1, 2, 7);
                    v121 = v_fround_rtz32x4(v_fmul32x4(v20, v120));
                    v122 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v121));
                    v98 = v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)&local_278[80], v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)&local_278[96], v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_278[112], v_fmul32x4(v111, *(uint128_u *)local_2d8))));
                    v99 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v121, u128(0xc2000000c2000000, 0xc2000000c2000000), v120), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v120), 0, 1, 2, 7);
                }
            } else {
                *(v256_u *)local_278 = v256(0, 0, 0, 0);
                *(v256_u *)&local_278[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_278 = 0x3f800000;
                *(uint32_u *)&local_278[20] = 0x3f800000;
                *(uint32_u *)&local_278[40] = 0x3f800000;
                if ((uint8_t)sub_14024b510(((struct class_1463cd830 *)(a2)), v59, ((struct s_1400847e0_1 *)(local_278))) == 0) goto continue_b40;
                v123 = *(uint128_t *)local_278;
                v124 = *(uint128_t *)&local_278[16];
                v125 = *(uint128_t *)&local_278[32];
                v126 = *(uint32_u *)&local_278[20];
                v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
                v128 = v_shuffle32x4(v125, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 6), v_shuffle32x4(v128, v128, 1, 2, 4, 5));
                v130 = v_fadd32x4(v129, v_shuffle32x4(v128, v128, 0, 1, 6, 4));
                v131 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v128, v129), v130, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v132 = rsqrtps(v131);
                v133 = v_shuffle32x4(v_shuffle32x4(v123, v124, 4, 5, 2, 3), v125, 0, 5, 2, 3);
                v134 = v_shuffle32x4(v133, v133, 1, 2, 4, 4);
                v135 = v_shuffle32x4(v_shuffle32x4(v124, v125, 4, 5, 2, 3), v123, 2, 0, 5, 4);
                v136 = v_fadd32x4(v135, v134);
                v137 = v_fsub32x4(v135, v134);
                v138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v139 = v_shuffle32x4(v136, v137, 4, 1, 2, 3);
                v140 = v_shuffle32x4(v136, v137, 0, 5, 2, 3);
                v141 = *(uint128_t *)&local_278[48];
                v142 = (uint32_t)v138;
                v143 = v_fmuladd32x4(v125, v125, v_fmuladd32x4(v124, v124, v_fmul32x4(v123, v123)));
                v144 = *(uint32_u *)local_278;
                v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                v146 = rsqrtps(v143);
                v147 = *(uint32_u *)&local_278[40];
                v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                v149 = (uint32_t)v_fcmp_olt32x4(0, v130);
                v150 = v_select32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), v_shuffle32x4(v137, v131, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v145, v148) & v_fcmp_olt32x4(v127, v148), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v136, v137, 1, 0, 6, 6), v131, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v145, v127), v_fmul32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v140, v140, 1, 2), v131, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v139, v139, 0, 2, 5, 4), v131, 4, 1, 2, 3)))));
                v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v143);
                v151 = v_fmul32x4(v86, *(uint128_u *)&local_278[128]);
                v152 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
                v153 = v_fneg32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7));
                v154 = v_fmuladd32x4(v153, v_shuffle32x4(v151, v151, 1, 2, 4, 7), v_fmul32x4(v152, v_shuffle32x4(v151, v151, 2, 0, 5, 7)));
                v155 = v_fadd32x4(v154, v154);
                v156 = v_fround_rtz32x4(v_fmul32x4(v20, v141));
                v157 = v_truncsats32to16x4(v_ftosi_rtz32x4(v156));
                v158 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v156), u128(0x4200000042000000, 0x4200000042000000), v141), 4, 5, 2, 3), ((uint128_t)v157 << 64) | v157, 0, 1, 2, 4);
                v159 = v_shuffle32x4(v150, v150, 3, 3, 7, 7);
                *(uint128_t *)&local_1b8[80] = v158;
                v160 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v159, v155, v_fadd32x4(v151, v158)), v_fmuladd32x4(v153, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v152))), *(uint128_u *)&local_1b8[80], 0, 1, 2, 7);
                v161 = v_fround_rtz32x4(v_fmul32x4(v20, v160));
                v162 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v161));
                v163 = (uint32_t)v150;
                v98 = v_fmuladd32x4(v_shuffle32x4(v150, v150, 2, 2, 6, 6), *(uint128_u *)&local_278[80], v_fmuladd32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), *(uint128_u *)&local_278[96], v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), *(uint128_u *)&local_278[112], v_fmul32x4(v159, *(uint128_u *)local_2d8))));
                v99 = v_shuffle32x4(v_shuffle32x4(v160, v_fmuladd32x4(v_fneg32x4(v161), u128(0x4200000042000000, 0x4200000042000000), v160), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v160), 0, 1, 2, 7);
            }
            v164 = a1->f0x4_32;
            if (v164 != a1->f0x0_32) {
                v165 = v164;
                v166 = (void *)a1->f0x10_64;
            } else {
                v167 = (v164 < 2 ? 1 : v164 >> 1) + v164;
                if (v167 < 11) {
                    v168 = v164;
                    v166 = *(ptr_u *)&local_2c8[16];
                } else {
                    v166 = (void *)sub_144d9c140(16, ((uint64_t)v167 << 4) + ((uint64_t)v167 << 5));
                    v168 = a1->f0x4_32;
                }
                if (v168 != 0) {
                    v169 = v168;
                    memcpy(v166, ((void *)(a1->f0x10_64)), (v169 << 4) + (v169 << 5));
                }
                v170 = a1->f0x10_64;
                if (((v170 == 0) | (*(uint64_u *)&local_2c8[16] == v170)) == 0) {
                    sub_144d9c130(v170);
                }
                a1->f0x10_64 = (uint64_t)v166;
                a1->f0x0_32 = v167;
                v165 = a1->f0x4_32;
            }
            v171 = v_fmul32x4(v86, *(uint128_u *)&local_1b8[32]);
            a1->f0x4_32 = v165 + 1;
            v172 = ((char *)(v166)) + (uint64_t)(uint32_t)v165 * 48;
            *(uint128_t *)v172 = v98;
            *(uint128_t *)(((char *)(v172)) + 16) = v99;
            *(uint128_t *)(((char *)(v172)) + 32) = v171;
        continue_b40:
            v51 = v51 + 240;
        } while ((uint64_t)v18 * 240 != v51);
    }
    v173 = ((struct s_143151750_36 *)(*(ptr_u *)&local_2c8[24]));
    v174 = (struct s_143151750_37 *)v173->f0x8_64;
    if (v174->f0x1c_32 == 0) {
        return (uint64_t)v174;
    }
    *(ptr_u *)&local_2c8[8] = a2;
    *(ptr_u *)local_2d8 = ((char *)((void *)a1)) + 32;
    v175 = 48;
    v176 = 0;
    do {
        v177 = v174->f0x20_64 + v175;
        sub_140240750(((struct class_1463cd830 *)(a2)), local_278, *(uint32_u *)(v177 - 24), 1, 0);
        v178 = ((struct s_140240890_32 *)(*(ptr_u *)local_278));
        if (v178 == NULL) {
            v179 = *(uint32_u *)(v177 - 8);
            if (v179 == 0) goto continue_b79;
            v180 = v179;
            v181 = NULL;
        } else {
            v182 = VCALL(v178, 6)(v178);
            v183 = *(uint32_u *)(v177 - 8);
            v181 = (uint32_t)v182 != 24 ? NULL : v178;
            if (v183 == 0) {
                if (v181 == NULL) goto continue_b79;
                sub_1403839b0(v181, local_278, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v184 = a1->f0x4_32;
                if (v184 != a1->f0x0_32) {
                    v185 = v184;
                    v186 = (void *)a1->f0x10_64;
                } else {
                    v187 = (v184 < 2 ? 1 : v184 >> 1) + v184;
                    if (v187 < 11) {
                        v188 = v184;
                        v186 = *(ptr_u *)local_2d8;
                    } else {
                        v186 = (void *)sub_144d9c140(16, ((uint64_t)v187 << 4) + ((uint64_t)v187 << 5));
                        v188 = a1->f0x4_32;
                    }
                    if (v188 != 0) {
                        v189 = v188;
                        memcpy(v186, ((void *)(a1->f0x10_64)), (v189 << 4) + (v189 << 5));
                    }
                    v190 = a1->f0x10_64;
                    if (((v190 == 0) | (*(uint64_u *)local_2d8 == v190)) == 0) {
                        sub_144d9c130(v190);
                    }
                    a1->f0x10_64 = (uint64_t)v186;
                    a1->f0x0_32 = v187;
                    v185 = a1->f0x4_32;
                }
                a1->f0x4_32 = v185 + 1;
                v191 = *(v256_u *)local_278;
                v192 = ((char *)(v186)) + (uint64_t)(uint32_t)v185 * 48;
                *(v256_u *)(((char *)(v192)) + 16) = *(v256_u *)&local_278[16];
                *(v256_u *)v192 = v191;
                goto continue_b79;
            }
            v180 = v183;
        }
        sub_1402499a0(((struct class_1463cd830 *)(a2)), local_2c8, v180, 1, 0);
        v193 = ((struct s_14023f840_35 *)(*(ptr_u *)local_2c8));
        if (v193 != NULL) {
            if ((uint8_t)VCALL(v193, 18)(v193)   != 0) {
                v194 = v193->f0x110_32;
                v195 = (uint64_t)v194 & 0x1ffff;
                if (v195 != 0x1ffff) {
                    v196 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v194 >> 17) & 0x1f) << 3))));
                    if (v196 != NULL) {
                        v197 = *(uint32_u *)(v196->f0x28_64 + (v195 << 2));
                        if (((v197 >> 17) & 0x3ff) == v194 >> 22 && (v198 = v196->f0x30_32, (v197 & v198) == v198)) {
                            v199 = (void *)v196->f0x0_64;
                            if (v199 != NULL) {
                                v200 = (uint32_t)v195 * v196->f0x8_32;
                                v201 = *(uint32_u *)v177;
                                *(uint64_u *)local_1e8 = 0;
                                *(uint64_u *)&local_1e8[8] = 0x3f80000000000000;
                                *(uint128_t *)&local_1e8[16] = 0;
                                v202 = ((char *)(v199)) + v200;
                                *(uint64_u *)&local_1e8[32] = 0x3f8000003f800000;
                                *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
                                sub_1452290f0(((struct s_141c96c90_0 *)(local_278)), local_1e8, ((struct class_1462e6510 *)(v202)), v201);
                                *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_2a8[12] = 0x3f800000;
                                *(uint64_u *)&local_2a8[32] = 0x3f8000003f800000;
                                *(uint64_u *)&local_2a8[40] = 0x3f8000003f800000;
                                if (v181 != NULL) {
                                    if ((v181->f0x1d4_32 & 0xfffffffd) != 0) goto L_b78;
                                    sub_140659390(v181, ((struct s_140659390_1 *)(local_158)), 0);
                                    v203 = *(uint128_t *)local_158;
                                    v204 = *(uint128_t *)&local_158[16];
                                    v205 = *(uint128_t *)&local_158[32];
                                    v206 = *(uint32_u *)&local_158[40];
                                    v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
                                    v208 = *(uint128_t *)&local_158[48];
                                    v209 = v_shuffle32x4(v205, v_shuffle32x4(v203, v204, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 6), v_shuffle32x4(v209, v209, 1, 2, 4, 5));
                                    v211 = v_fadd32x4(v210, v_shuffle32x4(v209, v209, 0, 1, 6, 4));
                                    v212 = (uint32_t)v_fcmp_olt32x4(0, v211);
                                    v213 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v209, v210), v211, 0, 1, 2, 7));
                                    v214 = rsqrtps(v213);
                                    v215 = v_shuffle32x4(v_shuffle32x4(v204, v205, 4, 5, 2, 3), v203, 2, 0, 5, 4);
                                    v216 = v_shuffle32x4(v_shuffle32x4(v203, v204, 4, 5, 2, 3), v205, 0, 5, 2, 3);
                                    v217 = v_shuffle32x4(v216, v216, 1, 2, 4, 4);
                                    v218 = v_fadd32x4(v215, v217);
                                    v219 = v_fsub32x4(v215, v217);
                                    v220 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v221 = v_shuffle32x4(v218, v219, 4, 1, 2, 3);
                                    v222 = v_shuffle32x4(v218, v219, 0, 5, 2, 3);
                                    v223 = (uint32_t)v220;
                                    v224 = *(uint32_u *)local_158;
                                    v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
                                    v226 = *(uint32_u *)&local_158[20];
                                    v227 = v_shuffle32x4(v226, v226, 0, 0, 0, 0);
                                    *(uint128_t *)local_2a8 = v_select32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v220, v220, 3, 3, 7, 7), v_shuffle32x4(v219, v213, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v227, v207) & v_fcmp_olt32x4(v225, v207), v_fmul32x4(v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v218, v219, 1, 0, 6, 6), v213, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v225, v227), v_fmul32x4(v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v222, v222, 1, 2), v213, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v221, v221, 0, 2, 5, 4), v213, 4, 1, 2, 3), v_shuffle32x4(v223, v223, 0, 0, 0, 0)))));
                                    v228 = v_fround_rtz32x4(v_fmul32x4(v20, v208));
                                    v229 = v_truncsats32to16x4(v_ftosi_rtz32x4(v228));
                                    *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v228, u128(0xc2000000c2000000, 0xc2000000c2000000), v208), 4, 5, 2, 3), ((uint128_t)v229 << 64) | v229, 0, 1, 2, 4);
                                }
                                sub_1452290f0(((struct s_141c96c90_0 *)(local_1e8)), local_2a8, ((struct class_1462e6510 *)(v202)), *(uint32_u *)v177);
                                v230 = *(v256_u *)&local_1e8[16];
                                *(v256_u *)local_278 = *(v256_u *)local_1e8;
                                *(v256_u *)&local_278[16] = v230;
                                sub_144fdafd0(((struct s_142b7ddb0_1 *)(&local_278[48])), ((struct s_142b7ddb0_1 *)(local_1b8)));
                                v231 = *(uint32_u *)&local_1b8[27];
                                *(uint32_u *)&local_278[72] = *(uint32_u *)&local_1b8[24];
                                *(uint32_u *)&local_278[75] = v231;
                                sub_144fde390(((struct s_140380920_0 *)(local_278)), local_1e8, 0);
                                v232 = a1->f0x4_32;
                                if (v232 != a1->f0x0_32) {
                                    v233 = v232;
                                    v234 = (void *)a1->f0x10_64;
                                    a2 = ((struct s_143151750_1 *)(*(ptr_u *)&local_2c8[8]));
                                } else {
                                    v235 = (v232 < 2 ? 1 : v232 >> 1) + v232;
                                    if (v235 < 11) {
                                        v236 = v232;
                                        v234 = *(ptr_u *)local_2d8;
                                    } else {
                                        v234 = (void *)sub_144d9c140(16, ((uint64_t)v235 << 4) + ((uint64_t)v235 << 5));
                                        v236 = a1->f0x4_32;
                                    }
                                    a2 = ((struct s_143151750_1 *)(*(ptr_u *)&local_2c8[8]));
                                    if (v236 != 0) {
                                        v237 = v236;
                                        memcpy(v234, ((void *)(a1->f0x10_64)), (v237 << 4) + (v237 << 5));
                                    }
                                    v238 = a1->f0x10_64;
                                    if (((v238 == 0) | (*(uint64_u *)local_2d8 == v238)) == 0) {
                                        sub_144d9c130(v238);
                                    }
                                    a1->f0x10_64 = (uint64_t)v234;
                                    a1->f0x0_32 = v235;
                                    v233 = a1->f0x4_32;
                                }
                                a1->f0x4_32 = v233 + 1;
                                v239 = *(v256_u *)local_1e8;
                                v240 = ((char *)(v234)) + (uint64_t)(uint32_t)v233 * 48;
                                *(v256_u *)(((char *)(v240)) + 16) = *(v256_u *)&local_1e8[16];
                                *(v256_u *)v240 = v239;
                            }
                        }
                    }
                }
            }
        }
    L_b78:
        v173 = ((struct s_143151750_36 *)(*(ptr_u *)&local_2c8[24]));
    continue_b79:
        v174 = (struct s_143151750_37 *)v173->f0x8_64;
        v176 = v176 + 1;
        v175 = v175 + 56;
    } while (v176 < v174->f0x1c_32);
    return (uint64_t)v174;
}

int8_t sub_143152960(struct s_1450fce70_0 *a1, uint64_t a2, struct s_143152960_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    float v1;
    struct s_143152960_32 *v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v5, *v10;
    uint64_t v9, v26;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint64_t local_d0;
    uint8_t local_c8[48];

    v1 = as_f32(a5);
    v2 = (struct s_143152960_32 *)a6;
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    sub_14199d900(local_c8, a3, 0);
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = *(uint128_t *)&local_c8[16];
        v5 = (void *)v2->f0x10_64;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = *(uint128_t *)(((char *)(a4)) + 48);
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v5)) + v9;
            v11 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v4), *(uint128_u *)(((char *)(v10)) + 32));
            v12 = *(uint128_t *)v10;
            v13 = *(uint128_t *)(((char *)(v10)) + 16);
            v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v15 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
            v16 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v14));
            v17 = v_fadd32x4(v16, v16);
            v18 = *(uint32_u *)(((char *)(v10)) + 12);
            local_118 = v13;
            v19 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v11, v13)), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))), local_118, 0, 1, 2, 7);
            v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v19));
            v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22), v8);
            v25 = v_fmul32x4(v24, v24);
            if (v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) break;
            v9 = v9 + 48;
            if (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) == v9) {
                return 0;
            }
        }
        return 1;
    }
    sub_1450fce70(a1, &local_d0, a3->f0x8_32);
    v26 = local_d0;
    if (v26 == 0) {
        sub_1450fcbe0(((void *)(a2)), local_108);
    } else {
        sub_140382200(((void *)(a2)), local_108, v26);
    }
    v27 = *(uint128_t *)&local_c8[16];
    v28 = *(uint128_t *)local_108;
    v29 = *(uint128_t *)&local_108[16];
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v27), *(uint128_u *)&local_108[32]);
    v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v33 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
    v34 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v32));
    v35 = v_fadd32x4(v34, v34);
    v36 = *(uint32_u *)&local_108[12];
    local_128 = v29;
    v37 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fadd32x4(v31, v29)), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32))), local_128, 0, 1, 2, 7);
    v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38), v37));
    v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    v41 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v41), *(uint128_u *)(((char *)(a4)) + 48));
    v44 = v_fmul32x4(v43, v43);
    if (v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
