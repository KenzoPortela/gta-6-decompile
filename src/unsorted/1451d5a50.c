#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d5a50.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/14031a140.h"
#include "unsorted/14031a160.h"
#include "unsorted/140399380.h"
#include "unsorted/140d95330.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144ea95d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebd140.h"
#include "unsorted/144ebd270.h"
#include "unsorted/14519e990.h"
#include "unsorted/1454cb650.h"
#include "unsorted/1455db8cc.h"

void sub_1451d5a50(struct s_1451d5a50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1451d5a50_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v13, v27;
    struct s_1451d5a50_33 *v3;
    void *v9, *v19, *v21, *v22, *v24, *v28, *v30, *v31;
    uint64_t v10, v12, v16, v17, v20, v23;
    struct s_1451d5a50_34 *v11;
    int64_t v14;
    struct s_1451d5a50_35 *v15, *v25;
    struct s_1451d5a50_36 *v18;
    uint128_t v26, v29, v32, v33;
    struct s_1451d5a50_38 *v34;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1451d5a50_32 *)a1->f0x8_64;
    local_118 = a4;
    local_120 = a3;
    v2 = v1->f0x40_32;
    if (v2 == 0x1ffff) {
        local_128 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0xfffe0000;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = ~v6 & v3->f0x30_32;
        v8 = v6 & 0x7fe0000;
        if ((v7 != 0 || v8 != v4) && ((v7 == 0) & (v8 == v4)) != 1) {
            local_128 = 0;
        } else {
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) {
                local_128 = 0;
            } else {
                v10 = sub_144e52860(*(uint32_u *)(v9 + v5 * v3->f0x8_32 + 156));
                local_128 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
            }
        }
    }
    if ((int32_t)v1->f0x64_32 < 1) {
        return;
    }
    v11 = (struct s_1451d5a50_34 *)a6;
    local_124 = a2;
    v12 = 0;
    v13 = a2;
    v14 = 0;
    do {
        v15 = (struct s_1451d5a50_35 *)a1->f0x10_64;
        if (*(uint32_u *)((void *)v15 + v12 + 4896) != v13) goto continue_b8;
        v16 = v12 << 1;
        v17 = *(uint64_u *)((void *)v1 + v16 + 744);
        v18 = *(ptr_u *)((void *)v15 + v16 + 4368);
        v19 = (void *)v11 + 16;
        v11->f0x0_64 = v17;
        v11->f0x8_64 = (uint64_t)v18;
        *(uint128_t *)v19 = 0;
        local_110 = v17;
        v20 = v12 << 2;
        v21 = (void *)local_118;
        local_88 = *(uint128_t *)(a1->f0x8_64 + v20 + 9648);
        v22 = (void *)local_120;
        local_98 = *(uint128_t *)v21;
        local_a8 = *(uint128_t *)v22;
        sub_144ebd140(a1, (uint32_t)v14, &local_a8, &local_98, &local_88, v19);
        v23 = a1->f0x8_64 + v20 + 0x2870;
        v24 = (void *)v11 + 32;
        *(uint128_t *)v24 = *(uint128_t *)v23;
        v1 = (struct s_1451d5a50_32 *)a1->f0x8_64;
        v25 = (struct s_1451d5a50_35 *)a1->f0x10_64;
        v26 = *(uint128_t *)v23;
        v27 = v1->f0x90_32;
        v28 = (void *)v25 + 592;
        v29 = *(uint128_t *)v28;
        v30 = (void *)v1 + v20;
        v31 = (void *)v1 + 192;
        local_c8 = *(uint128_t *)(v30 + 7888);
        local_b8 = v26;
        local_d8 = v29;
        v11->f0x30_32 = (uint32_t)sub_1451d5dd0(&local_b8, &local_c8, &local_d8, v27, v31);
        v32 = *(uint128_t *)v28;
        v33 = *(uint128_t *)v24;
        local_f8 = *(uint128_t *)(v30 + 7536);
        local_e8 = v33;
        local_108 = v32;
        v11->f0x34_32 = (uint32_t)sub_1451d5dd0(&local_e8, &local_f8, &local_108, v27, v31);
        v34 = *(ptr_u *)(sub_144ebd270(v1, v25, (uint32_t)v14) + 8);
        v11->f0x38_f32 = (v34->f0x44_f32 + v34->f0x40_f32) * v1->f0x78_f32 * v1->f0x94_f32;
        if (v18->f0xdc_f32 > 0.0f) {
            sub_1451d5e40(local_110, (void *)v11 + 64, v25->f0x1a8_32, (uint8_t)local_128, a5, v1->f0x2e0_64, v11->f0x14_32, v18->f0x104_32, (void *)v1 + 704, v1->f0x68_32);
            v18->f0xec_32 = v11->f0xd0_32;
            v1 = (struct s_1451d5a50_32 *)a1->f0x8_64;
        }
        v13 = local_124;
    continue_b8:
        v14 = v14 + 1;
        v12 = v12 + 4;
        v11 = (void *)v11 + 240;
    } while (v14 < (int32_t)v1->f0x64_32);
    return;
}

