#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145065a00.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a1510.h"
#include "unsorted/1401a1530.h"
#include "unsorted/1401a1630.h"
#include "unsorted/140b22650.h"
#include "unsorted/140cf2a00.h"
#include "unsorted/14249d6e0.h"
#include "unsorted/14249d8f0.h"
#include "unsorted/1448dd6e0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f64580.h"
#include "unsorted/144f65350.h"
#include "unsorted/1450680e0.h"
#include "unsorted/14536bbd0.h"

uint64_t sub_145065a00(struct s_145065a00_0 *a1, uint32_t a2, struct s_145065ec0_1 *a3, struct s_145065a00_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v14, v19, v29, v30, v35, v36, v38;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v18, v20, v23, v24, v25, v27, v28, v31, v32, v34, v37;
    void *v8, *v16, *v21, *v33;
    uint8_t v12, v13;
    bool v15;
    struct s_1401a1530_0 *v17;
    int32_t v22;
    v256_t v26;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[176];

    if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 560)) == 0) {
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    sub_1401a1510(a4->f0x0_64, a4->f0x8_32, local_f8);
    v1 = a1->f0x28_32;
    v2 = ((uint64_t)a2 << 32) | *(uint32_u *)local_f8;
    if (v1 != 0 && v2 != 0) {
        v3 = v1 - 1;
        v4 = ((a2 >> 1) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x30_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (((v9 == v2) | (v9 == 0)) == 0) {
            for (;;) {
                v7 = (uint32_t)(((v7 << 4) + (v5 + 16) - v5) >> 4) & v3;
                v10 = v7 << 4;
                v8 = (void *)(v5 + v10);
                v11 = *(uint64_u *)v8;
                v12 = v11 != 0;
                if ((v12 & (v11 != v2)) == 0) {
                    v13 = v12;
                    break;
                }
            }
        } else {
            v13 = v9 != 0;
        }
        if (v13 != 0) {
            v14 = ((uint64_t)v8 - v5) >> 4;
            for (;;) {
                v15 = v1 == v14;
                if (v15) break;
                v16 = (void *)(v5 + ((uint64_t)v14 << 4));
                if (*(uint64_u *)v16 == 0) goto continue_145065df3;
                if (v15) break;
                v17 = (struct s_1401a1530_0 *)(a1->f0x850_64 + (uint64_t)*(uint32_u *)(v16 + 8) * 176);
                sub_145065ec0(v17, a3);
                v18 = *(uint8_t *)((void *)v17 + 168);
                goto L_b12;
            continue_145065df3:
                v14 = v14 + 1;
            }
        }
    }
    *(v256_u *)&local_f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_14536c310(local_f8);
    *(uint8_t *)&local_f8[169] = 0;
    v19 = a1->f0x844_32;
    if (v19 == a1->f0x840_32) {
        sub_1448dfc20((void *)a1 + 2112, (v19 > 1 ? v19 >> 1 : 1) + v19);
        v20 = a1->f0x844_32;
    } else {
        v20 = v19;
    }
    v21 = (void *)a1->f0x850_64;
    a1->f0x844_32 = v20 + 1;
    v17 = v21 + (uint64_t)(uint32_t)v20 * 176;
    if (v21 != NULL) {
        *(uint64_u *)((void *)v17 + 16) = *(uint64_u *)&local_f8[16];
        *(uint128_t *)v17 = *(uint128_t *)local_f8;
        v22 = *(uint32_u *)&local_f8[120];
        *(uint32_u *)((void *)v17 + 120) = v22;
        if (v22 != 0) {
            v23 = 0;
            for (;;) {
                v24 = (uint64_t)&local_f8[24] + v23;
                v25 = (uint64_t)v17 + 24 + v23;
                *(uint32_u *)(v25 + 8) = *(uint32_u *)(v24 + 8);
                *(uint64_u *)v25 = *(uint64_u *)v24;
                v23 = v23 + 12;
                if ((uint64_t)(((int64_t)v22 << 2) + ((int64_t)v22 << 3)) == v23) break;
            }
        }
        *(uint32_u *)((void *)v17 + 124) = *(uint32_u *)&local_f8[124];
        v26 = *(v256_u *)&local_f8[128];
        *(v256_u *)((void *)v17 + 138) = *(v256_u *)&local_f8[138];
        *(v256_u *)((void *)v17 + 128) = v26;
        v20 = a1->f0x844_32 - 1;
    }
    v27 = ((a2 >> 1) ^ v2) * 0xff51afd7ed558ccd;
    v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v29 = a1->f0x28_32;
        if (v29 == 0) goto continue_b42;
        v30 = v29 - 1;
        v31 = a1->f0x30_64;
        v32 = v30 & ((uint32_t)(v28 >> 33) ^ (uint32_t)v28);
        v33 = (void *)(v31 + (v32 << 4));
        v34 = *(uint64_u *)v33;
        if (v34 != v2) {
            while (v34 != 0) {
                v32 = (uint32_t)(((uint64_t)v33 - v31 + 16) >> 4) & v30;
                v33 = (void *)(v31 + (v32 << 4));
                v34 = *(uint64_u *)v33;
                if (v34 == v2) goto L_b40;
            }
            if (a1->f0x2c_32 == v29 * 75 / 100) goto continue_b42;
            *(uint64_u *)v33 = v2;
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            v31 = a1->f0x30_64;
            v35 = (uint32_t)(((uint64_t)v33 - v31) >> 4);
            v36 = a1->f0x28_32;
            if (v36 == v35) {
                v37 = v35;
                break;
            }
            v37 = v35;
            for (;;) {
                if (*(uint64_u *)(v31 + ((uint64_t)(uint32_t)v37 << 4)) != 0) goto break_b33;
                v38 = (uint32_t)v37 + 1;
                if (v36 == v38) {
                    v37 = v36;
                    goto break_b33;
                }
                v37 = v38;
            }
        }
        for (;;) {
        L_b40:
            if (v29 == (uint32_t)v32) break;
            v37 = (uint32_t)v32;
            if (*(uint64_u *)(v31 + (v37 << 4)) != 0) goto break_b33;
            v32 = (uint32_t)v32 + 1;
        }
        v37 = v29;
        break;
    continue_b42:
        local_108 = v20;
        sub_1448dfe60((void *)a1 + 40, v29 << 1, __noarg, __noarg);
        v20 = local_108;
    }
break_b33:
    *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v37 << 4) + 8) = v20;
    sub_1401a1510(a4->f0x0_64, a4->f0x8_32, &local_fc);
    sub_1401a1530(v17, a1->f0x18_64, a2, local_fc);
    sub_145065ec0(v17, a3);
    v18 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)((void *)v17 + 168);
