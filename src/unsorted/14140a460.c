#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14140a460.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140395ba0.h"
#include "unsorted/1403dbab0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140461da0.h"
#include "unsorted/1404e2740.h"
#include "unsorted/140577660.h"
#include "unsorted/14140b5c0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/143d3ed70.h"
#include "unsorted/143d3f0a0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f57850.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/14501bc50.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1452d2970.h"
#include "unsorted/1452eb880.h"
#include "unsorted/1453325c0.h"
#include "unsorted/1456ae4b0.h"
#include "unsorted/14575b1c0.h"
#include "unsorted/14575b470.h"
#include "unsorted/14575b8c0.h"
#include "unsorted/14575bc20.h"

void sub_14140a460(struct s_14140a460_0 *a1, struct s_14140a460_1 *a2, struct s_14140a460_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v4, v5, v9, v10, v11, v13, v14;
    struct s_14140a460_32 *v3;
    int64_t v6;
    struct s_14140a460_33 *v7;
    float v8, v12, v15;
    uint128_t local_c8;

    v1 = (void *)a6;
    v2 = *(uint128_t *)v1;
    if (a3 != NULL && (a4 != NULL || a3->f0xbf_8 == 1)) {
        local_c8 = *(uint128_t *)v1;
        sub_14140a660(a3, a1, &local_c8);
    }
    if ((int32_t)a2->f0x94_32 < 1) {
        return;
    }
    v3 = (struct s_14140a460_32 *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a2->f0x98_64 + (v6 << 3));
        sub_14518d1e0(v7, v3->f0x10_32, v3->f0x1c_32, v3->f0x38_32, (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(0.0f > v7->f0x11b4_f32) || a1->f0xfa_8 != 8) {
            v8 = 1.0f;
            goto continue_b10;
        }
        v9 = *(uint128_t *)((void *)a1 + 80);
        v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v1), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (!(5.0f > v12)) {
            v8 = 1.0f;
            goto continue_b10;
        }
        v13 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (!(v15 > 0.0f)) {
            v8 = 1.0f;
        } else {
            v8 = f32_fma(v15, f32_fma(-0.4f, v12, 2.0f), 1.0f);
        }
    continue_b10:
        v7->f0xbe0_f32 = v8;
        v6 = v6 + 1;
    } while (v6 < (int32_t)a2->f0x94_32);
    return;
}