float sub_1451d5dd0(void *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v5 = (uint32_t)v4;
    v6 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(v1 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(v1 + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v1))), v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + a4;
}

void sub_1451d5e40(struct s_1451d5e40_0 *a1, struct s_1451d5e40_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t r15;
    float v1, v9, v13, v14, v15, v16, v21, v22, v26, v27;
    struct s_1451d5e40_33 *v2;
    uint128_t v3, v7, v10, v11, v23, v24;
    uint32_t v4, v18, v25, v30, v31;
    struct s_1451d5e40_35 *v5, *v17, *v32;
    uint8_t v6, v8, v12, v19, v20;
    uint64_t v28;
    struct s_1451d5e40_37 *v29;
    uint128_t local_88;

    v1 = a1->f0xb64_f32;
    v2 = (struct s_1451d5e40_33 *)a6;
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
            r15 = (uint64_t)&g_14a01fe50;
        }
    }
    v3 = a10;
    v4 = a7;
    v5 = (struct s_1451d5e40_35 *)a1->f0x1188_64;
    if (v2 == NULL || v5 == NULL) {
        if (v5 == NULL) {
            v5 = *(ptr_u *)&g_14a01fe40;
        }
        v6 = 0.0f >= v1 * v5->f0x14_f32;
        *(uint64_u *)&a2->f0x70_32 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 120) = 0x3f8000003f800000;
        v7 = a1->f0xbd0_32;
        if (v2 != NULL) {
            v8 = v2->f0x58_64 != 0;
        } else {
            v8 = 0;
        }
    } else {
        v9 = v1 * v5->f0x14_f32;
        *(uint64_u *)&a2->f0x70_32 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 120) = 0x3f8000003f800000;
        v7 = a1->f0xbd0_32;
        v6 = 0.0f >= v9;
        v8 = v2->f0x58_64 != 0;
    }
    v10 = sub_1451d67c0(a1, v8, v4, v3);
    ((uint128_t (*)(FD_ANYARGS))sub_1451d64b0)(a1, v7, v2,   &v11);
    a2->f0x90_32 = v11;
    sub_1451d6360(a1->f0x1170_64, v6, a1->f0xb2c_32, (void *)a2 + 52, a2);
    v12 = a1->f0x1190_64;
    if ((v12 & 4) != 0) {
        v13 = a2->f0x74_f32 * 0.3f;
        a2->f0x74_f32 = v13;
    } else if ((v12 & 8) != 0) {
        if ((*(uint8_t *)(sub_1454cb650(a1) + 116) & 1) != 0) {
            v14 = 2.0f;
        } else {
            v14 = 1.0f;
        }
        a2->f0x70_f32 = v14 * a2->f0x70_f32;
        if ((*(uint8_t *)(sub_1454cb650(a1) + 116) & 1) != 0) {
            v15 = 2.0f;
        } else {
            v15 = 1.0f;
        }
        v16 = v15 * a2->f0x74_f32;
        a2->f0x74_f32 = v16;
    }
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v17 = (struct s_1451d5e40_35 *)a1->f0x1188_64;
    if (v17 == NULL) {
        v17 = *(ptr_u *)&g_14a01fe40;
    }
    if (as_f32((uint32_t)a3) >= 0.8f) {
        if (v17->f0x8_f32 > 0.0f) {
            v18 = a8;
            v19 = a5;
            v20 = (a1->f0x1190_32 >> 30) & 1;
            local_88 = *(uint128_t *)((void *)a1 + 2960);
            v21 = as_f32((uint32_t)sub_14031a160(a1, &local_88, a3, v19, v20, v18));
            v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
            a2->f0x70_f32 = v22 * a2->f0x70_f32;
            a2->f0x74_f32 = v22 * a2->f0x74_f32;
        }
    }
    v23 = a2->f0x90_32;
    v24 = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&a2->f0x70_32);
    *(uint128_t *)&a2->f0x70_32 = v24;
    a2->f0x74_f32 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)) * as_f32((uint32_t)v10);
    if (v8 != 0) {
        v25 = v2->f0x74_32;
        if (v25 != 3) {
            if (v25 == 2) {
                v26 = v2->f0x1c_f32 * v2->f0x10_f32;
            } else {
                v26 = 1.0f;
            }
            v27 = *(float_u *)sub_144eaa020(a1->f0xae8_64, a1->f0xaf8_64);
            a2->f0x94_f32 = f32_fma(v26, 2.2f - v27, v27);
        }
    } else {
        a2->f0x98_32 = a1->f0x12d0_32;
        v28 = a1->f0x1190_64;
        a2->f0xa5_8 = (uint8_t)(v28 >> 38) & 1;
        a2->f0xa6_8 = (uint8_t)(v28 >> 9) & 1;
    }
    v29 = (struct s_1451d5e40_37 *)a9;
    if (a4 != 0) {
        v30 = 0x3f400000;
    } else {
        v30 = 0x3f800000;
    }
    a2->f0xa0_32 = v30;
    if (v29 == NULL) {
        v31 = a1->f0x1190_64;
    } else {
        if ((a1->f0x1198_8 & 0x10) == 0) {
            v31 = a1->f0x1190_64;
        } else {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v32 = (struct s_1451d5e40_35 *)a1->f0x1188_64;
            v31 = a1->f0x1190_64;
            if (v32 == NULL) {
                v32 = *(ptr_u *)&g_14a01fe40;
            }
            if ((((v31 & 5) == 1) & (v32->f0x8_f32 > 0.0f)) == 1) {
                a2->f0x9c_f32 = f32_max_x86(0.0f, v29->f0x8_f32);
            }
        }
        if (((uint8_t)v31 & 4) == 0) {
            a2->f0xa4_8 = v29->f0x1c_8;
        }
    }
    if ((v31 >> 29) & 1) {
        a2->f0x9c_32 = 0x3d8f5c29;
    }
    return;
}