L_b12:
    if ((uint8_t)v18 != 1) {
        return (uint8_t)v18 != 0 ? (uint64_t)v17 : 0;
    }
    if ((uint8_t)sub_144da4370((v18 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 561)) != 0) {
        sub_145065eb0(v17, a4);
        if (a5 == 0) {
            return (uint64_t)v17;
        }
        sub_145066330(v17, a5);
    }
    return (uint64_t)v17;
}

void sub_145065eb0(struct s_145066400_0 *a1, struct s_1450660f0_1 *a2)
{
    sub_1450660f0(a1, a2); return;
}

void sub_145065ec0(struct s_145065ec0_0 *a1, struct s_145065ec0_1 *a2)
{
    float v1;
    uint8_t v2;
    struct s_145065ec0_33 *v3;
    struct s_145065ec0_34 *v4;
    int32_t v5, v9, v13, v18;
    uint64_t v6, v7, v8, v10, v11, v12, v14, v15, v16, v19, v20, v21;
    struct s_145065ec0_32 *v17;
    uint32_t v22;

    v1 = a2->f0xc_f32 - a2->f0x8_f32;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1))) {
        if (a1->f0xa9_8 != 1) {
            v2 = 0;
            a1->f0xa8_8 = v2;
            return;
        }
        v3 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 128);
        v4 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 128);
        if (v3 == NULL || v4 == NULL) {
            if (v3 != NULL) {
                a1->f0x10_64 = v3->f0x10_64;
                *(uint128_t *)a1 = *(uint128_t *)v3;
                if ((void *)v3 != a1) {
                    v5 = v3->f0x78_32;
                    a1->f0x78_32 = v5;
                    if (v5 != 0) {
                        v6 = 0;
                        do {
                            v7 = (uint64_t)v3 + 24 + v6;
                            v8 = (uint64_t)a1 + 24 + v6;
                            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v7 + 8);
                            *(uint64_u *)v8 = *(uint64_u *)v7;
                            v6 = v6 + 12;
                        } while ((uint64_t)(((int64_t)v5 << 2) + ((int64_t)v5 << 3)) != v6);
                    }
                }
                a1->f0x7c_32 = v3->f0x7c_32;
                sub_1401a1630(a2->f0x10_32, a1);
            } else {
                if (v4 == NULL) {
                    v2 = 0;
                    a1->f0xa8_8 = v2;
                    return;
                }
                a1->f0x10_64 = v4->f0x10_64;
                *(uint128_t *)a1 = *(uint128_t *)v4;
                if ((void *)v4 != a1) {
                    v9 = v4->f0x78_32;
                    a1->f0x78_32 = v9;
                    if (v9 != 0) {
                        v10 = 0;
                        do {
                            v11 = (uint64_t)v4 + 24 + v10;
                            v12 = (uint64_t)a1 + 24 + v10;
                            *(uint32_u *)(v12 + 8) = *(uint32_u *)(v11 + 8);
                            *(uint64_u *)v12 = *(uint64_u *)v11;
                            v10 = v10 + 12;
                        } while ((uint64_t)(((int64_t)v9 << 2) + ((int64_t)v9 << 3)) != v10);
                    }
                }
                a1->f0x7c_32 = v4->f0x7c_32;
                sub_14249d8f0(a2->f0x10_32, a1);
            }
        } else {
            a1->f0x10_64 = v3->f0x10_64;
            *(uint128_t *)a1 = *(uint128_t *)v3;
            if ((void *)v3 != a1) {
                v13 = v3->f0x78_32;
                a1->f0x78_32 = v13;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        v15 = (uint64_t)v3 + 24 + v14;
                        v16 = (uint64_t)a1 + 24 + v14;
                        *(uint32_u *)(v16 + 8) = *(uint32_u *)(v15 + 8);
                        *(uint64_u *)v16 = *(uint64_u *)v15;
                        v14 = v14 + 12;
                    } while ((uint64_t)(((int64_t)v13 << 2) + ((int64_t)v13 << 3)) != v14);
                }
            }
            a1->f0x7c_32 = v3->f0x7c_32;
            sub_14536cf10(a2->f0x10_32, a1, v4);
        }
    } else {
        v17 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 128);
        if (v17 == NULL) {
            v2 = 0;
            a1->f0xa8_8 = v2;
            return;
        }
        a1->f0x10_64 = v17->f0x10_64;
        *(uint128_t *)a1 = *(uint128_t *)v17;
        if ((void *)v17 != a1) {
            v18 = v17->f0x78_32;
            a1->f0x78_32 = v18;
            if (v18 != 0) {
                v19 = 0;
                do {
                    v20 = (uint64_t)v17 + 24 + v19;
                    v21 = (uint64_t)a1 + 24 + v19;
                    *(uint32_u *)(v21 + 8) = *(uint32_u *)(v20 + 8);
                    *(uint64_u *)v21 = *(uint64_u *)v20;
                    v19 = v19 + 12;
                } while ((uint64_t)(((int64_t)v18 << 2) + ((int64_t)v18 << 3)) != v19);
            }
        }
        v22 = v17->f0x7c_32;
        a1->f0x7c_32 = v22;
    }
    v2 = 1;
    a1->f0xa8_8 = v2;
    return;
}

