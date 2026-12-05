#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447a75d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140013e80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400583f0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/140084350.h"
#include "unsorted/140090e10.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14040a820.h"
#include "unsorted/140421850.h"
#include "unsorted/140450d10.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1406ecd10.h"
#include "unsorted/1408c5130.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140958e70.h"
#include "unsorted/140c4abf0.h"
#include "unsorted/140dbb4f0.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/1412cbbf0.h"
#include "unsorted/1416b2240.h"
#include "unsorted/141706d20.h"
#include "unsorted/1418f0500.h"
#include "unsorted/1418f0d90.h"
#include "unsorted/141a35ff0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bec7d0.h"
#include "unsorted/1421129a0.h"
#include "unsorted/14332e730.h"
#include "unsorted/1433a1260.h"
#include "unsorted/14389fb10.h"
#include "unsorted/14479eb00.h"
#include "unsorted/1447a89a0.h"
#include "unsorted/1447a89d0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24590.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144fb42c0.h"
#include "unsorted/144fe3470.h"
#include "unsorted/145025b00.h"
#include "unsorted/14502f880.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14522d0a0.h"
#include "unsorted/145299ca0.h"
#include "unsorted/1452f6e20.h"
#include "unsorted/1453f8750.h"
#include "unsorted/1459ac480.h"
#include "unsorted/145e570c0.h"

void class_14667a0d0__vf6(uint64_t a1, struct s_1447a75d0_1 *a2, struct s_1447a75d0_2 *a3)
{
    uint64_t v1, v2, v3, v6, v8, v9, v10, v13, v14, v15, v35, v42, v43, v44, v47, v48, v49, v52, v53;
    struct s_1452f6e20_2 *v4, *v11, *v16, *v45, *v50;
    struct s_1447a75d0_33 *v5;
    struct s_1447a75d0_34 *v7;
    float v12, v17, v18, v19, v23, v46, v51;
    uint8_t v20, v25, v26, v41;
    bool v21;
    uint128_t v22, v29, v30, v31, v33;
    struct s_1447a75d0_32 *v24;
    uint32_t v27, v32, v34, v37, v38;
    struct s_144e409c0_0 *v28;
    struct s_1447a75d0_35 *v36;
    void *v39, *v40;
    uint8_t local_b8[48];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(local_b8, v1, v4, v3, v2);
    if (*(uint8_t *)sub_14502f880(&g_149e49740, local_b8) != 1) {
        return;
    }
    v5 = (struct s_1447a75d0_33 *)sub_14515d910(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v5 == NULL) {
        return;
    }
    v6 = sub_145105480(a2);
    v7 = (struct s_1447a75d0_34 *)sub_1418f0d90(v5->f0x94_32, v5->f0x98_64, *(uint64_u *)v6);
    if (v7 == NULL) {
        return;
    }
    sub_1412cbbf0(a2, a3, (uint8_t)v5->f0x10_32, v7);
    v8 = a2->f0x0_64;
    v9 = a2->f0x8_64;
    v10 = a2->f0x28_64;
    v11 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(local_b8, v8, v11, v10, v9);
    v12 = *(float_u *)sub_144fb42c0(&g_149e49748, local_b8);
    v13 = a2->f0x0_64;
    v14 = a2->f0x8_64;
    v15 = a2->f0x28_64;
    v16 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(local_b8, v13, v16, v15, v14);
    v17 = *(float_u *)sub_144fb42c0(&g_149e49750, local_b8);
    v18 = a3->f0x4_f32;
    v19 = a3->f0x8_f32;
    v20 = (uint8_t)v_fcmp_ole32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v19)) & (uint8_t)v_fcmp_olt32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v17)) & 1;
    v21 = v20 == 0;
    if (v21) {
        v22 = (uint128_t)as_u32(v19);
    } else {
        sub_141bec7d0(a2->f0x18_64, v7);
        if (!(v12 > v19)) {
            v22 = (uint128_t)as_u32(v19);
        } else {
            v23 = v7->f0x1290_f32;
            v24 = (struct s_1447a75d0_32 *)a2->f0x18_64;
            if (v24 == NULL) {
                v25 = 1;
                v26 = 1;
            } else {
                v27 = v24->f0x9c_32;
                if ((v24->f0xe8_32 & 0x380000) != 0x180000) {
                    if ((uint8_t)sub_144e24590(v27) == 0) {
                        v25 = 1;
                        v26 = 1;
                        goto L_b13;
                    }
                }
                v28 = (struct s_144e409c0_0 *)sub_144db7a10(v27);
                if (v28 == NULL) {
                    v25 = 0;
                    v26 = 1;
                } else {
                    sub_144e409c0(v28, local_b8);
                    v29 = *(uint128_t *)local_b8;
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v26 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 400.0f);
                    v25 = 0;
                }
            }
        L_b13:
            v32 = a3->f0x1c_32;
            if (v32 == 0) {
                v33 = (uint128_t)as_u32(v19);
            } else {
                v34 = *(uint32_u *)((void *)a3 + (uint64_t)(v32 - 1) * 120 + 48);
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 != 0x1ffff) {
                    v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                    if (v36 == NULL) {
                        v33 = (uint128_t)as_u32(v19);
                    } else {
                        v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                        if (((v37 >> 17) & 0x3ff) != v34 >> 22 || (v38 = v36->f0x30_32, (v37 & v38) != v38)) {
                            v33 = (uint128_t)as_u32(v19);
                        } else {
                            v39 = (void *)v36->f0x0_64;
                            if (v39 == NULL) {
                                v33 = (uint128_t)as_u32(v19);
                            } else {
                                v40 = v39 + (uint32_t)v35 * v36->f0x8_32;
                                if (*(uint8_t *)(v40 + 48) != 3) {
                                    v33 = (uint128_t)as_u32(v19);
                                } else if ((uint8_t)sub_144e238f0(*(uint32_u *)(v40 + 156)) != 0) {
                                    v33 = (uint128_t)as_u32(v12);
                                } else {
                                    v33 = (uint128_t)as_u32(v19);
                                }
                            }
                        }
                    }
                } else {
                    v33 = (uint128_t)as_u32(v19);
                }
            }
            if (v26 != 0) {
                v33 = (uint128_t)as_u32(v19);
            }
            if (v25 != 0) {
                v33 = (uint128_t)as_u32(v19);
            }
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v23 < 0.6f), (uint128_t)as_u32(v19), v33);
        }
    }
    if ((v12 > as_f32((uint32_t)v22) && as_f32((uint32_t)v22) > 0.0f) || (v12 > v18 && as_f32((uint32_t)v22) >= v12)) {
        v7->f0x1199_8 = v7->f0x1199_8 | 8;
    }
    v41 = (uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v12)) & v_fcmp_ole32x4((uint128_t)as_u32(v12), v22)) & 1;
    if (v41 == 0) {
        if (v21) goto L_b29;
    } else {
        sub_1447a7ac0(a2, v7);
    }
    sub_1447a7d60(a2, a3, v7, v5, v20, v41);