uint128_t sub_1451d6360(struct s_1451d6360_0 *a1, uint8_t a2, uint64_t a3, struct s_1451d6360_3 *a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1451d6360_32 *v1;
    float v2;

    v1 = (struct s_1451d6360_32 *)a5;
    if ((uint32_t)a3 == 3) {
        a4->f0x4_64 = 0;
        a4->f0x10_64 = 0;
        a4->f0x1c_64 = 0;
        v1->f0x4_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x1c_64 = 0;
    } else if ((uint32_t)(a3 - 1) < 2) {
        a4->f0x4_64 = 0x3f8000003f800000;
        if (a2 == 0) {
            a4->f0x10_64 = 0x4000000040000000;
            a4->f0x30_32 = 0x3f99999a;
            a4->f0x1c_64 = 0x3e99999a3e99999a;
            a4->f0x28_64 = 0x3ebd70a43ebd70a4;
            v1->f0x4_64 = 0x3f19999a3f19999a;
            *(uint64_u *)((void *)v1 + 12) = 0x3f19999abc83126f;
            v1->f0x14_64 = 0xbd03126f3f19999a;
            v1->f0x1c_32 = 0x3f333333;
            xmm0 = u128(0x4000000040000000, 0x4000000040000000);
        } else {
            a4->f0x1c_64 = 0x4000000040000000;
            v1->f0x4_64 = 0x3f8000003f800000;
            if ((uint32_t)a3 == 2) {
                xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v1->f0x10_32 = 0x40000000;
                v1->f0x1c_32 = 0x3f800000;
                xmm0 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
        }
    } else if (((a2 ^ 1) | ((uint32_t)a3 != 4)) == 0) {
        v1->f0x4_64 = 0x3f8000003f800000;
        v2 = a1->f0xd4_f32;
        xmm0 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v2)), 0, 32));
        v1->f0x10_32 = xmm0;
        v1->f0x14_32 = xmm0;
        v1->f0x1c_32 = xmm0;
        v1->f0x20_32 = xmm0;
    } else if ((uint32_t)a3 == 0) {
        sub_14519e990(a4);
        return sub_14519e990(v1);
    }
    return xmm0;
}