void sub_14140a660(void *a1, struct s_14140a660_1 *a2, void *a3)
{
    uint32_t v1, v14, v19, v20, v28, v31, v32;
    struct s_144ec2da0_0 *v2;
    struct s_1452eb880_0 *v3;
    uint8_t v4, v12, v24, v25;
    bool v5, v15;
    uint128_t v6, v8, v9, v18;
    uint64_t v7, v10, v17, v22, v26, v27;
    struct s_1450718c0_0 *v11;
    struct s_142234080_0 *v13;
    float v16;
    struct s_14140a660_32 *v21;
    struct s_14140a660_33 *v23;
    struct s_14575b8c0_0 *v29;
    struct s_14575bc20_0 *v30;
    struct s_14140a660_35 *v33;
    uint64_t local_140;
    uint8_t local_134[12];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_134[4] = a1;
    local_140 = sub_144db7a10(v1);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    v4 = a2->f0xfa_8;
    v5 = v4 == 8;
    local_120 = 0;
    v6 = *(uint128_t *)((void *)a2 + 80);
    local_f8 = *(uint128_t *)a3;
    local_e8 = v6;
    v7 = sub_14140aaf0(&local_e8, &local_f8, &local_11c, &local_120);
    local_128 = 0x3f800000;
    *(uint32_u *)local_134 = 0x3f800000;
    local_124 = 0;
    sub_14140ac50(a2, v5, local_134, &local_124, &local_128);
    sub_14140ab50(local_118, a2);
    v8 = sub_144ec2d60(v2);
    v9 = sub_144ec2f00(v2);
    v10 = sub_144fcf9d0(v2);
    v11 = (struct s_1450718c0_0 *)sub_144eb3750(a2->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_142234080_0 *)sub_1450718b0(v11, 1);
        if (v13 != NULL) {
            sub_142234080(v13, &local_100, a2->f0xfa_8);
            v14 = *(uint32_u *)&g_14a9b3f50;
            v12 = (uint8_t)sub_1452d2970(sub_14501bc50(local_100), 0, 0.5f, v14);
        } else {
            v12 = 0;
        }
    }
    v15 = v4 != 8;
    if (v15) {
        v16 = *(float_u *)local_134;
    } else {
        v17 = VCALL(a2, 144)(a2, 1);
        v16 = *(float_u *)local_134;
        if (((uint8_t)v17 & v12) == 1) {
            v16 = v16 * 6.0f;
        }
    }
    v18 = *(uint32_u *)&local_118[4];
    v19 = local_11c;
    v20 = local_120;
    sub_14140ada0(a2, v18 ^ u128(0x8000000080000000, 0x8000000080000000), v8, v9, (uint8_t)v10 ^ 1, v5, v20, (uint8_t)v7, v16, v19);
    v21 = (struct s_14140a660_32 *)sub_1452eb880(v3, 30);
    v22 = sub_144fbcfc0(v21->f0xa0_32, v21->f0x110_64, 0);
    v23 = (struct s_14140a660_33 *)sub_1452eb880(v3, 32);
    v24 = (uint8_t)sub_144fbcfc0(v23->f0xa0_32, v23->f0x110_64, 0);
    v25 = (uint8_t)v22 | v24;
    if (v25 == 1) {
        *(uint64_u *)(*(uint64_u *)&local_134[4] + 176) = 0;
    }
    if (((((uint8_t)v7 & v24) ^ 1) | (uint8_t)v22) == 0) {
        sub_14575b470(a2, v5, *(uint32_u *)local_118, v18, v16, local_124, v20, v19);
        v26 = local_140 + 1424;
        *(float_u *)v26 = *(float_u *)v26 + *(float_u *)&g_14abbef4c;
    } else if ((v24 | (((uint8_t)v7 & (uint8_t)v22) ^ 1)) == 0) {
        local_b8 = *(uint128_t *)a3;
        sub_14575b1c0(a2, v20, &local_b8);
        v27 = local_140 + 1428;
        *(float_u *)v27 = *(float_u *)v27 + *(float_u *)&g_14abbef4c;
    } else {
        if (v25 == 0) {
            v28 = local_128;
            if (v15) {
                v29 = *(ptr_u *)&local_134[4];
                local_d8 = *(uint128_t *)local_118;
                sub_14575b8c0(v29, a2, &local_d8, (uint8_t)v7, v28);
            } else {
                v30 = *(ptr_u *)&local_134[4];
                local_c8 = *(uint128_t *)local_118;
                sub_14575bc20(v30, a2, &local_c8, v28, v12);
            }
        } else {
            if ((uint32_t)sub_145048770(v2) != 0) {
                if ((uint8_t)sub_144fcf9d0(v2) != 0) {
                    v31 = 0;
                } else {
                    v32 = a2->f0x9c_32;
                    if ((uint8_t)sub_1403dbab0(v32) == 0) {
                        v31 = 0;
                    } else if ((*(uint8_t *)(sub_1450572a0(v32) + 16) & 4) == 0) {
                        v31 = 0;
                    } else {
                        v31 = (uint32_t)(uint8_t)sub_143d3ed70(*(uint64_u *)&local_134[4], a2, *(uint32_u *)local_118) << 2;
                    }
                }
            } else {
                v31 = 0;
            }
            v33 = (struct s_14140a660_35 *)sub_144ec2d10(a2->f0x9c_32);
            if (v33 != NULL) {
                v33->f0xfc_32 = (v33->f0xfc_32 & 0xfffffffb) | v31;
            }
        }
        *(uint64_u *)(local_140 + 1424) = 0;
    }
    return;
}

int8_t sub_14140aaf0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint32_u *)a3 = v3;
    if (as_f32((uint32_t)v3) > 1.0f) {
        *(uint32_u *)a4 = v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)(10.0f < as_f32((uint32_t)v3)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.1f), 0, 32));
    }
    return as_f32((uint32_t)v3) > 1.0f;
}