L_b29:
    sub_143331240(a2->f0x18_64, a3, v41);
    if (a3->f0x0_8 == 1 && as_f32((uint32_t)v22) >= v17 && a3->f0x1c_32 != 0 && (v7->f0x1194_8 & 0x40) == 0) {
        v42 = a2->f0x0_64;
        v43 = a2->f0x8_64;
        v44 = a2->f0x28_64;
        v45 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_t *)local_b8 = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(local_b8, v42, v45, v44, v43);
        v46 = *(float_u *)sub_144fb42c0(&g_149e49760, local_b8);
        v47 = a2->f0x0_64;
        v48 = a2->f0x8_64;
        v49 = a2->f0x28_64;
        v50 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_t *)local_b8 = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(local_b8, v47, v50, v49, v48);
        v51 = *(float_u *)sub_144fb42c0(&g_149e49768, local_b8);
        v52 = *(uint64_u *)&g_14ab4e7c0;
        v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v53;
        v7->f0x12cc_f32 = f32_fma((float)(int32_t)((uint32_t)v53 & 0x7fffff), (v51 - v46) * 1.1920929e-7f, v46);
    }
    return;
}

void sub_1447a7ac0(struct s_1447a7ac0_0 *a1, struct s_1447a7ac0_1 *a2)
{
    struct s_1447a7ac0_32 *v1;
    v256_t v2, v3, v5;
    uint128_t v4, v6, v8, v9, v10;
    struct s_144e409c0_0 *v7;
    float v11, v12;
    uint8_t v13;
    struct s_1447a7ac0_34 *v14;
    uint32_t v15, v20;
    uint64_t v16, v17, v18;
    struct s_1452f6e20_2 *v19;
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint8_t local_118[156];
    uint8_t local_78[64];

    v1 = (struct s_1447a7ac0_32 *)a1->f0x18_64;
    sub_145025b00(local_78, v1, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)(int16_t)a2->f0x11a0_16 << 1)), 0, 0, 1);
    v2 = *(v256_u *)local_78;
    v3 = *(v256_u *)&local_78[32];
    *(ptr_u *)local_118 = v1;
    *(v256_u *)&local_118[16] = v2;
    *(v256_u *)&local_118[48] = v3;
    v4 = *(uint128_t *)((void *)v1 + 112);
    v5 = *(v256_u *)((void *)v1 + 80);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)&local_118[80] = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_118[96] = v5;
    *(uint128_t *)&local_118[128] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v7 = (struct s_144e409c0_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        sub_144e409c0(v7, local_158);
        v8 = *(uint128_t *)local_158;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    *(uint32_u *)&local_118[144] = (uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11);
    *(uint32_u *)&local_118[148] = a2->f0x1290_32;
    v13 = v1->f0x30_8;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) << 2;
    *(uint8_t *)&local_118[152] = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v13 << 4)) + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1;
    *(uint8_t *)&local_118[153] = (a2->f0x1198_8 >> 1) & 1;
    *(uint8_t *)&local_118[154] = (uint8_t)sub_1406ece50(a2);
    v16 = a1->f0x0_64;
    v17 = a1->f0x8_64;
    v18 = a1->f0x28_64;
    v19 = (struct s_1452f6e20_2 *)a1->f0x20_64;
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint128_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[40] = 0;
    sub_1452f6e20(local_158, v16, v19, v18, v17);
    *(uint8_t *)&local_118[155] = *(float_u *)sub_144fb42c0(&g_149e49798, local_158) >= 10.0f;
    sub_1433a1260(local_118);
    v20 = a2->f0x1294_32;
    sub_1405ef6f0(a2, v20, v20);
    a2->f0x12cc_64 = 0;
    a2->f0x1194_8 = a2->f0x1194_8 | 0x40;
    *(ptr_u *)local_128 = v1;
    *(ptr_u *)&local_128[8] = a2;
    *(ptr_u *)local_158 = local_128;
    *(ptr_u *)&local_158[8] = (void *)sub_1447a89d0;
    *(ptr_u *)&local_158[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_1402e5b80(17, local_158);
    return;
}