void sub_1450660f0(struct s_145066400_0 *a1, struct s_1450660f0_1 *a2)
{
    struct s_1450660f0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint128_t v7, v8;
    uint128_t local_88;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1450660f0_32 *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(v1->f0x8_64)) {
        local_88 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = (void *)v1->f0x0_64;
        v4 = *(uint64_u *)(v3 + 240);
        if (v4 != (uint64_t)sub_144e05fe0) {
            v5 = ((fn_t)v4)(v1, v2);
            v3 = (void *)v1->f0x0_64;
        } else {
            v5 = sub_144e05fe0(v1, v2);
        }
        v6 = *(uint64_u *)(v3 + 272);
        if (v6 != (uint64_t)class_146696f80__vf34) {
            ((fn_t)v6)(v1, (uint32_t)v5, &local_88);
        } else {
            sub_144f64ac0((void *)v1 + 16, (uint32_t)v5, &local_88);
        }
    }
    v7 = local_88;
    sub_1450661f0(a2->f0x0_64, a2->f0x8_32, &local_48);
    v8 = local_48;
    local_68 = v7;
    local_58 = v8;
    sub_1450662a0(a1, &local_58, &local_68);
    return;
}

void sub_1450661f0(struct s_1450661f0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e05fa0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if ((uint32_t)sub_144e05fa0(v1) == a2) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
        return;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 240);
    if (v2 != (uint64_t)sub_144e05fe0) {
        v3 = ((fn_t)v2)(a1, a2);
    } else {
        v3 = sub_144e05fe0(a1, a2);
    }
    sub_145066270(v1, a3, (uint32_t)v3); return;
}

void *sub_145066270(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_c[4];

    v1 = (void *)sub_144da1090(a1, a3, local_c);
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}

void sub_1450662a0(struct s_145066400_0 *a1, struct s_1450662a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0xc_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    local_38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 1, 0, 7, 6)), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v1, v6, 1, 2), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))))));
    sub_145066400(a1, &local_38, 0);
    return;
}

void sub_145066330(struct s_145066330_0 *a1, struct s_145066330_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint64_t v4, v5;
    void *v6;

    v1 = a1->f0x78_32;
    if (v1 == a2->f0x78_32) {
        v2 = a2->f0x10_64;
        v3 = a1->f0x10_64;
        a1->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v2, 0, 5, 2, 3), v_shuffle32x4(v2, v3, 0, 5, 2, 3)), v3, v2), 0xc0490fdb), 0x40490fdb00000000);
        if (v1 != 0) {
            v4 = 32;
            v5 = 0;
            do {
                v6 = (void *)a1 + v4;
                *(float_u *)v6 = f32_min_x86(f32_max_x86(f32_max_x86(*(float_u *)v6, *(float_u *)((void *)a2 + v4)), 0.017453292f), 3.1241395f);
                sub_145067ea0(a1);
                v5 = v5 + 1;
                v4 = v4 + 12;
            } while (v5 < a1->f0x78_32);
        }
    }
    return;
}