void sub_14140ab50(struct s_14140ab50_0 *a1, struct s_14140ab50_1 *a2)
{
    struct s_14140ab50_32 *v1;
    uint128_t v2, v3, v4;
    struct s_14140ab50_33 *v5;
    float v6;
    uint8_t local_40[8];

    v1 = (struct s_14140ab50_32 *)sub_144ec2d10(a2->f0x9c_32);
    sub_144ec2da0(v1, local_40, 0xaec0682700000000);
    v2 = sub_144ec2d90(*(uint32_u *)local_40, *(uint32_u *)&local_40[4]);
    v3 = v_shuffle32x4((uint128_t)v1->f0x118_32, v2, 0, 4, 2, 3);
    v4 = v_shuffle32x4(v3, v3, 0, 1, 4, 4) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v4;
    v5 = (struct s_14140ab50_33 *)sub_144eb3750(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v5->f0x9c_32) == 0) {
        return;
    }
    sub_143d3f0a0(a1, v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    if (!(a1->f0x4_f32 > 0.0f) || a2->f0xfa_8 != 8) {
        return;
    }
    if ((uint8_t)sub_1404e2740() != 0) {
        return;
    }
    if ((uint8_t)VCALL(a2, 144)(a2, 0)   == 0) {
        v6 = as_f32((uint32_t)sub_144ec2f00(v1));
        if (v6 == 0.0f) {
            a1->f0x4_32 = 0;
        }
    }
    return;
}

void sub_14140ac50(struct s_14140ac50_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5;
    struct s_14140ac50_34 *v3;
    struct s_14140ac50_36 *v4;
    uint8_t v6;
    struct s_14140ac50_35 *v7;
    float v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = sub_14515d910(a1->f0x9c_32) + 152;
    v3 = *(ptr_u *)*(uint64_u *)v2;
    if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0) == 0) {
        v4 = *(ptr_u *)(*(uint64_u *)v2 + 8);
        v5 = sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_14140ac50_35 *)sub_144eb3750(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v7->f0x9c_32) == 0) {
        return;
    }
    v8 = *(float_u *)&g_14a9add04;
    v9 = *(float_u *)&g_14a9add00 * 0.01f;
    *(float_u *)a3 = v9;
    *(float_u *)v1 = v9;
    if (a2 == 0) {
        v10 = v8 * 0.01f;
    } else {
        v10 = v8 * 0.01f;
        *(float_u *)a4 = 1.0f - *(float_u *)a3 / v10;
    }
    v11 = f32_fma(*(float_u *)a3 - v10, 0.5f, v10);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v11)), 0, 32)));
    *(float_u *)a3 = v12;
    if (v6 != 0) {
        *(float_u *)a3 = v12 * 0.4f;
    }
    return;
}

