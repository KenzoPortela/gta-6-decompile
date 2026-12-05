#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438318f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a040.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/1400c0460.h"
#include "unsorted/140102430.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1410f3750.h"
#include "unsorted/14193a2e0.h"
#include "unsorted/142b86770.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fe3520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14525ef70.h"
#include "unsorted/145415650.h"
#include "unsorted/1455db8cc.h"

void sub_1438318f0(struct s_1438318f0_0 *a1, struct s_1438318f0_1 *a2)
{
    uint32_t v1, v2;
    struct s_145415650_0 *v3;
    struct s_1438318f0_32 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14525ef70(v1) == 0) {
        v2 = v1;
    } else {
        if (a1->f0x1558_f32 > 0.0f) {
            v3 = (struct s_145415650_0 *)sub_144ec2d10(v1);
            sub_145415650(v3, a1->f0x1554_32, 0);
            a1->f0x1558_f32 = a1->f0x1558_f32 - *(float_u *)&g_14abbef4c;
        }
        sub_1438319b0(a1, a2);
        sub_143831ab0(a1, a2);
        v2 = a2->f0x9c_32;
    }
    v4 = (struct s_1438318f0_32 *)sub_144dd1230(v2);
    if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
        sub_143831bb0(a1, a2);
    }
    sub_143831ec0(a1->f0xb0_32, a1->f0xb8_32, a2); return;
}

float sub_1438319b0(struct s_1438319b0_0 *a1, struct s_1438319b0_1 *a2)
{
    float v1, v9, v10, v11, v12, v13;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_58;

    v1 = a1->f0x64_f32;
    v2 = a2->f0x9c_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v2, a2->f0xfa_8,   &v3);
    v4 = *(uint128_t *)((void *)a2 + 80);
    sub_144e40a00(sub_1450bb780(v2), &local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, local_58), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = exp2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v9 = a1->f0x230_f32;
    v10 = *(float_u *)&g_14abbef4c;
    v11 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v7)), 0, 32), v8, u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v3) * v1, -v9);
    v12 = v10 * -2.0f;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v10 + v10, v11)))) + v9;
    a1->f0x230_f32 = v13;
    return v13;
}

float sub_143831ab0(struct s_143831ab0_0 *a1, struct s_143831ab0_1 *a2)
{
    float v1, v9, v10, v11, v12, v13;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_58;

    v1 = a1->f0x44_f32;
    v2 = a2->f0x9c_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v2, a2->f0xfa_8,   &v3);
    v4 = *(uint128_t *)((void *)a2 + 80);
    sub_144e40a00(sub_1450bb780(v2), &local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, local_58), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = exp2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v9 = a1->f0x234_f32;
    v10 = *(float_u *)&g_14abbef4c;
    v11 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v7)), 0, 32), v8, u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v3) * v1, -v9);
    v12 = v10 * -2.0f;
    v13 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v10 + v10, v11)))) + v9;
    a1->f0x234_f32 = v13;
    return v13;
}

void sub_143831bb0(struct s_143831bb0_0 *a1, struct s_143831bb0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v31;
    struct s_143831bb0_33 *v2;
    void *v8, *v12;
    uint128_t v9, v13, v26;
    struct s_143831bb0_35 *v18;
    struct s_143831bb0_36 *v19;
    struct s_143831bb0_37 *v21;
    struct s_143831bb0_38 *v22;
    struct s_143831bb0_41 *v23;
    uint64_t v24;
    float v25, v27, v29, v30;
    struct s_143831bb0_42 *v28;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143831bb0_33 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143831c64;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return;
                }
                v19 = (struct s_143831bb0_36 *)sub_144f1bf10(v1);
                if (v19 == NULL || v19->f0x24_32 == 0) {
                    v20 = v1;
                } else {
                    v21 = (struct s_143831bb0_37 *)v19->f0x30_64;
                    v22 = (struct s_143831bb0_38 *)sub_144dd1230(v1);
                    if (v22 == NULL) {
                        v20 = v1;
                    } else if ((((uint8_t)((v21->f0x58_32 >> 18) & 1) | *(uint8_t *)(v21->f0x8_64 + 24)) & 1) == 0) {
                        v20 = v1;
                    } else if (!(v22->f0x44_f32 > a1->f0x1550_f32)) {
                        v20 = v1;
                    } else {
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(&g_14ab767a8, 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        sub_142b86770(a2, 64, 0, &g_14ab767a0);
                        v20 = a2->f0x9c_32;
                    }
                }
                v23 = (struct s_143831bb0_41 *)sub_144e98ba0(v20);
                if ((uint8_t)sub_144dd0a60(v20) != 0) {
                    if ((a1->f0x1568_8 & 1) != 0) {
                        if ((a1->f0x108_8 & 1) != 0) {
                            sub_14193a2e0((void *)a1 + 192, 0, 0);
                            v20 = a2->f0x9c_32;
                        }
                        v24 = sub_144dd0a10(v20);
                        if (v24 == 0) {
                            return;
                        }
                        sub_1402cbb80(v24 + 5520, a2, *(uint32_u *)&g_14abbef4c); return;
                    }
                }
                if (v23 == NULL) {
                    return;
                }
                v25 = v23->f0x4c_f32;
                if ((uint8_t)sub_14505a9f0(v20) == 0) {
                    v26 = 0x3f800000;
                    v27 = f32_fma(as_f32((uint32_t)v26) - v25, *(float_u *)&g_14abbef4c, v25);
                    v23->f0x4c_32 = ~insert128(v26, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                    return;
                }
                v28 = (struct s_143831bb0_42 *)sub_144dd1230(v20);
                if (v28 == NULL) {
                    v29 = a1->f0x84_f32;
                } else {
                    v30 = v28->f0x44_f32;
                    v29 = a1->f0x84_f32;
                    if (v30 == 1.0f) {
                        v26 = (uint128_t)as_u32(f32_fma(v29, v18->f0x34_f32, v18->f0x38_f32));
                        v27 = f32_fma(as_f32((uint32_t)v26) - v25, *(float_u *)&g_14abbef4c, v25);
                        v23->f0x4c_32 = ~insert128(v26, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                        return;
                    }
                }
                if (0.0f > v29 || 0.0f > a1->f0x44_f32) {
                    v26 = (uint128_t)as_u32(f32_fma(v29, v18->f0x34_f32, v18->f0x38_f32));
                } else {
                    v26 = 0x3f800000;
                }
                v27 = f32_fma(as_f32((uint32_t)v26) - v25, *(float_u *)&g_14abbef4c, v25);
                v23->f0x4c_32 = ~insert128(v26, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                return;
            continue_143831c64:
                v31 = (v15 - 1) & v15;
                v15 = v31;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_143831ec0(float a1, uint32_t a2, struct s_143831ec0_2 *a3)
{
    float v1, v3;
    struct s_144ec2da0_0 *v2;

    if (a2 == 0) {
        v1 = 1.0f - a1;
    } else {
        if (a2 == 6) {
            return;
        }
        if (a2 != 4) {
            v1 = 1.0f;
        } else {
            v1 = 1.0f - a1;
        }
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
    v3 = v1 * v1 * as_f32((uint32_t)sub_144ec2d60(v2));
    sub_145415650(v2, v3, 0); return;
}