void sub_145066400(struct s_145066400_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v14, v16, v18, v19, v21, v22, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v161, v162, v164, v166, v168, v169, v171, v172, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v281, v282, v283, v284, v287, v289, v290, v294, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348;
    uint8_t v8;
    uint32_t v10, v13, v37, v159, v163, v165, v187, v223, v286, v292;
    void *v15, *v160, *v279, *v280, *v293, *v296;
    uint64_t v17, v20, v167, v170;
    float v23, v24, v173, v174, v285, v288, v291, v295;
    uint8_t local_488[32];
    uint8_t local_468[96];
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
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
    uint8_t local_208[68];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    if (a3 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = (uint32_t)v1;
        v4 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = v_shuffle32x4(v5, v4, 0, 5, 2, 7);
        v7 = v_shuffle32x4(v5, v4, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v4, v5, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v4))));
    }
    sub_144e161e0(a1, local_468);
    v8 = a1->f0x7c_8;
    if (v8 != 4) {
        if (v8 != 0) {
            if ((uint32_t)((uint64_t)v8 - 2) <= 1) {
                v9 = *(uint128_t *)local_468;
                local_128 = v1;
                local_118 = v9;
                sub_145067f70(a1, &local_128, &local_118, local_208);
                local_1b8 = *(uint128_t *)&local_208[48];
                sub_145067fc0(&local_3d8, &local_1b8);
                v10 = a1->f0x78_32;
                if (v10 == 1) {
                    v11 = a1->f0x20_32;
                    v12 = *(uint128_t *)&local_208[16];
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        a1->f0x20_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v12), 0.017453292f), 3.1241395f);
                    }
                } else {
                    if (v10 == 0) {
                        return;
                    }
                    v13 = *(uint32_u *)&local_208[64];
                    local_3c8 = local_3d8;
                    sub_145068070(a1, &local_3e8, v13, &local_3c8);
                    v14 = *(uint128_t *)&local_208[16];
                    if ((v_fcmp_uge32x4(local_3e8, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        sub_145067ea0(a1);
                        return;
                    }
                    v15 = (void *)a1 + 24;
                    v16 = local_3d8;
                    v17 = (uint64_t)v15 + (uint64_t)v13 * 12 + 8;
                    v18 = *(uint32_u *)v17;
                    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                    v20 = (uint64_t)v15 + (uint64_t)((v13 + 1) % v10) * 12 + 8;
                    v21 = *(uint32_u *)v20;
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    *(uint128_t *)&local_468[80] = v16;
                    *(uint128_t *)&local_488[16] = v19;
                    v23 = as_f32((uint32_t)v19) + 0.03f;
                    v24 = as_f32((uint32_t)v22) + 0.03f;
                    *(uint128_t *)&local_468[32] = v22;
                    v25 = (uint128_t)as_u32(v23 * v23 * v23);
                    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v27 = rcpps(v26);
                    v28 = (uint128_t)as_u32(v24 * v24 * v24);
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = rcpps(v29);
                    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v_fsub32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v32 = v_fmuladd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v31);
                    v33 = rcpps(v32);
                    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v31);
                    *(uint128_t *)&local_468[48] = v34;
                    *(uint128_t *)&local_468[64] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
                    *(uint64_u *)&local_468[16] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_468[24] = 0x7fffffff7fffffff;
                    v35 = 0;
                    v36 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
                    v37 = 3;
                    do {
                        v38 = *(uint128_t *)&local_468[64];
                        v39 = *(uint128_t *)&local_468[32];
                        v40 = *(uint128_t *)&local_468[48];
                        v41 = *(uint128_t *)&local_468[80];
                        v42 = v_fmul32x4(v_fadd32x4(v35, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v43 = v_fmuladd32x4(v38, v42, *(uint128_u *)&local_488[16]);
                        local_308 = v41;
                        local_318 = v43;
                        local_328 = v_fmuladd32x4(v40, v42, v39);
                        sub_1450680e0(local_488, &local_308, &local_318, &local_328);
                        v44 = v_fcmp_olt32x4(*(uint128_t *)local_488, v14);
                        v45 = v_select32x4(v44, v42, v35);
                        v46 = v_select32x4(v44, v36, v42);
                        v47 = *(uint128_t *)&local_488[16];
                        local_338 = v41;
                        v48 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v45, v46));
                        local_348 = v_fmuladd32x4(v38, v48, v47);
                        local_358 = v_fmuladd32x4(v40, v48, v39);
                        sub_1450680e0(local_488, &local_338, &local_348, &local_358);
                        v49 = *(uint128_t *)local_488;
                        local_368 = v41;
                        v50 = v_fcmp_olt32x4(v49, v14);
                        v51 = v_select32x4(v50, v48, v45);
                        v52 = v_select32x4(v50, v46, v48);
                        v53 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v51, v52));
                        local_378 = v_fmuladd32x4(v38, v53, v47);
                        local_388 = v_fmuladd32x4(v40, v53, v39);
                        sub_1450680e0(local_488, &local_368, &local_378, &local_388);
                        v54 = v_fcmp_olt32x4(*(uint128_t *)local_488, v14);
                        v55 = v_select32x4(v54, v53, v51);
                        v56 = v_select32x4(v54, v52, v53);
                        v57 = v_fmul32x4(v_fadd32x4(v55, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v58 = v_fmuladd32x4(v38, v57, *(uint128_u *)&local_488[16]);
                        local_398 = v41;
                        v59 = v_fmuladd32x4(v40, v57, v39);
                        local_3a8 = v58;
                        local_3b8 = v59;
                        sub_1450680e0(local_488, &local_398, &local_3a8, &local_3b8);
                        v60 = *(uint128_t *)local_488;
                        if ((v_fcmp_uge32x4(v_fsub32x4(v14, v60) & *(uint128_u *)&local_468[16], u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v61 = v_fcmp_olt32x4(v60, v14);
                        v35 = v_select32x4(v61, v57, v55);
                        v36 = v_select32x4(v61, v56, v57);
                        v37 = v37 - 1;
                    } while (v37 != 0);
                    *(float_u *)v17 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v58), 0.017453292f), 3.1241395f);
                    *(float_u *)v20 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v59), 0.017453292f), 3.1241395f);
                }
                sub_145067ea0(a1);
                return;
            }
            if (v8 != 1) {
                return;
            }
            v62 = *(uint128_t *)local_468;
            v63 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
            v64 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
            v65 = v_fmuladd32x4(v64, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v63));
            v66 = v_fadd32x4(v65, v65);
            v67 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
            v68 = v_fadd32x4(v_fmuladd32x4(v67, v66, v62), v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v63)));
            v69 = v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v63));
            v70 = v_fadd32x4(v69, v69);
            v71 = v_fadd32x4(v_fmuladd32x4(v70, v67, v68), v_fmuladd32x4(v64, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v63)));
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
            v77 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v68);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v76), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v85 = u128(0x3f80000000000000, 0x0);
            } else {
                v86 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v87 = (uint32_t)v86;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
                v90 = v_shuffle32x4(v86, v86, 2, 2, 6, 6);
                v91 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v88, v89), v_select32x4(v_fcmp_olt32x4(v88, v90), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v89, v90), 0x3f80000000000000, u128(0x3f800000, 0x0))), v81);
                v92 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v84), 0, 1, 2, 4);
                v93 = v_fmul32x4(v92, v92);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = rsqrtps(v95);
                v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
            }
            v97 = (uint32_t)v85;
            v98 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v99 = v_shuffle32x4(v98, v1, 0, 5, 2, 7);
            v100 = v_shuffle64x2(v1, v98, 1, 2);
            v101 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
            v102 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v1));
            v103 = v_shuffle32x4(v98, v1, 4, 1, 2, 7);
            v104 = v_shuffle32x4(v85, v85, 2, 2, 6, 6);
            v105 = 0;
            v106 = u128(0x8000000080000000, 0x8000000080000000);
            v107 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        } else {
            v68 = *(uint128_t *)local_468;
            v108 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
            v109 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
            v110 = v_fmuladd32x4(v109, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v108));
            v111 = v_fadd32x4(v110, v110);
            v112 = v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v1, v1, 3, 3, 7, 7), v68), v_fmuladd32x4(v109, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v108)));
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = rsqrtps(v115);
            v117 = v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
            v118 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = rsqrtps(v120);
            v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v68);
            v123 = v_shuffle32x4(v_fmul32x4(v122, v117), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v125, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v126 = u128(0x3f80000000000000, 0x0);
            } else {
                v127 = v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v128 = (uint32_t)v127;
                v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                v130 = v_shuffle32x4(v127, v127, 1, 1, 5, 5);
                v131 = v_shuffle32x4(v127, v127, 2, 2, 6, 6);
                v132 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v129, v130), v_select32x4(v_fcmp_olt32x4(v129, v131), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v130, v131), 0x3f80000000000000, u128(0x3f800000, 0x0))), v122);
                v133 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7)), v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v_shuffle32x4(v117, v117, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v125), 0, 1, 2, 4);
                v134 = v_fmul32x4(v133, v133);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = rsqrtps(v136);
                v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v133);
            }
            v138 = (uint32_t)v126;
            v139 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
            v140 = v_shuffle32x4(v139, v1, 0, 5, 2, 7);
            v100 = v_shuffle64x2(v1, v139, 1, 2);
            v101 = v_shuffle32x4(v126, v126, 1, 1, 5, 5);
            v102 = v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v140, v140, 3, 2, 5, 4), v_fmul32x4(v1, v_shuffle32x4(v126, v126, 3, 3, 7, 7)));
            v103 = v_shuffle32x4(v139, v1, 4, 1, 2, 7);
            v104 = v_shuffle32x4(v126, v126, 2, 2, 6, 6);
            v105 = 0;
            v106 = u128(0x8000000080000000, 0x8000000080000000);
            v107 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
        v141 = v_fmuladd32x4(v104, v_shuffle32x4(v103, v103, 1, 0, 7, 6), v_fmuladd32x4(v101, v100, v102));
        v142 = v_shuffle32x4(v_fmul32x4(v141, v68), v105, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = v_shuffle32x4(v141, v141, 3, 3, 7, 7);
        v146 = rcpps(v145);
        v147 = v145 ^ v106;
        v148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v145, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146), v144);
        v149 = rcpps(v148);
        v150 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v148 & v107);
        v151 = v_select32x4(v150, v_fmuladd32x4(v_fmuladd32x4(v148, v149, u128(0xbf800000bf800000, 0xbf800000bf800000)), v149, v_fneg32x4(v149)), v148);
        v152 = v_fmul32x4(v151, v151);
        v153 = v_fmul32x4(v152, v152);
        v154 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v153, v153), v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v152, v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v150 & ((v148 & v106) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v151)));
        v155 = v_select32x4(v_fcmp_oeq32x4(v145, v147), v_select32x4(v_fcmp_olt32x4(v105, v144), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v145, v147), v_fadd32x4(v154, v_select32x4(v_fcmp_olt32x4(v144, v105), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v154));
        v156 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v157 = u128(0x40490fdb40490fdb, 0x40490fdb40490fdb);
    } else {
        v158 = *(uint128_t *)local_468;
        local_148 = v1;
        local_138 = v158;
        sub_145067f70(a1, &local_148, &local_138, local_208);
        local_188 = *(uint128_t *)&local_208[48];
        sub_145067fc0(&local_218, &local_188);
        v159 = a1->f0x78_32;
        v160 = (void *)a1 + 24;
        if (v159 == 1) {
            v161 = a1->f0x20_32;
            v162 = *(uint128_t *)&local_208[16];
            v163 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v162));
            if (v163 == 0 || !(as_f32((uint32_t)v162) > 0.017453292f)) {
                if ((uint8_t)v163 != 0) {
                    sub_145067ea0(a1);
                } else {
                    a1->f0x20_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v162), 0.017453292f), 3.1241395f);
                    sub_145067ea0(a1);
                }
            } else {
                sub_145067ea0(a1);
            }
        } else if (v159 != 0) {
            v164 = local_218;
            v165 = *(uint32_u *)&local_208[64];
            local_3c8 = v164;
            sub_145068070(a1, &local_3e8, v165, &local_3c8);
            v166 = *(uint128_t *)&local_208[16];
            if ((v_fcmp_uge32x4(local_3e8, v166) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)&local_468[16] = v1;
                v167 = (uint64_t)v160 + (uint64_t)v165 * 12 + 8;
                v168 = *(uint32_u *)v167;
                v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                v170 = (uint64_t)v160 + (uint64_t)((v165 + 1) % v159) * 12 + 8;
                v171 = *(uint32_u *)v170;
                v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
                *(uint128_t *)&local_488[16] = v169;
                v173 = as_f32((uint32_t)v169) + 0.03f;
                v174 = as_f32((uint32_t)v172) + 0.03f;
                *(uint128_t *)&local_468[32] = v172;
                v175 = (uint128_t)as_u32(v173 * v173 * v173);
                v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
                v177 = rcpps(v176);
                v178 = (uint128_t)as_u32(v174 * v174 * v174);
                v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                v180 = rcpps(v179);
                v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v180, v179, u128(0xbf800000bf800000, 0xbf800000bf800000)), v180, v_fneg32x4(v180)), v_fsub32x4(v164, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v182 = v_fmuladd32x4(v164, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v176, u128(0xbf800000bf800000, 0xbf800000bf800000))), v177, v177), v181);
                v183 = rcpps(v182);
                v184 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v183, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183), v181);
                *(uint128_t *)&local_468[64] = v184;
                *(uint128_t *)&local_468[80] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v184);
                *(uint64_u *)&local_468[48] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_468[56] = 0x7fffffff7fffffff;
                v185 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
                v186 = 0;
                v187 = 3;
                do {
                    v188 = *(uint128_t *)&local_468[80];
                    v189 = *(uint128_t *)&local_468[32];
                    v190 = *(uint128_t *)&local_468[64];
                    v191 = v_fmul32x4(v_fadd32x4(v185, v186), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v192 = v_fmuladd32x4(v188, v191, *(uint128_u *)&local_488[16]);
                    local_228 = v164;
                    local_238 = v192;
                    local_248 = v_fmuladd32x4(v190, v191, v189);
                    sub_1450680e0(local_488, &local_228, &local_238, &local_248);
                    v193 = v_fcmp_olt32x4(*(uint128_t *)local_488, v166);
                    v194 = v_select32x4(v193, v191, v186);
                    v195 = v_select32x4(v193, v185, v191);
                    v196 = *(uint128_t *)&local_488[16];
                    local_258 = v164;
                    v197 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v194, v195));
                    local_268 = v_fmuladd32x4(v188, v197, v196);
                    local_278 = v_fmuladd32x4(v190, v197, v189);
                    sub_1450680e0(local_488, &local_258, &local_268, &local_278);
                    v198 = *(uint128_t *)local_488;
                    local_288 = v164;
                    v199 = v_fcmp_olt32x4(v198, v166);
                    v200 = v_select32x4(v199, v197, v194);
                    v201 = v_select32x4(v199, v195, v197);
                    v202 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v200, v201));
                    local_298 = v_fmuladd32x4(v188, v202, v196);
                    local_2a8 = v_fmuladd32x4(v190, v202, v189);
                    sub_1450680e0(local_488, &local_288, &local_298, &local_2a8);
                    v203 = v_fcmp_olt32x4(*(uint128_t *)local_488, v166);
                    v204 = v_select32x4(v203, v202, v200);
                    v205 = v_select32x4(v203, v201, v202);
                    v206 = v_fmul32x4(v_fadd32x4(v204, v205), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v207 = v_fmuladd32x4(v188, v206, *(uint128_u *)&local_488[16]);
                    local_2b8 = v164;
                    v208 = v_fmuladd32x4(v190, v206, v189);
                    local_2c8 = v207;
                    local_2d8 = v208;
                    sub_1450680e0(local_488, &local_2b8, &local_2c8, &local_2d8);
                    v209 = *(uint128_t *)local_488;
                    if ((v_fcmp_uge32x4(v_fsub32x4(v166, v209) & *(uint128_u *)&local_468[48], u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v210 = v_fcmp_olt32x4(v209, v166);
                    v185 = v_select32x4(v210, v205, v206);
                    v186 = v_select32x4(v210, v206, v204);
                    v187 = v187 - 1;
                } while (v187 != 0);
                v1 = *(uint128_t *)&local_468[16];
                *(float_u *)v167 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v207), 0.017453292f), 3.1241395f);
                *(float_u *)v170 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v208), 0.017453292f), 3.1241395f);
                sub_145067ea0(a1);
            } else {
                sub_145067ea0(a1);
            }
        }
        v211 = *(uint128_t *)local_468;
        v212 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v213 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v214 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        v215 = v213 ^ u128(0x8000000080000000, 0x8000000080000000);
        v216 = v_fneg32x4(v213);
        v217 = v_fmuladd32x4(v216, v_shuffle32x4(v211, v211, 1, 2, 4, 7), v_fmul32x4(v212, v_shuffle32x4(v211, v211, 2, 0, 5, 7)));
        v218 = v_fadd32x4(v217, v217);
        v219 = v_fadd32x4(v_fmuladd32x4(v214, v218, v211), v_fmuladd32x4(v216, v_shuffle32x4(v218, v218, 1, 2, 4, 7), v_fmul32x4(v212, v_shuffle32x4(v218, v218, 2, 0, 5, 7))));
        if (a1->f0x7e_8 != 0) {
            v220 = *(uint128_t *)local_468;
            *(uint128_t *)&local_468[16] = v1;
            local_168 = v1;
            local_158 = v220;
            sub_145067f70(a1, &local_168, &local_158, local_208);
            v221 = *(uint128_t *)&local_208[48];
            *(uint128_t *)&local_468[32] = v221;
            local_198 = v221;
            sub_145067fc0(&local_178, &local_198);
            v222 = local_178;
            v223 = *(uint32_u *)&local_208[64];
            local_3c8 = v222;
            sub_145068070(a1, &local_f8, v223, &local_3c8);
            v224 = local_f8;
            *(uint128_t *)&local_488[16] = v222;
            local_108 = v222;
            local_1a8 = v224;
            sub_14249d6e0(a1, local_208, &local_1a8, local_488, &local_3e8, &local_108);
            v225 = v_fmuladd32x4(v215, v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_fmul32x4(v212, v_shuffle32x4(v219, v219, 2, 0, 5, 7)));
            v226 = v_fadd32x4(v225, v225);
            v227 = v_fmuladd32x4(v215, v_shuffle32x4(v226, v226, 1, 2, 4, 7), v_fmuladd32x4(v212, v_shuffle32x4(v226, v226, 2, 0, 5, 7), v_fmuladd32x4(v226, v214, v219)));
            v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
            v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
            v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
            v231 = rsqrtps(v230);
            v232 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = v_fmul32x4(v227, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v231, v231), v230), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231));
            v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            v236 = rsqrtps(v235);
            v237 = v_fmul32x4(v219, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236));
            v238 = v_shuffle32x4(v_fmul32x4(v237, v234), 0, 0, 1, 2, 7);
            v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
            v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v240, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v241 = u128(0x3f80000000000000, 0x0);
            } else {
                v242 = v227 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v243 = (uint32_t)v242;
                v244 = v_shuffle32x4(v243, v243, 0, 0, 0, 0);
                v245 = v_shuffle32x4(v242, v242, 1, 1, 5, 5);
                v246 = v_shuffle32x4(v242, v242, 2, 2, 6, 6);
                v247 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v240, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v244, v245), v_select32x4(v_fcmp_olt32x4(v244, v246), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v245, v246), 0x3f80000000000000, u128(0x3f800000, 0x0))), v237);
                v248 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v234, v234, 2, 0, 5, 7)), v_shuffle32x4(v247, v247, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7), v_shuffle32x4(v234, v234, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v240), 0, 1, 2, 4);
                v249 = v_fmul32x4(v248, v248);
                v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v252 = rsqrtps(v251);
                v241 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v248);
            }
            v253 = *(uint128_t *)&local_468[16];
            v254 = (uint32_t)v241;
            v255 = v253 ^ u128(0x8000000080000000, 0x8000000080000000);
            v256 = v_shuffle32x4(v255, v253, 0, 5, 2, 7);
            v257 = v_shuffle32x4(v255, v253, 4, 1, 2, 7);
            v258 = v_fmuladd32x4(v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_shuffle32x4(v257, v257, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_shuffle64x2(v253, v255, 1, 2), v_fmuladd32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), v_shuffle32x4(v256, v256, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v241, v241, 3, 3, 7, 7), v253))));
            v259 = v_shuffle32x4(v258, v258, 3, 3, 7, 7);
            v260 = rcpps(v259);
            v261 = v259 ^ u128(0x8000000080000000, 0x8000000080000000);
            v262 = v_shuffle32x4(v_fmul32x4(v219, v258), 0, 0, 1, 2, 7);
            v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
            v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
            v265 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v259, v260, u128(0xbf800000bf800000, 0xbf800000bf800000))), v260, v260), v264);
            v266 = rcpps(v265);
            v267 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v265 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v268 = v_select32x4(v267, v_fmuladd32x4(v_fmuladd32x4(v265, v266, u128(0xbf800000bf800000, 0xbf800000bf800000)), v266, v_fneg32x4(v266)), v265);
            v269 = v_fmul32x4(v268, v268);
            v270 = v_fmul32x4(v269, v269);
            v271 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v270, v270), v268), v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v269, v268), v_fmuladd32x4(v269, v_fmuladd32x4(v269, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v267 & ((v265 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v268)));
            v272 = v_select32x4(v_fcmp_oeq32x4(v259, v261), v_select32x4(v_fcmp_olt32x4(0, v264), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v259, v261), v_fadd32x4(v271, v_select32x4(v_fcmp_olt32x4(v264, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v271));
            v273 = v_fadd32x4(v272, v272);
            v274 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v273), v_fadd32x4(v273, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v273, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v273, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v273));
            v275 = v_fcmp_olt32x4(v274, *(uint128_u *)local_488);
            if ((v275 | v_fcmp_olt32x4(local_3e8, v274)) == 0) {
                return;
            }
            v276 = rcpps(v224);
            v277 = v_select32x4(v275, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
            v278 = *(uint128_t *)&local_468[32];
            v279 = v160 + (uint64_t)v223 * 12;
            v280 = v160 + (uint64_t)((v223 + 1) % a1->f0x78_32) * 12;
            v281 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v276, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v276, v276), *(uint128_u *)&local_208[16]), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v282 = v_fmul32x4(v281, v278);
            v283 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v281);
            v284 = v_fmul32x4(v281, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v278));
            if (v275 != 0) {
                v285 = a1->f0x10_f32;
                v286 = 10;
                do {
                    v287 = *(uint128_t *)&local_488[16];
                    v288 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v277), as_f32((uint32_t)v283), v285), -3.1415927f), 0.0f);
                    *(float_u *)v279 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v277), as_f32((uint32_t)v284), *(float_u *)v279), -3.1415927f), 0.0f);
                    *(float_u *)v280 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v277), as_f32((uint32_t)v282), *(float_u *)v280), -3.1415927f), 0.0f);
                    a1->f0x10_f32 = v288;
                    local_408 = v287;
                    local_2f8 = v281;
                    sub_14249d7d0(a1, &local_3f8, v223, &local_2f8, &local_408);
                    v289 = local_3f8;
                    if ((v_fcmp_uge32x4(v_fadd32x4(v289, u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)), v274) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v290 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    } else {
                        if ((v_fcmp_uge32x4(v274, v_fadd32x4(v289, u128(0xbae4c388bae4c388, 0xbae4c388bae4c388))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            return;
                        }
                        v290 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                    }
                    v285 = v288;
                    v277 = v_fmul32x4(v277 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v290);
                    v286 = v286 - 1;
                } while (v286 != 0);
                return;
            }
            v291 = a1->f0x14_f32;
            v292 = 10;
            do {
                v293 = v279 + 4;
                v294 = *(uint128_t *)&local_488[16];
                v295 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v277), as_f32((uint32_t)v283), v291), 0.0f), 3.1415927f);
                *(float_u *)v293 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v277), as_f32((uint32_t)v284), *(float_u *)v293), 0.0f), 3.1415927f);
                v296 = v280 + 4;
                *(float_u *)v296 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v277), as_f32((uint32_t)v282), *(float_u *)v296), 0.0f), 3.1415927f);
                a1->f0x14_f32 = v295;
                local_408 = v294;
                local_2e8 = v281;
                sub_14249d860(a1, &local_3f8, v223, &local_2e8, &local_408);
                v297 = local_3f8;
                if ((v_fcmp_uge32x4(v_fadd32x4(v297, u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388)), v274) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v298 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                } else {
                    if ((v_fcmp_uge32x4(v274, v_fadd32x4(v297, u128(0xbae4c388bae4c388, 0xbae4c388bae4c388))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return;
                    }
                    v298 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                }
                v291 = v295;
                v277 = v_fmul32x4(v277 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v298);
                v292 = v292 - 1;
            } while (v292 != 0);
            return;
        }
        v299 = v_fmuladd32x4(v215, v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_fmul32x4(v212, v_shuffle32x4(v219, v219, 2, 0, 5, 7)));
        v300 = v_fadd32x4(v299, v299);
        v301 = v_fmuladd32x4(v215, v_shuffle32x4(v300, v300, 1, 2, 4, 7), v_fmuladd32x4(v212, v_shuffle32x4(v300, v300, 2, 0, 5, 7), v_fmuladd32x4(v300, v214, v219)));
        v302 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
        v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
        v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
        v305 = rsqrtps(v304);
        v306 = v_fmul32x4(v301, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v305, v305), v304), u128(0x3f0000003f000000, 0x3f0000003f000000)), v305, v305));
        v307 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
        v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
        v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
        v310 = rsqrtps(v309);
        v311 = v_fmul32x4(v219, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v310, v310), v309), u128(0x3f0000003f000000, 0x3f0000003f000000)), v310, v310));
        v312 = v_shuffle32x4(v_fmul32x4(v311, v306), 0, 0, 1, 2, 7);
        v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
        v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v314, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v315 = u128(0x3f80000000000000, 0x0);
        } else {
            v316 = v301 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v317 = (uint32_t)v316;
            v318 = v_shuffle32x4(v317, v317, 0, 0, 0, 0);
            v319 = v_shuffle32x4(v316, v316, 1, 1, 5, 5);
            v320 = v_shuffle32x4(v316, v316, 2, 2, 6, 6);
            v321 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v314) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v318, v319), v_select32x4(v_fcmp_olt32x4(v318, v320), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v319, v320), 0x3f80000000000000, u128(0x3f800000, 0x0))), v311);
            v322 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v306, v306, 2, 0, 5, 7)), v_shuffle32x4(v321, v321, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v321, v321, 2, 0, 5, 7), v_shuffle32x4(v306, v306, 1, 2, 4, 7))), v_fadd32x4(v314, 0x3f800000), 0, 1, 2, 4);
            v323 = v_fmul32x4(v322, v322);
            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = rsqrtps(v325);
            v315 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v326, v326), v325), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326), v322);
        }
        v327 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v328 = (uint32_t)v315;
        v329 = v_shuffle32x4(v327, v1, 0, 5, 2, 7);
        v330 = v_shuffle32x4(v327, v1, 4, 1, 2, 7);
        v331 = v_fmuladd32x4(v_shuffle32x4(v315, v315, 2, 2, 6, 6), v_shuffle32x4(v330, v330, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v315, v315, 1, 1, 5, 5), v_shuffle64x2(v1, v327, 1, 2), v_fmuladd32x4(v_shuffle32x4(v328, v328, 0, 0, 0, 0), v_shuffle32x4(v329, v329, 3, 2, 5, 4), v_fmul32x4(v1, v_shuffle32x4(v315, v315, 3, 3, 7, 7)))));
        v332 = v_shuffle32x4(v_fmul32x4(v219, v331), 0, 0, 1, 2, 7);
        v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
        v335 = v_shuffle32x4(v331, v331, 3, 3, 7, 7);
        v336 = rcpps(v335);
        v337 = v335 ^ u128(0x8000000080000000, 0x8000000080000000);
        v338 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v335, v336, u128(0xbf800000bf800000, 0xbf800000bf800000))), v336, v336), v334);
        v339 = rcpps(v338);
        v340 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v338 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v341 = v_select32x4(v340, v_fmuladd32x4(v_fmuladd32x4(v338, v339, u128(0xbf800000bf800000, 0xbf800000bf800000)), v339, v_fneg32x4(v339)), v338);
        v342 = v_fmul32x4(v341, v341);
        v343 = v_fmul32x4(v342, v342);
        v344 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v343, v343), v341), v_fmuladd32x4(v342, v_fmuladd32x4(v342, v_fmuladd32x4(v342, v_fmuladd32x4(v342, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v342, v341), v_fmuladd32x4(v342, v_fmuladd32x4(v342, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v340 & ((v338 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v341)));
        v155 = v_select32x4(v_fcmp_oeq32x4(v335, v337), v_select32x4(v_fcmp_olt32x4(0, v334), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v335, v337), v_fadd32x4(v344, v_select32x4(v_fcmp_olt32x4(v334, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v344));
        v156 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v157 = u128(0x40490fdb40490fdb, 0x40490fdb40490fdb);
    }
    v345 = v_fadd32x4(v155, v155);
    v346 = v_select32x4(v_fcmp_olt32x4(v157, v345), v_fadd32x4(v345, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v345, v156), v_fadd32x4(v345, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v345));
    v347 = a1->f0x10_32;
    v348 = a1->f0x14_32;
    a1->f0x10_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_fmin_x86_32x4(v346, v_shuffle32x4(v347, v347, 0, 0, 0, 0)), v_fmax_x86_32x4(v346, v_shuffle32x4(v348, v348, 0, 0, 0, 0)), 0, 4, -1, -1), 0xc0490fdb), 0x40490fdb00000000);
    return;
}

void sub_145067ea0(struct s_145067ea0_0 *a1)
{
    int32_t v1;
    float v2, v4;
    uint64_t v3;

    a1->f0x7f_8 = 255;
    v1 = a1->f0x78_32;
    if (v1 == 0) {
        return;
    }
    v2 = 3.4028235e38f;
    v3 = 0;
    do {
        v4 = f32_min_x86(v2, *(float_u *)((void *)a1 + v3 + 32));
        v3 = v3 + 12;
        v2 = v4;
    } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) != v3);
    if (v4 != 3.4028235e38f) {
        a1->f0x7f_8 = (uint8_t)sub_145067ef0(v4);
    }
    return;
}