uint64_t sub_14140ada0(struct s_14140ada0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v5, v12, v14, v17, v19, v20, v21, v22, v25, v26, v29, v30, v31, v32, v55, v57, v85;
    struct s_14140ada0_32 *v2;
    uint8_t v3, v11, v18, v37, v38, v54, v58;
    void *v4, *v23, *v27, *v33, *v39, *v59;
    uint64_t v6, v7, v10, v36;
    struct s_14140ada0_35 *v8, *v84;
    struct s_14140ada0_41 *v9, *v52;
    struct s_14140ada0_36 *v13;
    float v15, v16, v44, v45, v46, v48, v49, v50, v51, v53, v63, v65, v78, v80, v81, v82, v83;
    uint128_t v24, v28, v35, v40, v41, v42, v43, v47, v60, v61, v62, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v79;
    struct s_14140ada0_38 *v34;
    struct s_144e8f3d0_0 *v56;
    struct s_14140ada0_39 *v64;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[40];
    uint8_t local_e8[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14140ada0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = v2->f0x9c_32;
        v4 = (void *)sub_144dd7540(v5);
        if (v4 != NULL && *(int8_t *)(v4 + 18) < 0) {
            return (uint64_t)v4;
        }
        v6 = sub_14140b5c0(v5);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        v3 = v4 != NULL;
    }
    local_188 = sub_144ec2d10(v1);
    v7 = sub_14515d910(v1) + 152;
    v8 = *(ptr_u *)*(uint64_u *)v7;
    if ((uint8_t)sub_144fbcfc0(v8->f0xa0_32, v8->f0x110_64, 0) == 0) {
        v9 = *(ptr_u *)(*(uint64_u *)v7 + 8);
        v10 = sub_144fbcfc0(v9->f0xa0_32, v9->f0x110_64, 0);
        v11 = (uint8_t)v10 ^ 1;
    } else {
        v11 = 0;
    }
    v12 = a1->f0x9c_32;
    local_190 = sub_144db7a10(v12);
    v13 = (struct s_14140ada0_36 *)sub_144fe37f0(v12);
    v14 = v13->f0x30_32;
    if (v14 == 0) {
        return (uint64_t)v13;
    }
    v15 = as_f32(a10);
    v16 = as_f32(a9);
    v17 = a7;
    v18 = a5;
    v19 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v23 = (void *)v13->f0x38_64;
    v24 = (uint8_t)v22 & 0x7f;
    v25 = v22 >> 7;
    for (;;) {
        v26 = v25 & (v14 - 1);
        v27 = v23 + (uint64_t)v26 * 144;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v19) goto continue_14140af51;
                v32 = (v26 << 4) | v31;
                if (v32 == -1) {
                    return (uint64_t)v13;
                }
                v33 = (void *)v13->f0x28_64;
                v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)(v23 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3));
                if (v34 == NULL) {
                    return (uint64_t)v33;
                }
                if (0.0f > as_f32((uint32_t)a2)) {
                    v35 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2f00)(local_188,   &v36);
                    v37 = a8;
                    v38 = as_f32((uint32_t)v35) > 0.0f;
                    if ((v11 | (v37 ^ 1) | v38) != 1) {
                        return (v36 & 0xffffffffffffff00) | v38;
                    }
                    v39 = (void *)a1 + 64;
                    v40 = *(uint128_t *)v39;
                    sub_144fe4920(local_190, &local_128);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, local_128), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = as_f32((uint32_t)v43) * 0.2f;
                    if (v37 != 1) {
                        v17 = 0x3f800000;
                    }
                    if (v11 != 0) {
                        v45 = 1.0f;
                    } else {
                        v45 = as_f32(v17);
                    }
                    if (v11 == 0) {
                        if (a8 == 0) {
                            v46 = 0.3f;
                        } else {
                            v47 = sub_144ec2f00(local_188);
                            v46 = f32_fma(f32_max_x86(as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v47)), 0.7f, 0.3f);
                        }
                    } else if (a1->f0xfa_8 != 8) {
                        v46 = 1.0f;
                    } else if (!(0.25f > *(float_u *)(local_190 + 1104))) {
                        v46 = 1.0f;
                    } else {
                        v46 = 0.0f;
                    }
                    sub_140577660(*(uint64_u *)(local_190 + 8), local_118);
                    v48 = *(float_u *)local_118;
                    v49 = v34->f0x8_f32;
                    if ((uint8_t)VCALL(a1, 144)(a1, 1)   == 0) {
                        v50 = 1.0f;
                    } else {
                        v50 = v34->f0x10_f32;
                    }
                    v51 = v48 * (v49 * (v46 * (v16 * v45))) * v50 * as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)a2) - v44)), a2));
                    local_168 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), *(uint128_u *)v39);
                    sub_1402c95e0(local_190, &local_168);
                    v52 = *(ptr_u *)(*(uint64_u *)v7 + 8);
                    v4 = (void *)sub_144fbcfc0(v52->f0xa0_32, v52->f0x110_64, 0);
                    if ((uint8_t)(uint64_t)v4 == 0) {
                        return (uint64_t)v4;
                    }
                    v53 = v51 * -0.5f;
                } else {
                    if ((v3 & a6) != 1) {
                        v54 = 1;
                    } else {
                        v54 = (*(uint8_t *)(v4 + 56) >> 3) & 1;
                    }
                    v55 = ~a1->f0xa4_32;
                    if ((v55 & 0x7ffe) == 0) {
                        v56 = (struct s_144e8f3d0_0 *)(uint64_t)v55;
                    } else {
                        v57 = a1->f0xa0_32;
                        v56 = (struct s_144e8f3d0_0 *)sub_144d9d7a0((uint16_t)v57, v57 >> 16);
                        if ((uint8_t)(uint64_t)v56 != 0) {
                            v56 = (struct s_144e8f3d0_0 *)sub_144f57850(v57);
                            if (v56 != NULL) {
                                v56 = (struct s_144e8f3d0_0 *)sub_144e8f2f0(v56, &g_1492e1b40);
                                v54 = (uint8_t)(uint64_t)v56 == 0 ? (uint32_t)v54 : 0;
                            }
                        }
                    }
                    v58 = v54 != 0;
                    if ((((v15 >= -0.1f) & v58 & ((0.1f > a4) & v18 & ((as_f32((uint32_t)a3) > 0.1f) | a8))) | v11) != 1) {
                        return ((uint64_t)v56 & 0xffffffffffffff00) | v58;
                    }
                    v59 = (void *)a1 + 64;
                    v60 = *(uint128_t *)v59;
                    sub_144fe4920(local_190, &local_138);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, local_138), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) * 0.2f;
                    v64 = (struct s_14140ada0_39 *)sub_144dd1230(a1->f0x9c_32);
                    v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v63), (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2) - v63)), a2));
                    if (v64 != NULL) {
                        if ((v64->f0x10_8 & 1) != 0) {
                            local_17c = 0;
                            sub_140453350(local_148, *(uint64_u *)(a1->f0x20_64 + 248), 32);
                            v66 = *(uint32_u *)local_148;
                            v67 = *(uint128_t *)((void *)a1 + 112);
                            v68 = *(uint32_u *)&local_148[4];
                            v69 = *(uint32_u *)&local_148[8];
                            v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v71 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)v59, v67)));
                            *(ptr_u *)local_e8 = &local_17c;
                            v72 = v_shuffle32x4(v71, v67, 0, 1, 2, 7);
                            v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70), v72));
                            v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
                            v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v67), 0, 1, 2, 7);
                            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                            *(uint128_t *)local_118 = v77;
                            *(uint64_u *)&local_118[16] = 0x3e4ccccd00000001;
                            *(uint128_u *)&local_118[24] = 0;
                            *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_e8[40] = 0;
                            if ((uint32_t)sub_1453325c0((void *)v64 + 16, local_118, local_e8) != 0) {
                                if (as_f32(local_17c) > as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2)) + 0.1f) {
                                    v65 = v65 * 0.1f;
                                }
                            }
                        }
                    }
                    if (v11 != 0) {
                        if (a6 == 0) {
                            v78 = 1.0f;
                        } else {
                            v78 = *(float_u *)(g_146178c48 + ((uint64_t)((*(uint8_t *)(local_188 + 252) & 0x10) == 0) << 2));
                        }
                    } else {
                        v79 = sub_144ec2d60(local_188);
                        v78 = f32_fma(f32_max_x86(as_f32((uint32_t)(v79 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v79)), 0.7f, 0.3f);
                    }
                    sub_140577660(*(uint64_u *)(local_190 + 8), local_118);
                    v80 = *(float_u *)local_118;
                    v81 = v34->f0xc_f32;
                    if ((uint8_t)VCALL(a1, 144)(a1, 1)   != 0) {
                        v82 = v34->f0x10_f32;
                    } else {
                        v82 = 1.0f;
                    }
                    v83 = v16 * v65 * (v80 * (v81 * v78) * v82);
                    if (f32_lessgreater(v83, 0.0f)) {
                        local_158 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0), *(uint128_u *)v59);
                        sub_1402c95e0(local_190, &local_158);
                    }
                    v84 = *(ptr_u *)*(uint64_u *)v7;
                    v4 = (void *)sub_144fbcfc0(v84->f0xa0_32, v84->f0x110_64, 0);
                    if ((uint8_t)(uint64_t)v4 == 0) {
                        return (uint64_t)v4;
                    }
                    v53 = v83 * 0.5f;
                }
                local_178 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0), u128(0x3f800000, 0x0));
                sub_1402c9390(local_190, &local_178);
                return (uint64_t)v4;
            continue_14140af51:
                v85 = (v30 - 1) & v30;
                v30 = v85;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
            return (uint64_t)v13;
        }
        v25 = v26 + 1;
    }
}