void sub_1447a7d60(struct s_1447a7d60_0 *a1, struct s_1447a7d60_1 *a2, struct s_1447a7d60_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v9, v11, v17, v18, v22, v23, v28, v31, v32, v34, v38, v44, v46, v57, v60, v61, v62, v66,
        v67, v77, v119, v120, v123, v124;
    uint8_t v2, v12, v43, v56, v64, v69, v71, v79, v96, v128;
    struct s_1447a7d60_32 *v3;
    void *v4, *v6, *v19, *v24, *v63, *v95;
    uint64_t v5, v10, v13, v14, v27, v29, v33, v36, v37, v47, v55, v58, v65, v70, v73, v74, v75, v81,
        v82, v83, v88, v90, v94, v97, v98, v121, v125;
    struct s_1447a7d60_34 *v7, *v8;
    struct s_1447a7d60_38 *v15;
    struct s_1447a7d60_35 *v16;
    struct s_1447a7d60_39 *v20;
    struct s_1447a7d60_36 *v21, *v25;
    struct s_1447a7d60_33 *v26;
    struct s_1447a7d60_40 *v30;
    int16_t v35, v40;
    struct s_1447a7d60_37 *v39;
    struct s_141a36190_2 *v41;
    struct s_145e570c0_0 *v42;
    struct s_1447a7d60_41 *v45;
    struct s_144e409c0_0 *v48;
    uint128_t v49, v50, v51, v87, v89, v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v129, v130;
    float v52, v53, v54, v85, v86, v91, v92, v93, v101, v104, v127;
    struct s_1447a7d60_45 *v59;
    struct s_1447a7d60_46 *v68;
    struct s_1447a7d60_47 *v72;
    struct s_1452f6e20_2 *v76;
    struct s_1447a7d60_48 *v78;
    struct s_1447a7d60_49 *v80;
    struct s_1452f6e20_2 *v84;
    struct s_1447a7d60_51 *v99;
    struct s_1447a7d60_52 *v100;
    struct s_1453f8750_0 *v118;
    struct s_1447a7d60_57 *v122;
    struct s_1447a7d60_55 *v126;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[48];
    uint64_t local_e8;
    uint32_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[22];

    v1 = a2->f0x1c_32;
    v2 = a6;
    v3 = (struct s_1447a7d60_32 *)a1->f0x18_64;
    v4 = (void *)a2 + 32;
    local_138 = (uint64_t)a4;
    local_140 = (uint64_t)a1;
    local_150 = (uint64_t)a2;
    *(uint64_u *)local_130 = v1;
    v5 = (uint64_t)(v1 - 1) * 120;
    v6 = (void *)a2 + v5;
    local_120 = (uint64_t)v6 + 32;
    if (v1 != 0) {
        v7 = *(ptr_u *)(v6 + 88);
        v8 = (struct s_1447a7d60_34 *)(v7 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v6 + 144) & 1) != 0 ? (uint64_t)v7 : (uint64_t)&g_14a9b1b90));
        v9 = v8->f0x180c_32;
        local_144 = v9;
        v10 = sub_140dbc1b0(v9, ((uint64_t)v8 & 0xffffffffffffff00) | 1);
        v11 = *(uint32_u *)(v6 + 48);
        v12 = v10;
        v13 = (uint64_t)v11 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = ((uint64_t)((v11 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                if (((v17 >> 17) & 0x3ff) != v11 >> 22) {
                    v16 = NULL;
                } else {
                    v18 = v15->f0x30_32;
                    if ((v17 & v18) != v18) {
                        v16 = NULL;
                    } else {
                        v19 = (void *)v15->f0x0_64;
                        if (v19 == NULL) {
                            v16 = NULL;
                        } else {
                            v16 = v19 + v15->f0x8_32 * (uint32_t)v13;
                            if (*(uint8_t *)((void *)v16 + 48) != 3) {
                                v16 = NULL;
                            }
                        }
                    }
                }
            }
            v20 = *(ptr_u *)v14;
            if (v20 == NULL) {
                v21 = NULL;
            } else {
                v22 = *(uint32_u *)(v20->f0x28_64 + (v13 << 2));
                if (((v22 >> 17) & 0x3ff) != v11 >> 22 || (v23 = v20->f0x30_32, (v22 & v23) != v23)) {
                    v21 = NULL;
                } else {
                    v24 = (void *)v20->f0x0_64;
                    if (v24 == NULL) {
                        v21 = NULL;
                    } else {
                        v25 = v24 + v20->f0x8_32 * (uint32_t)v13;
                        v21 = *(uint8_t *)((void *)v25 + 48) == 3 ? v25 : NULL;
                    }
                }
            }
        } else {
            v16 = NULL;
            v21 = NULL;
        }
        if (v2 == 0) {
            v26 = (struct s_1447a7d60_33 *)local_150;
            goto L_b21;
        }
        if (*(uint32_u *)local_130 == 0) {
            v26 = (struct s_1447a7d60_33 *)local_150;
            v27 = 0;
        } else {
            v28 = *(uint32_u *)(v4 + v5 + 16);
            v29 = (uint64_t)v28 & 0x1ffff;
            if (v29 != 0x1ffff) {
                v26 = (struct s_1447a7d60_33 *)local_150;
                v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                if (v30 == NULL) {
                    v27 = 0;
                } else {
                    v31 = v30->f0x30_32;
                    v32 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                    v27 = (((v28 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0;
                }
            } else {
                v26 = (struct s_1447a7d60_33 *)local_150;
                v27 = 0;
            }
        }
    } else {
        local_144 = 1;
        v33 = sub_140dbc1b0(1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
        v26 = (struct s_1447a7d60_33 *)local_150;
        v12 = v33;
        if (v2 == 0) {
            v16 = NULL;
            goto L_b21;
        }
        v27 = 0;
        v16 = NULL;
        v21 = NULL;
    }
    sub_14040a820(v3, 1, v27);
    v34 = v26->f0x1c_32;
    local_158 = (uint64_t)v4;
    v35 = a3->f0x11a0_16;
    sub_141a35ff0(sub_14506c3d0(v3->f0x9c_32), (uint32_t)v35, v34 != 0 ? (uint64_t)(v34 - 1) * 120 + (uint64_t)v4 : 0);
    if (v21 != NULL) {
        if ((uint8_t)sub_144da28f0(v21->f0x9c_32) != 0) {
            v36 = sub_144eb3780(v3->f0x9c_32);
            if (v36 != 0) {
                local_128 = (uint64_t)v3;
                v37 = sub_144edcc30(v21, 0);
                v38 = 0;
                for (;;) {
                    v39 = (struct s_1447a7d60_37 *)sub_144db6390(v36 + 64, v38);
                    if (v39 == NULL) goto continue_b18;
                    if ((uint8_t)sub_144e23920(v39->f0x9c_32) != 0) goto continue_b18;
                    if ((int32_t)sub_1416b2240(v21, v39, v37, 0, 0, 0, 0) > 2) {
                        sub_140c4abf0(v21, 0x41afa5db, 0);
                        break;
                    }
                continue_b18:
                    if (v38 == 15) break;
                    v38 = v38 + 1;
                }
                v3 = (struct s_1447a7d60_32 *)local_128;
            }
            v26 = (struct s_1447a7d60_33 *)local_150;
            v4 = (void *)local_158;
            goto L_b41;
        }
    }
    v4 = (void *)local_158;
    goto L_b41;
L_b21:
    if (a5 != 0) {
        v40 = a3->f0x11a0_16;
        v41 = (struct s_141a36190_2 *)(*(uint32_u *)local_130 != 0 ? local_120 : 0);
        v42 = (struct s_145e570c0_0 *)sub_14506c3d0(v3->f0x9c_32);
        v26 = (struct s_1447a7d60_33 *)local_150;
        sub_145e570c0(v42, (uint32_t)v40, v41);
    }
L_b41:
    v43 = v3->f0xfa_8;
    v44 = (int16_t)a3->f0x11a0_16;
    *(ptr_u *)local_a0 = v3;
    *(ptr_u *)&local_a0[8] = v16;
    *(ptr_u *)local_118 = local_a0;
    *(ptr_u *)&local_118[8] = (void *)sub_1447a89a0;
    *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(uint32_u *)&local_a0[16] = v44;
    *(uint8_t *)&local_a0[20] = v12;
    *(uint8_t *)&local_a0[21] = (uint8_t)(v43 - 7) < 2;
    sub_1402e5b80(4, local_118);
    if (v26->f0x0_8 != 1) {
        return;
    }
    if (((v12 ^ 1) | (v16 == NULL)) == 0) {
        if ((uint8_t)sub_144e238f0(v16->f0x9c_32) != 0) {
            v45 = (struct s_1447a7d60_41 *)local_138;
            v46 = v45->f0x94_32;
            v47 = sub_1408c5240(v45, (uint32_t)(int16_t)a3->f0x11a0_16);
            sub_143331200(*(uint16_u *)(*(uint64_u *)(local_140 + 24) + 248), (uint32_t)v47, v46);
        }
    }
    v48 = (struct s_144e409c0_0 *)sub_144db7a10(v3->f0x9c_32);
    if (v48 == NULL) {
        return;
    }
    sub_144e409c0(v48, local_118);
    v49 = *(uint128_t *)local_118;
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    v53 = as_f32(rsqrtss(as_u32(v52)));
    v54 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * v52, 0.5f), v53, v53) * v52));
    if (!(v54 > 5.0f)) {
        return;
    }
    if (*(uint32_u *)local_130 == 0) {
        v55 = local_144;
        v56 = 0;
    } else {
        v55 = local_144;
        v57 = *(uint32_u *)(local_120 + 16);
        v58 = (uint64_t)v57 & 0x1ffff;
        if (v58 == 0x1ffff) {
            v56 = 0;
        } else {
            v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3));
            if (v59 == NULL) {
                v56 = 0;
            } else {
                v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
                if (((v60 >> 17) & 0x3ff) != v57 >> 22) {
                    v56 = 0;
                } else {
                    v61 = v59->f0x30_32;
                    v62 = v60 & v61;
                    if (v62 != v61) {
                        v56 = 0;
                    } else {
                        v63 = (void *)v59->f0x0_64;
                        if (v63 == NULL) {
                            v56 = 0;
                        } else if (*(uint8_t *)(v63 + (uint32_t)v58 * v59->f0x8_32 + 48) != 4) {
                            v56 = 0;
                        } else {
                            v56 = 1;
                        }
                    }
                }
            }
        }
    }
    v64 = ((uint32_t)v55 == 9) & v56;
    v65 = sub_140dbc1b0(v55, 0);
    v66 = v3->f0x9c_32;
    if (((uint8_t)v65 | v64) != 1) {
        v67 = v66;
    } else {
        v68 = (struct s_1447a7d60_46 *)sub_144eb3750(v66);
        local_158 = (uint64_t)v4;
        if (v68 == NULL) {
            v69 = 0;
        } else {
            v69 = (uint8_t)sub_14522d0a0(v68->f0x9c_32);
        }
        v70 = sub_14505a9f0(v66);
        v71 = 1;
        if (v69 == 0 && (uint8_t)v70 != 0) {
            v72 = (struct s_1447a7d60_47 *)local_140;
            v73 = v72->f0x0_64;
            v74 = v72->f0x8_64;
            v75 = v72->f0x28_64;
            v76 = (struct s_1452f6e20_2 *)v72->f0x20_64;
            *(uint128_t *)local_118 = 0;
            *(uint32_u *)&local_118[16] = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1452f6e20(local_118, v73, v76, v75, v74);
            v71 = *(uint8_t *)sub_14502f880(&g_149e49778, local_118);
        }
        v77 = (uint32_t)sub_1408c5240(local_138, (uint32_t)(int16_t)a3->f0x11a0_16);
        if (v71 == 0) {
            v78 = (struct s_1447a7d60_48 *)sub_144eb3780(v3->f0x9c_32);
            if (v78 == NULL) {
                v79 = 0;
            } else {
                v79 = v78->f0x41_8 != 0;
            }
            v80 = (struct s_1447a7d60_49 *)local_140;
            v81 = v80->f0x0_64;
            v82 = v80->f0x8_64;
            v83 = v80->f0x28_64;
            v84 = (struct s_1452f6e20_2 *)v80->f0x20_64;
            *(uint128_t *)local_118 = 0;
            *(uint32_u *)&local_118[16] = 0;
            *(uint128_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[40] = 0;
            sub_1452f6e20(local_118, v81, v84, v83, v82);
            v85 = *(float_u *)sub_144fb42c0(&g_149e49770, local_118);
            v86 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v85 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v85)), 0, 32)));
            if ((v79 | v64) == 0) {
                if (!f32_lessgreater(v86, 1.0f) && !f32_unordered(v86, 1.0f) && (uint8_t)(v3->f0xfa_8 - 7) >= 2) {
                    sub_144fe3470(local_118, v3, 0);
                    v87 = *(uint128_t *)local_118;
                    v88 = *(uint64_u *)&g_146df5b88;
                    v89 = v_fmul32x4(v87, v87);
                    v90 = (uint64_t)(uint32_t)v88 * 0x5cdcfaa7 + (v88 >> 32);
                    *(uint64_u *)&g_146df5b88 = v90;
                    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                    v92 = as_f32(rsqrtss(as_u32(v91)));
                    v93 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(v92 * v92 * v91, -0.5f, 0.5f), v92, v92) * v91)), 0.033333335f, -0.33333334f);
                    v94 = sub_14389fb10(v3, insert128(__clobbered_xmm3, as_u32(f32_min_x86(f32_fma((float)(int32_t)((uint32_t)v90 & 0x7fff), 2.4414809e-5f, as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v93 < 0.0f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x3ee66667, as_u32(f32_fma(f32_min_x86(1.0f, v93), 0.45000002f, 0.15f)), 0, 32)))), 1.0f)), 0, 32), v77, 0, 0x3f800000);
                    v95 = (void *)local_158;
                    v96 = v94;
                    goto L_b76;
                }
            }
            v95 = (void *)local_158;
            if (v64 == 0) {
                *(uint32_u *)local_118 = 0xbf800000;
                *(uint64_u *)&local_118[12] = 0x3f8000003f800000;
                *(uint64_u *)&local_118[20] = 0x3f800000;
                *(uint32_u *)&local_118[28] = v77;
                *(float_u *)&local_118[8] = v86;
                *(float_u *)&local_118[4] = v86 * 1.15f;
                *(uint32_u *)&local_118[32] = 0x1010001;
                v97 = sub_1459ac480(v3, local_118);
                v96 = v97;
            } else {
                *(uint64_u *)&local_118[16] = 0x3f8000003f800000;
                *(uint32_u *)&local_118[24] = 0;
                *(uint32_u *)&local_118[28] = v77;
                *(uint64_u *)local_118 = 0x3f333333bf800000;
                *(uint64_u *)&local_118[8] = 0x3f8000003f333333;
                *(uint32_u *)&local_118[32] = 0x1000000;
                v98 = sub_1459ac480(v3, local_118);
                v96 = v98;
            }
        } else {
            v96 = 0;
            v95 = (void *)local_158;
        }
    L_b76:
        if ((uint8_t)v65 != 0 && (uint8_t)(v3->f0xfa_8 - 7) >= 2) {
            v99 = *(ptr_u *)(*(uint64_u *)(local_138 + 152) + ((uint64_t)v77 << 3));
            if (v99 != NULL) {
                v100 = (struct s_1447a7d60_52 *)sub_1450bb780(v3->f0x9c_32);
                if (v100 == NULL) {
                    v101 = 1.0f;
                } else {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v100->f0x8_64,   &v102);
                    v101 = as_f32((uint32_t)v102) * 0.0004f;
                }
                v103 = *(uint128_t *)((void *)v3 + 96);
                v104 = f32_fma(v54, 0.1f, -0.5f);
                v105 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v101 < 0.0f) & as_u32(f32_min_x86(1.0f, v101))) * as_f32((uint32_t)~(int32_t)-(int32_t)(v104 < 0.0f) & as_u32(f32_min_x86(1.0f, v104) * 1000.0f)));
                sub_14518e030(v99, local_118, *(uint32_u *)(v99->f0x1180_64 + 96));
                v106 = *(uint32_u *)local_118;
                v107 = *(uint128_t *)((void *)v3 + 112);
                v108 = *(uint32_u *)&local_118[4];
                v109 = *(uint32_u *)&local_118[8];
                v110 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 64), v107));
                local_c8 = v_fmul32x4(v103, v_shuffle32x4(v105, v105, 0, 0, 0, 0));
                v111 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v112 = v_fmuladd32x4(v103, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v110);
                v113 = v_shuffle32x4(v112, v107, 0, 1, 2, 7);
                v114 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v111, v111), v113));
                v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
                v116 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v107), 0, 1, 2, 7);
                v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_d8 = v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v116);
                sub_1451986d0(sub_144e258f0(v3), &local_e8);
                v118 = (struct s_1453f8750_0 *)sub_144e258f0(v3);
                sub_141707f00(v118, local_e8, &local_d8, &local_c8, &local_b8);
                v95 = (void *)local_158;
            }
        }
        if (v96 != 0) {
            v119 = *(uint32_u *)(local_150 + 28);
            if (v119 != 0) {
                v120 = *(uint32_u *)(v95 + (uint64_t)(v119 - 1) * 120 + 16);
                v121 = (uint64_t)v120 & 0x1ffff;
                if (v121 != 0x1ffff) {
                    v122 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v120 >> 17) & 0x1f) << 3));
                    if (v122 != NULL) {
                        v123 = v122->f0x30_32;
                        v124 = *(uint32_u *)(v122->f0x28_64 + (v121 << 2));
                        v125 = (((v120 >> 22) ^ ((v124 >> 17) & 0x3ff)) | ((v124 & v123) ^ v123)) == 0 ? v122->f0x8_32 * (uint32_t)v121 + v122->f0x0_64 : 0;
                        sub_14040a820(v3, 2, v125);
                        return;
                    }
                }
            }
            v125 = 0;
            sub_14040a820(v3, 2, v125);
            return;
        }
        v67 = v3->f0x9c_32;
    }
    v126 = (struct s_1447a7d60_55 *)sub_144ec2d10(v67);
    if (v126 != NULL && v126->f0x6c_32 == 0) {
        v127 = f32_min_x86(1.0f, v54 * 0.059988003f);
        sub_140453350(local_118, *(uint64_u *)(v3->f0x20_64 + 248), (uint32_t)(int16_t)a3->f0x11a0_16);
        v128 = a3->f0x1198_8 & 8;
        v129 = (uint32_t)-(int32_t)(0.0f < *(float_u *)local_118);
        local_e0 = 0;
        v130 = *(uint32_u *)(g_146180be0 + ((uint64_t)(v128 == 0) << 2));
        sub_144ec2e30(&local_e0, as_f32((uint32_t)v_select32x4(v129, v130 ^ u128(0x8000000080000000, 0x8000000080000000), v130)) * v127);
        sub_145299ca0(v126, 0x74d5e09100000000, &local_e0, (uint32_t)f32_to_i64_trunc(v127 * 1000.0f), 2);
    }
    return;
}