uint64_t sub_145067ef0(uint128_t a1)
{
    float v1, v3, v4;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1) + -0.01f;
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v2 = insert128(a1, as_u32(v1), 0, 32);
    }
    v3 = f32_fma(as_f32((uint32_t)as_u128(cosf(v2))), 0.5f, 0.5f);
    if (!(v3 > 0.0f)) {
        v4 = 0.0f;
    } else {
        v4 = v3;
    }
    if (!(1.0f > v4)) {
        v4 = 1.0f;
    }
    return f32_to_i32_trunc(f32_round_ceil(v4 * 255.0f));
}

void sub_145067f70(struct s_144e16b10_0 *a1, void *a2, void *a3, struct s_144e16b10_3 *a4)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[24];

    local_28 = 0;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    sub_144e16b10(a1, &local_48, &local_38, a4, &local_28, local_18);
    return;
}

uint128_t sub_145067fc0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_fround_rdn32x4(v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v3 = v_fmuladd32x4(v_fadd32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v1, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
    v4 = v_fmul32x4(v3, v3);
    v5 = v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v2) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v3), v5, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v5, v3));
    v7 = v_fmul32x4(v6, v6);
    *(uint128_t *)a1 = v7;
    return v7;
}

uint128_t sub_145068070(struct s_145068070_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a3 == -1) {
        *(uint64_u *)a2 = 0x3ec90fdb3ec90fdb;
        *(uint64_u *)(a2 + 8) = 0x3ec90fdb3ec90fdb;
        v1 = u128(0x3ec90fdb3ec90fdb, 0x3ec90fdb3ec90fdb);
    } else {
        v2 = *(uint32_u *)((void *)a1 + (uint64_t)a3 * 12 + 32);
        v3 = *(uint128_t *)a4;
        v4 = *(uint32_u *)((void *)a1 + (uint64_t)((a3 + 1) % a1->f0x78_32) * 12 + 32);
        local_28 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        local_18 = v3;
        local_38 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v1 = sub_1450680e0(a2, &local_18, &local_28, &local_38);
    }
    return v1;
}