uint128_t sub_1451d64b0(struct s_1451d64b0_0 *a1, uint128_t a2, struct s_1451d64b0_2 *a3)
{
    uint8_t v1;
    bool v2;
    uint128_t v3, v13;
    float v4, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1451d64b0_33 *v5;
    uint32_t v6, v10;
    uint64_t local_80;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = a3->f0x58_64 != 0;
    }
    v2 = v1 != 0;
    if (v2) {
        v3 = 0x3f800000;
    } else if (!(a1->f0xb00_f32 >= 0.95f)) {
        v3 = 0x3f800000;
    } else {
        v4 = f32_fma(f32_min_x86(5.0f, as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000)) * (1.0f - as_f32((uint32_t)as_u128(cosf(a2))))), -3.2f, 1.0f);
        v3 = v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x40a00000, as_u32(v4), 0, 32));
    }
    if (!v2) {
        return v3;
    }
    v5 = *(ptr_u *)(a1->f0x1160_64 + 56);
    v6 = (uint32_t)-(int32_t)((a1->f0x1198_32 >> 1) & 1) | 1;
    sub_144e43930(v5, &local_80);
    VCALL(v5, 7)(v5, local_80, 1, 0, 0);
    v7 = a3->f0x10_f32;
    v8 = a3->f0x38_f32;
    v9 = a3->f0x34_f32;
    v10 = a3->f0x74_32;
    v11 = v7 * a3->f0x18_f32;
    if (v11 > 1.0f) {
        if (v6 == (uint32_t)sub_14031a140(a3->f0x2b_8, a3->f0x58_64) && (a1->f0x119b_8 & 0x20) == 0) {
            v12 = f32_min_x86(1.0f, v8) * as_f32((uint32_t)v3);
            if (v10 != 2) {
                return insert128(0x3f800000, as_u32(v12), 0, 32);
            }
            v13 = (uint128_t)as_u32(f32_fma(v7 * (v12 - as_f32((uint32_t)v3)), a3->f0x1c_f32, as_f32((uint32_t)v3)));
            return insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
        }
        if (v10 == 2) {
            v14 = a1->f0xbcc_f32;
            v15 = *(float_u *)&g_14abbef4c * 0.8f;
            v16 = f32_fma(as_f32((uint32_t)v3) * 0.9f * v7, a3->f0x1c_f32, as_f32((uint32_t)v3));
            v17 = v14 - v15;
            v13 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v16 < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v15 + v14, v16)));
            return insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
        }
        if (v10 != 3) {
            if ((a1->f0x1198_8 & 4) != 0) {
                return insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) * as_f32((uint32_t)v3)), 0, 32);
            }
            return (uint128_t)as_u32(f32_fma(v11, v9 - v8, v8));
        }
    } else {
        v8 = f32_fma(v11, v8 - as_f32((uint32_t)v3), as_f32((uint32_t)v3));
        if (v6 == (uint32_t)sub_14031a140(a3->f0x2b_8, a3->f0x58_64) && (a1->f0x119b_8 & 0x20) == 0) {
            if (v10 != 2 && !(v8 > 1.0f)) {
                return (uint128_t)as_u32(v8 * as_f32((uint32_t)v3));
            }
            v12 = f32_min_x86(1.0f, v8) * as_f32((uint32_t)v3);
            if (v10 != 2) {
                return insert128(0x3f800000, as_u32(v12), 0, 32);
            }
            v13 = (uint128_t)as_u32(f32_fma(v7 * (v12 - as_f32((uint32_t)v3)), a3->f0x1c_f32, as_f32((uint32_t)v3)));
            return insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
        }
        if (v10 == 2) {
            v14 = a1->f0xbcc_f32;
            v15 = *(float_u *)&g_14abbef4c * 0.8f;
            v16 = f32_fma(as_f32((uint32_t)v3) * 0.9f * v7, a3->f0x1c_f32, as_f32((uint32_t)v3));
            v17 = v14 - v15;
            v13 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v16 < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v15 + v14, v16)));
            return insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), 0.0f)), 0, 32);
        }
        if (v10 != 3) {
            if ((a1->f0x1198_8 & 4) != 0) {
                return insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) * as_f32((uint32_t)v3)), 0, 32);
            }
            return insert128(v3, as_u32(f32_fma(v11, v9 - as_f32((uint32_t)v3), as_f32((uint32_t)v3))), 0, 32);
        }
    }
    if (sub_144eb3750(*(uint32_u *)(a1->f0x1160_64 + 156)) == 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.1f), 0, 32);
    } else {
        v18 = a1->f0xbcc_f32;
        v19 = as_f32((uint32_t)v3) * 0.6f;
        v20 = *(float_u *)&g_14abbef4c * 0.8f;
        v21 = v18 - v20;
        v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v19 < v21), 0, 32), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v20 + v18, v19)));
    }
    return v3;
}

uint128_t sub_1451d67c0(struct s_1451d67c0_0 *a1, uint8_t a2, float a3, uint128_t a4)
{
    uint32_t v1;
    uint8_t v2;
    float v3;
    uint128_t v4;
    struct s_1451d67c0_34 *v5, *v8;
    void *v6;
    struct s_1451d67c0_36 *v7;

    v1 = a1->f0x1190_64;
    v2 = (((uint8_t)v1 & 1) == 0) | a2;
    if ((v1 >> 29) & 1 || v2 == 0) {
        if ((v1 >> 29) & 1 && v2 == 0) {
            v3 = as_f32(as_u32(a3) & 0x7fffffff);
            if (5.0f >= v3) {
                v4 = insert128(0xbe99999a, as_u32(f32_fma(f32_min_x86(1.0f, v3 * 0.2f), -0.3f, 0.5f)), 0, 32);
            } else {
                v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_fma(f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3), 0.013333335f, 0.2f))), 0, 32);
            }
        } else {
            v4 = 0x3f800000;
        }
        if ((a1->f0x1198_8 & 0x10) == 0) {
            return v4;
        }
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v5 = (struct s_1451d67c0_34 *)a1->f0x1188_64;
        if (v5 == NULL) {
            v5 = *(ptr_u *)&g_14a01fe40;
        }
        if (!(v5->f0x8_f32 > 0.0f)) {
            return v4;
        }
        if (*(int32_u *)&g_14a01fe48 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v6 = (void *)a1 + 4488;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v7 = *(ptr_u *)&g_14a01fe40;
            }
            return v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 1.0f), 0, 32), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32(v7->f0x14_32 & 0x7fffffff)), 0, 32) & v4, v4);
        }
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 != -1) {
            v6 = (void *)a1 + 4488;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v7 = *(ptr_u *)&g_14a01fe40;
            }
            return v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 1.0f), 0, 32), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32(v7->f0x14_32 & 0x7fffffff)), 0, 32) & v4, v4);
        }
        v6 = (void *)a1 + 4488;
    } else {
        if ((a1->f0x1198_8 & 0x10) == 0) {
            return 0x3f800000;
        }
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v8 = (struct s_1451d67c0_34 *)a1->f0x1188_64;
        if (v8 == NULL) {
            v8 = *(ptr_u *)&g_14a01fe40;
        }
        if (!(v8->f0x8_f32 > 0.0f)) {
            return 0x3f800000;
        }
        if (*(int32_u *)&g_14a01fe48 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v6 = (void *)a1 + 4488;
            v4 = 0x3f800000;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v7 = *(ptr_u *)&g_14a01fe40;
            }
            return v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 1.0f), 0, 32), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32(v7->f0x14_32 & 0x7fffffff)), 0, 32) & v4, v4);
        }
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 != -1) {
            v6 = (void *)a1 + 4488;
            v4 = 0x3f800000;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v7 = *(ptr_u *)&g_14a01fe40;
            }
            return v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 1.0f), 0, 32), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32(v7->f0x14_32 & 0x7fffffff)), 0, 32) & v4, v4);
        }
        v6 = (void *)a1 + 4488;
        v4 = 0x3f800000;
    }
    sub_140d993b0(&g_14a01fe50);
    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
    sub_1455db934(&g_14a01fe48);
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        v7 = *(ptr_u *)&g_14a01fe40;
    }
    return v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 1.0f), 0, 32), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32(v7->f0x14_32 & 0x7fffffff)), 0, 32) & v4, v4);
}
