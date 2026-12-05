#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ff1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/1405f3140.h"
#include "unsorted/14074e7a0.h"
#include "unsorted/1407a05e0.h"
#include "unsorted/140874e80.h"
#include "unsorted/140b5be50.h"
#include "unsorted/1410d46a0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1411a2940.h"
#include "unsorted/1411bf750.h"
#include "unsorted/1411bfff0.h"
#include "unsorted/1411c0020.h"
#include "unsorted/141256450.h"
#include "unsorted/1415065a0.h"
#include "unsorted/141565b50.h"
#include "unsorted/1428da7a0.h"
#include "unsorted/1428df390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/1450a5e80.h"
#include "unsorted/1450c0820.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/14522e0b0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1428ff1b0(void)
{
    uint8_t v1;

    v1 = 1;
    if (!(*(float_u *)&g_149588a88 > 0.0f) && !(*(float_u *)&g_149588a8c > 0.0f) && !(*(float_u *)&g_149588a90 > 0.0f)) {
        v1 = *(float_u *)&g_149588a94 > 0.0f;
    }
    return v1;
}

void sub_1428ff1f0(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v4, v16;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;

    v1 = *(float_u *)&g_149588a78;
    v2 = *(uint128_t *)a2;
    v3 = v_fdiv32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v1), 0, 4, 2, 3), v2);
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v5 = insert128(v2, as_u32(as_f32((uint32_t)v2) * -0.5f * (as_f32((uint32_t)v3) - v4)), 0, 32);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, insert128(0x3f000000, as_u32(f32_fma(v1, -0.5f, 0.5f)), 0, 32), 0, 4, 2, 3), v5, 0, 1, 4, 4);
    v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32);
    v8 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a6);
    v9 = (uint128_t)as_u32(1.0f - *(float_u *)&g_149588a7c);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v1), 0, 4, 2, 3), v7, 0, 1, 4, 4);
    v13 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)a3), v12), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = (uint128_t)as_u32(f32_fma(v16, f32_fma(f32_sqrt(v16), as_f32(a5), a4), 1.0f));
    v18 = rcpps(v12);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8)), v_fmuladd32x4(v_fmuladd32x4(v18, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fneg32x4(v6)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1428ff330(void *a1, void *a2)
{
    uint128_t v1, v3, v5, v8, v9;
    uint32_t v2, v4, v6;
    float v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_1428ff1b0() != 0) {
        v1 = *(uint64_u *)sub_1428ff470();
        v2 = *(uint32_u *)&g_149588a8c;
        v3 = *(uint32_u *)&g_149588670;
        v4 = *(uint32_u *)&g_149588a88;
        v5 = *(uint64_u *)a2;
        v6 = *(uint32_u *)&g_149588a78;
        v7 = as_f32((uint32_t)sub_1428ff480(((uint64_t)v6 << 32) | v6, v4, v2));
        v8 = (uint128_t)as_u32(f32_fma(-v7, 0.5f, 0.5f));
        v9 = *(uint64_u *)a1;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
        local_98 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        local_a8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 1, 4, 4), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
        sub_1428ff1f0(&local_78, &local_88, &local_98, v4, v2, &local_a8);
        *(uint64_u *)a2 = v_fadd32x4(v5, v_fsub32x4(v5, local_78));
    }
    return;
}

uint64_t sub_1428ff470(void)
{
    return sub_140b5be50();
}

float sub_1428ff480(uint64_t a1, float a2, float a3)
{
    uint128_t v1, v2, v4, v5, v6;
    float v3, v7, v8;

    v1 = v_fadd32x4((uint128_t)a1, u128(0xbf000000bf000000, 0xbf000000bf000000));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = (uint128_t)as_u32(f32_fma(v3, f32_fma(a3, f32_sqrt(v3), a2), 1.0f));
    v5 = v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v7 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    v8 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v7 < 1.0f), 0, 32) & insert128(0x42c8000d, as_u32(f32_fma(f32_min_x86(1.01f, v7), 100.0001f, -100.0001f)), 0, 32)));
    return f32_fma(f32_fma(v8, 2.0f, -3.0f), v8 * v8 * (-0.95f / v7 + 1.0f), 1.0f);
}

void sub_1428ff530(void *a1, float a2)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4;

    v1 = sub_1428ff470();
    v2 = *(float_u *)&g_1495886b0;
    v3 = *(uint64_u *)v1;
    v4 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2 * a2), 0, 4, 2, 3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 1, 4, 4)), v_shuffle32x4(v3, v3, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_1428ff590(void *a1)
{
    sub_1428ff530(a1, *(uint32_u *)&g_14a943960); return;
}

uint64_t sub_1428ff5a0(uint8_t a1, uint8_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return a1 == 0 ? (uint32_t)a2 : (uint32_t)((uint64_t)a2 + 4);
    }
    return a2 + ((uint64_t)a1 << 2) + 2;
}

void sub_1428ff5c0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1428ff5c0_33 *v1;
    struct s_1428ff5c0_34 *v2;
    uint16_t v3, v9, v17, v31, v37;
    struct s_1428ff5c0_36 *v4;
    struct s_1428ff5c0_37 *v5, *v11, *v15, *v18, *v23, *v25;
    uint64_t v6, v7, v8, v10, v12, v13, v19, v29, v30, v32, v33, v35, v36, v38;
    void *v14, *v24;
    uint8_t v16, v21, v27, v28;
    struct s_1428ff5c0_41 *v20;
    struct s_14517acd0_3 *v22;
    struct s_1428ff5c0_45 *v26;
    uint32_t v34;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_1428ff5c0_33 *)sub_1428ffbe0(a2);
    if (a3 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1428ff5c0_34 *)sub_1428ffbe0(a3);
    }
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_14958897c;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v3 != 0) {
        v5 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
        v6 = v1->f0x28_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v5 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v5, v3, 0);
            *(uint16_u *)((void *)v5 + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14958897e;
    if (v2 == NULL) {
        v10 = 0;
    } else {
        v10 = v2->f0x28_64;
    }
    if (v9 != 0) {
        v11 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v11, v9, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    local_58 = a1;
    v14 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    sub_144fc6a50(v15, 1, &local_58, 1);
    sub_144fc69b0(v15, 0, 1, 0);
    v15->f0x1237c_8 = 1;
    v15->f0x12522_8 = v15->f0x12522_8 | 0x40;
    v15->f0x121a4_8 = 1;
    sub_1450a5e80(v15, 0, 0, 0, 255);
    *(uint64_u *)local_50 = *(uint64_u *)v14;
    *(uint64_u *)&local_50[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v1->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = a6;
    v17 = *(uint16_u *)&g_14958897a;
    if (v17 != 0) {
        v18 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
        sub_144da8e20(v18, v17, sub_144e3d460(v18, v17, local_50, 16));
        *(uint16_u *)((void *)v18 + ((uint64_t)((uint32_t)v17 >> 2) << 1) + 0x70c0) = 0;
    }
    v19 = (uint32_t)sub_1428ff5a0(v16, v2 != NULL, a4);
    v20 = *(ptr_u *)&g_149588958;
    v21 = *(uint8_t *)(g_149588960 + v19);
    v22 = *(ptr_u *)(g_149588988 + (v19 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v20->f0xc68_64, v20->f0xc70_64, v4->f0x12a8_64, v22, v21, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    if (v23->f0x12320_64 != 0) {
        v23->f0x12320_64 = 0;
        v23->f0x12522_8 = v23->f0x12522_8 | 0x80;
    }
    if (v23->f0x12530_32 != 0) {
        *(v256_t *)((void *)v23 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v23 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v23 + 0x12618) = v256(0, 0, 0, 0);
        v23->f0x12523_8 = v23->f0x12523_8 | 0x20;
    }
    v23->f0x12530_32 = 0;
    sub_14517acc0(v23, 3, 0);
    if ((*(uint32_u *)v23->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v23) != 0) {
            v24 = (void *)v23->f0x12198_64;
            while ((*(uint32_u *)v24 & 0xe000000) != 0x2000000) {
                sub_140037a50(v24, 0, 1);
            }
            sub_140056cb0(v23, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    v26 = (struct s_1428ff5c0_45 *)v25->f0x12748_64;
    if (v26 != NULL) {
        v27 = v26->f0xa_8;
        if ((v27 & 0xf) != 0) {
            if ((v27 & 1) != 0) {
                v28 = v25->f0x12750_8;
                if (v25->f0x1236c_8 != v28) {
                    v25->f0x1236c_8 = v28;
                    v29 = v25->f0x12520_64;
                    if (v25->f0x123ec_8 == v28) {
                        v30 = v29 & 0xfffffffffff7ffff;
                    } else {
                        v30 = v29 | 0x80000;
                    }
                    v25->f0x12520_64 = v30;
                }
            }
            if ((v27 & 2) != 0) {
                v31 = v25->f0x12752_16;
                if (v25->f0x1236e_16 != v31) {
                    v25->f0x1236e_16 = v31;
                    v32 = v25->f0x12520_64;
                    if (v25->f0x123ee_16 == v31) {
                        v33 = v32 & 0xffffffffffefffff;
                    } else {
                        v33 = v32 | 0x100000;
                    }
                    v25->f0x12520_64 = v33;
                }
            }
            if ((v27 & 8) != 0) {
                v34 = v25->f0x12758_32;
                if (v25->f0x12368_32 != v34) {
                    v25->f0x12368_32 = v34;
                    v35 = v25->f0x12520_64;
                    if (v25->f0x123e8_32 == v34) {
                        v36 = v35 & 0xfffffffffdffffff;
                    } else {
                        v36 = v35 | 0x2000000;
                    }
                    v25->f0x12520_64 = v36;
                }
            }
            if ((v27 & 4) != 0) {
                v37 = v25->f0x12754_16;
                if (v25->f0x12378_16 != v37) {
                    v25->f0x12378_16 = v37;
                    v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v25->f0x12748_64 = 0;
    if (v25->f0x12330_64 != 0) {
        v25->f0x12330_64 = 0;
        v38 = v25->f0x12520_64;
        v25->f0x12520_64 = v25->f0x123b0_64 == 0 ? v38 & 0xfffffff37f46ffff : v38 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    }
    v25->f0x1237c_8 = 0;
    sub_144fc6a50(v25, 0, 0, 0);
    sub_144fc69b0(v25, 0, 0, 0);
    return;
}

void *sub_1428ffbe0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10;
    uint8_t v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149588748;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_149588750;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    if (((v7 == a1) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v9 = v6 << 4;
            v10 = *(uint64_u *)(v5 + v9);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != a1);
    }
    if (v8 != 0) {
        return *(ptr_u *)(v5 + (v6 << 4) + 8);
    }
    return NULL;
}

void sub_1428ffcb0(uint64_t a1, struct s_1428ffcb0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1;
    uint64_t local_8;

    v1 = a2->f0x8_32;
    local_8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    sub_1428ff5c0(a1, a2->f0x0_64, a3, a2->f0xc_32, &local_8, 1);
    return;
}

void sub_1428ffcf0(uint64_t a1, struct s_1428ffcf0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1;
    uint64_t local_8;

    v1 = a2->f0x8_32;
    local_8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    sub_1428ff5c0(a1, a2->f0x0_64, a3, a2->f0xc_32, &local_8, 0);
    return;
}

void sub_1428ffd30(uint32_t a1)
{
    void *v1, *v10, *v16, *v24;
    uint32_t v2, v3, v21;
    uint64_t v4, v9, v17, v18, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    struct s_1428ffd30_32 *v23;

    v1 = *(ptr_u *)&g_1495886c0;
    v2 = *(uint32_u *)&g_1495886b8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_1495886c0 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_1495886b8 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (((v1 == NULL) | ((void *)v1 == &g_1495886c8)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v16 = v1;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b19;
        v18 = *(uint64_u *)&g_1495886c0;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = *(uint32_u *)&g_1495886b8 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (struct s_1428ffd30_32 *)(v18 + (v22 << 4));
        if (v23->f0x0_64 != 0) {
            do {
                v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                v23 = (struct s_1428ffd30_32 *)(v18 + (v22 << 4));
            } while (v23->f0x0_64 != 0);
        }
        v24 = v16 + 8;
        v23->f0x0_64 = v17;
        v23->f0x8_32 = 0x80000000;
        sub_1450c0820((void *)v23 + 8, v24);
        sub_144e3af50(v24);
        *(uint64_u *)v16 = 0;
    continue_b19:
        v16 = v16 + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (((v1 == NULL) | ((void *)v1 == &g_1495886c8)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_1428fffb0(struct s_14074ead0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v9, v11, v13, v14, v15, v17, v18, v19, v20;
    uint32_t v2, v3, v16, v21, v22;
    void *v8, *v12;
    uint8_t v10;

    v1 = sub_14074ead0(a1);
    v2 = *(uint32_u *)&g_1495886b8;
    if (((v1 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = *(uint64_u *)&g_1495886c0;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
    v8 = (void *)(v6 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v1) | (v9 == 0)) == 0) {
        for (;;) {
            v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v3;
            v8 = (void *)(v6 + (v7 << 4));
            v11 = *(uint64_u *)v8;
            v10 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == v1) break;
        }
    }
    if (v10 == 0) {
        return;
    }
    v12 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v3) << 4));
    v13 = *(uint64_u *)v12;
    v14 = v2;
    while (v13 != 0) {
        v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
        v16 = v14 - 1;
        v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
        v18 = (uint32_t)v14;
        v19 = ((uint64_t)(((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v16) << 4) + v6;
        if ((uint64_t)v8 < v19) {
            v20 = v18;
        } else {
            v20 = 0;
        }
        if ((uint64_t)v12 >= v19) {
            v18 = 0;
        }
        if ((uint32_t)(((v20 << 4) + (uint64_t)v8 - v19) >> 4) >= (uint32_t)(((v18 << 4) + (uint64_t)v12 - v19) >> 4)) {
            v21 = v16;
        } else {
            *(uint64_u *)v8 = v13;
            sub_1450c0820(v8 + 8, v12 + 8);
            v22 = *(uint32_u *)&g_1495886b8;
            v6 = *(uint64_u *)&g_1495886c0;
            v21 = v22 - 1;
            v14 = v22;
            v8 = v12;
        }
        v12 = (void *)(v6 + ((uint64_t)(v21 & (uint32_t)(((uint64_t)v12 - v6 + 16) >> 4)) << 4));
        v13 = *(uint64_u *)v12;
    }
    *(uint64_u *)v8 = 0;
    sub_144e3af50(v8 + 8);
    *(uint32_u *)&g_1495886bc = *(uint32_u *)&g_1495886bc - 1;
    return;
}

void sub_142900180(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v21;
    void *v2, *v4, *v10, *v16;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    uint64_t v9, v17, v18, v19, v20, v22;
    struct s_142900180_32 *v23;

    v1 = *(uint32_u *)&g_149588748;
    v2 = *(ptr_u *)&g_149588750;
    v3 = a1 > 32 ? a1 : 32;
    if (a1 < 33) {
        v4 = (void *)&g_149588758;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 4);
        a4 = __clobbered_xmm3;
    }
    *(ptr_u *)&g_149588750 = v4;
    v5 = v_eq32x4(a4, a4);
    *(uint32_u *)&g_149588748 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = v4 + 48;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v1 == 0) {
        if (((v2 == NULL) | ((void *)v2 == &g_149588758)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v16 = v2;
    do {
        v17 = *(uint64_u *)v16;
        if (v17 == 0) goto continue_b22;
        v18 = *(uint64_u *)&g_149588750;
        v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = *(uint32_u *)&g_149588748 - 1;
        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
        v23 = (struct s_142900180_32 *)(v18 + (v22 << 4));
        if (v23->f0x0_64 != 0) {
            do {
                v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                v23 = (struct s_142900180_32 *)(v18 + (v22 << 4));
            } while (v23->f0x0_64 != 0);
        }
        v23->f0x0_64 = v17;
        v23->f0x8_64 = *(uint64_u *)(v16 + 8);
        *(uint64_u *)v16 = 0;
    continue_b22:
        v16 = v16 + 16;
    } while ((uint64_t)v16 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    if (((v2 == NULL) | ((void *)v2 == &g_149588758)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1429003e0(struct s_1429003e0_0 *a1, uint64_t a2, struct s_1429003e0_2 *a3, uint8_t a4)
{
    struct s_1429003e0_34 *v1;
    uint64_t v2, v6, v7, v8, v9, v12, v14, v15, v27, v28, v30, v31, v33, v34, v36;
    struct s_1429003e0_36 *v3, *v5, *v13, *v16, *v21, *v23;
    uint16_t v4, v11, v29, v35;
    void *v10, *v22;
    struct s_144fc69b0_1 *v17;
    struct s_1429003e0_40 *v18;
    uint8_t v19, v25, v26;
    struct s_14517acd0_3 *v20;
    struct s_1429003e0_44 *v24;
    uint32_t v32;
    uint64_t local_40;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1429003e0_34 *)a1->f0x8_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)v2;
        *(uint16_u *)&local_38[4] = a1->f0x1c_16;
        *(uint32_u *)local_38 = a1->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v1, local_38, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_14958897c;
    if (v4 != 0) {
        v5 = *(ptr_u *)v2;
        v6 = (uint32_t)v4 >> 2;
        v7 = *(uint64_u *)(a1->f0x8_64 + 40);
        v8 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v5, v4, 0);
            *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v9 = a4;
    if (a3 == NULL) {
        v10 = (void *)(v9 + 11);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint16_u *)&g_14958897e;
        v10 = (void *)(v9 + 13);
        if (v11 != 0) {
            v12 = a3->f0x28_64;
            v13 = *(ptr_u *)v2;
            v14 = (uint32_t)v11 >> 2;
            v15 = (uint64_t)v13 + (v14 << 3) + 64;
            if (*(uint64_u *)v15 != v12) {
                *(uint64_u *)v15 = v12;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
                sub_144d9dcb0(v13, v11, 0);
                *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
            }
        }
    }
    local_40 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)v2;
    if (a4 == 0) {
        v17 = NULL;
    } else {
        v17 = (struct s_144fc69b0_1 *)sub_144e6b070();
    }
    sub_144fc6a50(v16, 1, &local_40, 1);
    sub_144fc69b0(v16, v17, 1, 0);
    v16->f0x1237c_8 = 1;
    v16->f0x12522_8 = v16->f0x12522_8 | 0x40;
    v16->f0x121a4_8 = 1;
    sub_1450a5e80(v16, 0, 0, 0, 255);
    v18 = *(ptr_u *)&g_149588958;
    v19 = *(uint8_t *)(g_149588960 + (uint64_t)v10);
    v20 = *(ptr_u *)(g_149588988 + ((uint64_t)v10 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v18->f0xc68_64, v18->f0xc70_64, *(uint64_u *)v2, v20, v19, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v2;
    if (v21->f0x12320_64 != 0) {
        v21->f0x12320_64 = 0;
        v21->f0x12522_8 = v21->f0x12522_8 | 0x80;
    }
    if (v21->f0x12530_32 != 0) {
        *(v256_t *)((void *)v21 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12618) = v256(0, 0, 0, 0);
        v21->f0x12523_8 = v21->f0x12523_8 | 0x20;
    }
    v21->f0x12530_32 = 0;
    sub_14517acc0(v21, 3, 0);
    if ((*(uint32_u *)v21->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v21) != 0) {
            v22 = (void *)v21->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v21, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)v2;
    v24 = (struct s_1429003e0_44 *)v23->f0x12748_64;
    if (v24 != NULL) {
        v25 = v24->f0xa_8;
        if ((v25 & 0xf) != 0) {
            if ((v25 & 1) != 0) {
                v26 = v23->f0x12750_8;
                if (v23->f0x1236c_8 != v26) {
                    v23->f0x1236c_8 = v26;
                    v27 = v23->f0x12520_64;
                    if (v23->f0x123ec_8 == v26) {
                        v28 = v27 & 0xfffffffffff7ffff;
                    } else {
                        v28 = v27 | 0x80000;
                    }
                    v23->f0x12520_64 = v28;
                }
            }
            if ((v25 & 2) != 0) {
                v29 = v23->f0x12752_16;
                if (v23->f0x1236e_16 != v29) {
                    v23->f0x1236e_16 = v29;
                    v30 = v23->f0x12520_64;
                    if (v23->f0x123ee_16 == v29) {
                        v31 = v30 & 0xffffffffffefffff;
                    } else {
                        v31 = v30 | 0x100000;
                    }
                    v23->f0x12520_64 = v31;
                }
            }
            if ((v25 & 8) != 0) {
                v32 = v23->f0x12758_32;
                if (v23->f0x12368_32 != v32) {
                    v23->f0x12368_32 = v32;
                    v33 = v23->f0x12520_64;
                    if (v23->f0x123e8_32 == v32) {
                        v34 = v33 & 0xfffffffffdffffff;
                    } else {
                        v34 = v33 | 0x2000000;
                    }
                    v23->f0x12520_64 = v34;
                }
            }
            if ((v25 & 4) != 0) {
                v35 = v23->f0x12754_16;
                if (v23->f0x12378_16 != v35) {
                    v23->f0x12378_16 = v35;
                    v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v23->f0x12748_64 = 0;
    if (v23->f0x12330_64 != 0) {
        v23->f0x12330_64 = 0;
        v36 = v23->f0x12520_64;
        v23->f0x12520_64 = v23->f0x123b0_64 == 0 ? v36 & 0xfffffff37f46ffff : v36 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v2;
    }
    v23->f0x1237c_8 = 0;
    sub_144fc6a50(v23, 0, 0, 0);
    sub_144fc69b0(v23, 0, 0, 0); return;
}

void sub_1429009a0(struct s_1429009a0_0 *a1, struct s_1429009a0_1 *a2, struct s_1429009a0_2 *a3)
{
    uint128_t v1, v2, v6, v7, v10, v12, v13, v17, v90, v91, v93, v97, v99, v168, v191, v192, v193, v194,
        v199;
    struct s_1429009a0_33 *v3, *v51, *v57, *v58, *v59;
    uint64_t v4, v15, v18, v39, v40, v42, v43, v45, v46, v48, v50, v64, v66, v67, v80, v81, v83, v84,
        v86, v87, v89, v111, v112, v113, v126, v127, v129, v130, v132, v133, v135, v139, v146, v148, v149,
        v153, v154, v155, v159, v160, v161, v165, v166, v167, v181, v182, v184, v185, v187, v188, v190,
        v197, v202, v203, v204, v205, v206, v207, v208;
    uint32_t v5, v8, v9, v11, v14, v23, v24, v25, v26, v28, v44, v85, v98, v100, v101, v131, v186, v195,
        v198, v210;
    uint16_t v16, v41, v47, v63, v68, v82, v88, v109, v114, v128, v134, v145, v152, v158, v164, v169,
        v183, v189;
    struct s_1429009a0_37 *v19, *v27;
    struct s_1429009a0_38 *v20;
    struct s_1429009a0_39 *v21;
    uint8_t v22, v29, v31, v37, v38, v71, v78, v79, v117, v124, v125, v173, v179, v180;
    struct s_1429009a0_43 *v30;
    struct s_14517acd0_3 *v32;
    struct s_1429009a0_45 *v33, *v35, *v54, *v56, *v61, *v65, *v69;
    void *v34, *v73, *v75, *v104, *v119, *v121, *v176;
    struct s_1429009a0_48 *v36;
    struct s_1429003e0_2 *v49;
    struct s_1429009a0_51 *v52;
    struct s_1429009a0_52 *v53;
    struct s_1429009a0_53 *v55, *v106;
    struct s_1429009a0_34 *v60, *v62;
    struct s_1429009a0_58 *v70;
    struct s_14517acd0_3 *v72;
    struct s_1429009a0_60 *v74, *v76, *v95;
    struct s_1429009a0_63 *v77;
    float v92;
    struct s_1429009a0_66 *v94, *v107;
    struct s_1429009a0_67 *v96;
    struct s_1429009a0_68 *v102;
    struct s_1429009a0_69 *v103;
    struct s_1429009a0_71 *v105, *v108, *v110, *v115;
    struct s_1429009a0_75 *v116;
    struct s_14517acd0_3 *v118;
    struct s_1429009a0_77 *v120, *v122, *v137, *v143, *v147, *v150, *v156, *v162, *v170, *v171, *v175,
        *v177;
    struct s_1429009a0_80 *v123, *v178;
    struct s_1429009a0_83 *v136;
    struct s_1429003e0_2 *v138;
    struct s_1429009a0_84 *v140, *v141, *v144;
    struct s_1429009a0_86 *v142;
    struct s_1429009a0_89 *v151;
    struct s_1429009a0_91 *v157;
    struct s_1429009a0_93 *v163;
    struct s_1429009a0_96 *v172;
    struct s_14517acd0_3 *v174;
    struct s_1411c0020_0 *v196;
    struct s_1429009a0_103 *v200;
    struct s_1429009a0_104 *v201;
    struct s_1429009a0_106 *v209;
    uint32_t local_2ec;
    uint64_t local_2e8;
    uint8_t local_2dc[4];
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2be[14];
    uint64_t local_2b0;
    uint8_t local_278[64];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[13];
    uint8_t local_1b8[226];

    if ((uint8_t)sub_1405f3260(a3) == 0) {
        return;
    }
    v1 = *(uint64_u *)sub_140b5be50();
    v2 = v_shuffle64x2(v1, v1, 0, 0);
    v3 = (struct s_1429009a0_33 *)a1->f0x30_64;
    if (v3 == NULL) {
        v3 = (struct s_1429009a0_33 *)a1->f0x0_64;
    }
    v4 = *(uint64_u *)&g_149588a8c;
    v5 = *(uint32_u *)&g_149588a88;
    v6 = *(uint128_u *)&g_149588a7c;
    v7 = *(uint32_u *)(v3->f0x8_64 + 56);
    v8 = ((uint32_t)v3->f0x12_8 >> 1) & 0xf;
    *(uint32_u *)&local_278[60] = 0;
    v9 = *(uint32_u *)&g_149588a78;
    v10 = a3->f0x10_32;
    v11 = a3->f0x20_32;
    *(uint128_t *)local_278 = v_fmul32x4(v2, insert128(v_shuffle32x4(v10, v10, 0, 0, 0, 0), ((uint64_t)v11 << 32) | v11, 64, 64));
    v12 = a3->f0x30_32;
    *(uint64_u *)&local_278[16] = v_fmul32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    *(uint32_u *)&local_278[24] = v9;
    v13 = sub_1428ff480(((uint64_t)v9 << 32) | v9, v5, (uint32_t)v4);
    v14 = *(uint32_u *)&g_149588a94;
    v15 = *(uint64_u *)&g_149588a98;
    *(uint32_u *)&local_278[48] = v13;
    *(uint128_u *)&local_278[28] = insert128(v_shuffle32x4(v6, (uint128_t)v5, 0, 4, 2, 3), v4, 64, 64);
    *(uint32_u *)&local_278[44] = v14;
    *(uint64_u *)&local_278[52] = v15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_149588978;
    v17 = v_umax16x8(v_lshr16x8(v7, (uint64_t)v8), u128(0x1000100010001, 0x1000100010001));
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v16 != 0) {
        v19 = *(ptr_u *)v18;
        sub_144da8e20(v19, v16, sub_144e3d460(v19, v16, local_278, 64));
        *(uint16_u *)((void *)v19 + ((uint64_t)((uint32_t)v16 >> 2) << 1) + 0x70c0) = 0;
    }
    v20 = (struct s_1429009a0_38 *)sub_144e6b070();
    v21 = (struct s_1429009a0_39 *)v20->f0x8_64;
    v22 = ((uint32_t)v20->f0x12_8 >> 1) & 0xf;
    v23 = lshr32((uint32_t)v21->f0x38_16, v22);
    v24 = v23 + (v23 == 0);
    if (v24 != (uint16_t)v17) {
        v25 = 0;
    } else {
        v26 = lshr32((uint32_t)v21->f0x3a_16, v22);
        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v26 + (v26 == 0) == (uint16_t)(v17 >> 16));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = v25;
    }
    v27 = *(ptr_u *)v18;
    *(uint32_u *)local_2dc = v25;
    local_2e8 = v18;
    local_2ec = v27->f0x12368_32;
    if ((uint8_t)v25 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v28 = local_2ec;
        } else {
            sub_1455db994();
            v27 = *(ptr_u *)v18;
            v28 = v27->f0x12368_32;
        }
        if (v28 != 128) {
            v27->f0x12368_32 = 128;
            v27->f0x12520_64 = ((uint32_t)(v27->f0x123e8_32 != 128) << 25) | (v27->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = *(ptr_u *)v18;
        }
        sub_144fc6a50(v27, 0, 0, 1);
        v29 = *(uint8_t *)(v20->f0x8_64 + 65);
        if (v27->f0x1237a_8 != v29) {
            v27->f0x1237a_8 = v29;
            v27->f0x12523_8 = v27->f0x12523_8 | 0x80;
        }
        sub_144fc69b0(v27, v20, 1, 0);
        v27->f0x1237c_8 = 1;
        v27->f0x12522_8 = v27->f0x12522_8 | 0x40;
        v27->f0x121a4_8 = 1;
        sub_1450a5e80(v27, 0, 0, 0, 255);
        v30 = *(ptr_u *)&g_149588958;
        v31 = *(uint8_t *)&g_14958896a;
        v32 = *(ptr_u *)&g_1495889d8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = local_2e8;
        sub_14517acd0(v30->f0xc68_64, v30->f0xc70_64, *(uint64_u *)v18, v32, v31, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)v18;
        if (v33->f0x12320_64 != 0) {
            v33->f0x12320_64 = 0;
            v33->f0x12522_8 = v33->f0x12522_8 | 0x80;
        }
        if (v33->f0x12530_32 != 0) {
            *(v256_t *)((void *)v33 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v33 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v33 + 0x12618) = v256(0, 0, 0, 0);
            v33->f0x12523_8 = v33->f0x12523_8 | 0x20;
        }
        v33->f0x12530_32 = 0;
        sub_14517acc0(v33, 3, 0);
        if ((*(uint32_u *)v33->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v33) != 0) {
                v34 = (void *)v33->f0x12198_64;
                while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v34, 0, 1);
                }
                sub_140056cb0(v33, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v35 = *(ptr_u *)v18;
        v36 = (struct s_1429009a0_48 *)v35->f0x12748_64;
        if (v36 != NULL) {
            v37 = v36->f0xa_8;
            if ((v37 & 0xf) != 0) {
                if ((v37 & 1) != 0) {
                    v38 = v35->f0x12750_8;
                    if (v35->f0x1236c_8 != v38) {
                        v35->f0x1236c_8 = v38;
                        v39 = v35->f0x12520_64;
                        if (v35->f0x123ec_8 == v38) {
                            v40 = v39 & 0xfffffffffff7ffff;
                        } else {
                            v40 = v39 | 0x80000;
                        }
                        v35->f0x12520_64 = v40;
                    }
                }
                if ((v37 & 2) != 0) {
                    v41 = v35->f0x12752_16;
                    if (v35->f0x1236e_16 != v41) {
                        v35->f0x1236e_16 = v41;
                        v42 = v35->f0x12520_64;
                        if (v35->f0x123ee_16 == v41) {
                            v43 = v42 & 0xffffffffffefffff;
                        } else {
                            v43 = v42 | 0x100000;
                        }
                        v35->f0x12520_64 = v43;
                    }
                }
                if ((v37 & 8) != 0) {
                    v44 = v35->f0x12758_32;
                    if (v35->f0x12368_32 != v44) {
                        v35->f0x12368_32 = v44;
                        v45 = v35->f0x12520_64;
                        if (v35->f0x123e8_32 == v44) {
                            v46 = v45 & 0xfffffffffdffffff;
                        } else {
                            v46 = v45 | 0x2000000;
                        }
                        v35->f0x12520_64 = v46;
                    }
                }
                if ((v37 & 4) != 0) {
                    v47 = v35->f0x12754_16;
                    if (v35->f0x12378_16 != v47) {
                        v35->f0x12378_16 = v47;
                        v35->f0x12522_8 = v35->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v35->f0x12748_64 = 0;
        if (v35->f0x12330_64 != 0) {
            v35->f0x12330_64 = 0;
            v48 = v35->f0x12520_64;
            v35->f0x12520_64 = v35->f0x123b0_64 == 0 ? v48 & 0xfffffff37f46ffff : v48 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)v18;
        }
        v35->f0x1237c_8 = 0;
        sub_144fc6a50(v35, 0, 0, 0);
        sub_144fc69b0(v35, 0, 0, 0);
        v49 = (struct s_1429003e0_2 *)sub_142902970(a3->f0x8_64);
        v50 = a1->f0x18_64;
        v51 = (struct s_1429009a0_33 *)a1->f0x30_64;
        if (v51 == NULL) {
            v51 = (struct s_1429009a0_33 *)a1->f0x0_64;
        }
        sub_1429003e0(v51, v50, v49, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = (struct s_1429009a0_51 *)a1->f0x18_64;
        v53 = (struct s_1429009a0_52 *)v52->f0x8_64;
        if ((uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v54 = *(ptr_u *)v18;
            *(uint16_u *)&local_1b8[4] = v52->f0x1c_16;
            *(uint32_u *)local_1b8 = v52->f0x18_32;
            v54->f0x121a4_8 = 1;
            sub_144dbce00(v54, 0, v53, local_1b8, 259);
        }
    }
    local_2d0 = (uint64_t)a3;
    v55 = (struct s_1429009a0_53 *)a2->f0x30_64;
    if (v55 == NULL) {
        v55 = (struct s_1429009a0_53 *)a2->f0x0_64;
    }
    local_2b0 = (uint64_t)v55;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(ptr_u *)v18;
    sub_144fc6a50(v56, 1, &local_2b0, 1);
    sub_144fc69b0(v56, 0, 1, 0);
    v56->f0x1237c_8 = 1;
    v56->f0x12522_8 = v56->f0x12522_8 | 0x40;
    v56->f0x121a4_8 = 1;
    sub_1450a5e80(v56, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = (struct s_1429009a0_33 *)a1->f0x30_64;
    v58 = (struct s_1429009a0_33 *)a1->f0x0_64;
    v59 = v57 == NULL ? v58 : v57;
    v60 = (struct s_1429009a0_34 *)v59->f0x8_64;
    if ((uint16_t)((uint32_t)v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v61 = *(ptr_u *)v18;
        *(uint16_u *)&local_1b8[4] = v59->f0x1c_16;
        *(uint32_u *)local_1b8 = v59->f0x18_32;
        v61->f0x121a4_8 = 1;
        sub_144dbce00(v61, 0, v60, local_1b8, 259);
        v57 = (struct s_1429009a0_33 *)a1->f0x30_64;
        v58 = (struct s_1429009a0_33 *)a1->f0x0_64;
    }
    v62 = *(ptr_u *)((v57 != NULL ? (uint64_t)v57 : (uint64_t)v58) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v63 = *(uint16_u *)&g_14958897c;
    if (v62 == NULL) {
        v64 = 0;
    } else {
        v64 = v62->f0x28_64;
    }
    if (v63 != 0) {
        v65 = *(ptr_u *)v18;
        v66 = (uint32_t)v63 >> 2;
        v67 = (uint64_t)v65 + (v66 << 3) + 64;
        if (*(uint64_u *)v67 != v64) {
            *(uint64_u *)v67 = v64;
            v65->f0x20_64 = v65->f0x20_64 | ((uint64_t)1 << ((uint8_t)v63 & 3));
            sub_144d9dcb0(v65, v63, 0);
            *(uint16_u *)((void *)v65 + (v66 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v62->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = *(uint16_u *)&g_14958897a;
    if (v68 != 0) {
        v69 = *(ptr_u *)v18;
        sub_144da8e20(v69, v68, sub_144e3d460(v69, v68, local_1b8, 16));
        *(uint16_u *)((void *)v69 + ((uint64_t)((uint32_t)v68 >> 2) << 1) + 0x70c0) = 0;
    }
    v70 = *(ptr_u *)&g_149588958;
    v71 = *(uint8_t *)&g_149588968;
    v72 = *(ptr_u *)&g_1495889c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = (void *)local_2e8;
    sub_14517acd0(v70->f0xc68_64, v70->f0xc70_64, *(uint64_u *)v73, v72, v71, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(ptr_u *)v73;
    if (v74->f0x12320_64 != 0) {
        v74->f0x12320_64 = 0;
        v74->f0x12522_8 = v74->f0x12522_8 | 0x80;
    }
    if (v74->f0x12530_32 != 0) {
        *(v256_t *)((void *)v74 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v74 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v74 + 0x12618) = v256(0, 0, 0, 0);
        v74->f0x12523_8 = v74->f0x12523_8 | 0x20;
    }
    v74->f0x12530_32 = 0;
    sub_14517acc0(v74, 3, 0);
    if ((*(uint32_u *)v74->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v74) != 0) {
            v75 = (void *)v74->f0x12198_64;
            while ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                sub_140037a50(v75, 0, 1);
            }
            sub_140056cb0(v74, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = *(ptr_u *)v73;
    v77 = (struct s_1429009a0_63 *)v76->f0x12748_64;
    if (v77 != NULL) {
        v78 = v77->f0xa_8;
        if ((v78 & 0xf) != 0) {
            if ((v78 & 1) != 0) {
                v79 = v76->f0x12750_8;
                if (v76->f0x1236c_8 != v79) {
                    v76->f0x1236c_8 = v79;
                    v80 = v76->f0x12520_64;
                    if (v76->f0x123ec_8 == v79) {
                        v81 = v80 & 0xfffffffffff7ffff;
                    } else {
                        v81 = v80 | 0x80000;
                    }
                    v76->f0x12520_64 = v81;
                }
            }
            if ((v78 & 2) != 0) {
                v82 = v76->f0x12752_16;
                if (v76->f0x1236e_16 != v82) {
                    v76->f0x1236e_16 = v82;
                    v83 = v76->f0x12520_64;
                    if (v76->f0x123ee_16 == v82) {
                        v84 = v83 & 0xffffffffffefffff;
                    } else {
                        v84 = v83 | 0x100000;
                    }
                    v76->f0x12520_64 = v84;
                }
            }
            if ((v78 & 8) != 0) {
                v85 = v76->f0x12758_32;
                if (v76->f0x12368_32 != v85) {
                    v76->f0x12368_32 = v85;
                    v86 = v76->f0x12520_64;
                    if (v76->f0x123e8_32 == v85) {
                        v87 = v86 & 0xfffffffffdffffff;
                    } else {
                        v87 = v86 | 0x2000000;
                    }
                    v76->f0x12520_64 = v87;
                }
            }
            if ((v78 & 4) != 0) {
                v88 = v76->f0x12754_16;
                if (v76->f0x12378_16 != v88) {
                    v76->f0x12378_16 = v88;
                    v76->f0x12522_8 = v76->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v76->f0x12748_64 = 0;
    if (v76->f0x12330_64 != 0) {
        v76->f0x12330_64 = 0;
        v89 = v76->f0x12520_64;
        v76->f0x12520_64 = v76->f0x123b0_64 == 0 ? v89 & 0xfffffff37f46ffff : v89 | 0x480b90000;
    }
    v90 = v_sitof32x4(v_zext16to32x4((uint64_t)v17));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = *(ptr_u *)v73;
    }
    local_2c8 = (uint64_t)a1;
    v91 = v_shuffle32x4(v90, v90, 1, 1, 3, 3);
    v76->f0x1237c_8 = 0;
    sub_144fc6a50(v76, 0, 0, 0);
    sub_144fc69b0(v76, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = as_f32((uint32_t)v91) / as_f32((uint32_t)v90);
    v93 = insert128(v91, as_u32(v92), 0, 32);
    v94 = (struct s_1429009a0_66 *)v55->f0x8_64;
    if ((uint16_t)(v94->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v95 = *(ptr_u *)v73;
        v95->f0x121a4_8 = 1;
        *(uint32_u *)local_2be = 0xffffffff;
        *(uint16_u *)&local_2be[4] = 0xffff;
        sub_144dbce00(v95, 0, v94, local_2be, 259);
    }
    sub_14522e0b0(local_1b8);
    v96 = (struct s_1429009a0_67 *)local_2d0;
    *(uint32_u *)&local_1b8[4] = 0x3f800000;
    *(uint8_t *)local_1b8 = 1;
    *(uint32_u *)&local_1b8[16] = 7;
    *(uint32_u *)&local_1b8[188] = 0x3f800000;
    *(uint64_u *)&local_1b8[168] = sub_142902970(v96->f0x8_64);
    *(uint16_u *)&local_1b8[224] = 257;
    v97 = *(uint64_u *)local_278;
    v98 = *(uint32_u *)&g_149588a6c;
    *(uint128_t *)&local_1b8[192] = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93, 0, 4, 2, 3);
    v99 = insert128(0x3f000000, as_u32(f32_fma(-v92, 0.5f, 0.5f)), 0, 32);
    *(uint128_t *)&local_1b8[208] = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 1, 4, 4), v_shuffle32x4(v99, v99, -1, 4, -1, -1));
    if (v98 != 0) {
        v100 = 0;
        do {
            sub_1411c0020(*(uint64_u *)&g_149188c60, 0, a2, 0, 0, local_1b8, &g_147b977e0, 0);
            v101 = v100 + 1;
            v100 = v101;
        } while (v100 < *(uint32_u *)&g_149588a6c);
    }
    v102 = (struct s_1429009a0_68 *)local_2c8;
    v103 = (struct s_1429009a0_69 *)v102->f0x18_64;
    local_2b0 = (uint64_t)v103;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v104 = (void *)local_2e8;
    v105 = *(ptr_u *)v104;
    sub_144fc6a50(v105, 1, &local_2b0, 1);
    sub_144fc69b0(v105, 0, 1, 0);
    v105->f0x1237c_8 = 1;
    v105->f0x12522_8 = v105->f0x12522_8 | 0x40;
    v105->f0x121a4_8 = 1;
    sub_1450a5e80(v105, 0, 0, 0, 255);
    v106 = (struct s_1429009a0_53 *)a2->f0x30_64;
    if (v106 == NULL) {
        v106 = (struct s_1429009a0_53 *)a2->f0x0_64;
    }
    v107 = (struct s_1429009a0_66 *)v106->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v107->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v108 = *(ptr_u *)v104;
        v108->f0x121a4_8 = 1;
        *(uint32_u *)local_1b8 = 0xffffffff;
        *(uint16_u *)&local_1b8[4] = 0xffff;
        sub_144dbce00(v108, 0, v107, local_1b8, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v109 = *(uint16_u *)&g_14958897c;
    if (v109 != 0) {
        v110 = *(ptr_u *)v104;
        v111 = v107->f0x28_64;
        v112 = (uint32_t)v109 >> 2;
        v113 = (uint64_t)v110 + (v112 << 3) + 64;
        if (*(uint64_u *)v113 != v111) {
            *(uint64_u *)v113 = v111;
            v110->f0x20_64 = v110->f0x20_64 | ((uint64_t)1 << ((uint8_t)v109 & 3));
            sub_144d9dcb0(v110, v109, 0);
            *(uint16_u *)((void *)v110 + (v112 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v107->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v114 = *(uint16_u *)&g_14958897a;
    if (v114 != 0) {
        v115 = *(ptr_u *)v104;
        sub_144da8e20(v115, v114, sub_144e3d460(v115, v114, local_1b8, 16));
        *(uint16_u *)((void *)v115 + ((uint64_t)((uint32_t)v114 >> 2) << 1) + 0x70c0) = 0;
    }
    v116 = *(ptr_u *)&g_149588958;
    v117 = *(uint8_t *)&g_14958896b;
    v118 = *(ptr_u *)&g_1495889e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v119 = (void *)local_2e8;
    sub_14517acd0(v116->f0xc68_64, v116->f0xc70_64, *(uint64_u *)v119, v118, v117, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = *(ptr_u *)v119;
    if (v120->f0x12320_64 != 0) {
        v120->f0x12320_64 = 0;
        v120->f0x12522_8 = v120->f0x12522_8 | 0x80;
    }
    if (v120->f0x12530_32 != 0) {
        *(v256_t *)((void *)v120 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v120 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v120 + 0x12618) = v256(0, 0, 0, 0);
        v120->f0x12523_8 = v120->f0x12523_8 | 0x20;
    }
    v120->f0x12530_32 = 0;
    sub_14517acc0(v120, 3, 0);
    if ((*(uint32_u *)v120->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v120) != 0) {
            v121 = (void *)v120->f0x12198_64;
            while ((*(uint32_u *)v121 & 0xe000000) != 0x2000000) {
                sub_140037a50(v121, 0, 1);
            }
            sub_140056cb0(v120, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122 = *(ptr_u *)v119;
    v123 = (struct s_1429009a0_80 *)v122->f0x12748_64;
    if (v123 != NULL) {
        v124 = v123->f0xa_8;
        if ((v124 & 0xf) != 0) {
            if ((v124 & 1) != 0) {
                v125 = v122->f0x12750_8;
                if (v122->f0x1236c_8 != v125) {
                    v122->f0x1236c_8 = v125;
                    v126 = v122->f0x12520_64;
                    if (v122->f0x123ec_8 == v125) {
                        v127 = v126 & 0xfffffffffff7ffff;
                    } else {
                        v127 = v126 | 0x80000;
                    }
                    v122->f0x12520_64 = v127;
                }
            }
            if ((v124 & 2) != 0) {
                v128 = v122->f0x12752_16;
                if (v122->f0x1236e_16 != v128) {
                    v122->f0x1236e_16 = v128;
                    v129 = v122->f0x12520_64;
                    if (v122->f0x123ee_16 == v128) {
                        v130 = v129 & 0xffffffffffefffff;
                    } else {
                        v130 = v129 | 0x100000;
                    }
                    v122->f0x12520_64 = v130;
                }
            }
            if ((v124 & 8) != 0) {
                v131 = v122->f0x12758_32;
                if (v122->f0x12368_32 != v131) {
                    v122->f0x12368_32 = v131;
                    v132 = v122->f0x12520_64;
                    if (v122->f0x123e8_32 == v131) {
                        v133 = v132 & 0xfffffffffdffffff;
                    } else {
                        v133 = v132 | 0x2000000;
                    }
                    v122->f0x12520_64 = v133;
                }
            }
            if ((v124 & 4) != 0) {
                v134 = v122->f0x12754_16;
                if (v122->f0x12378_16 != v134) {
                    v122->f0x12378_16 = v134;
                    v122->f0x12522_8 = v122->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v122->f0x12748_64 = 0;
    if (v122->f0x12330_64 != 0) {
        v122->f0x12330_64 = 0;
        v135 = v122->f0x12520_64;
        v122->f0x12520_64 = v122->f0x123b0_64 == 0 ? v135 & 0xfffffff37f46ffff : v135 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v122 = *(ptr_u *)v119;
    }
    v122->f0x1237c_8 = 0;
    sub_144fc6a50(v122, 0, 0, 0);
    sub_144fc69b0(v122, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v136 = (struct s_1429009a0_83 *)v103->f0x8_64;
    if ((uint16_t)(v136->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v137 = *(ptr_u *)v119;
        v137->f0x121a4_8 = 1;
        *(uint32_u *)local_2be = 0xffffffff;
        *(uint16_u *)&local_2be[4] = 0xffff;
        sub_144dbce00(v137, 0, v136, local_2be, 259);
    }
    v138 = (struct s_1429003e0_2 *)sub_142902970(v96->f0x8_64);
    v139 = v102->f0x18_64;
    v140 = (struct s_1429009a0_84 *)v102->f0x30_64;
    if (v140 == NULL) {
        v140 = (struct s_1429009a0_84 *)v102->f0x0_64;
    }
    local_2d8 = (uint64_t)v96 + 24;
    sub_1429003e0(v140, v139, v138, 0);
    if ((uint8_t)sub_1428ff1b0() != 0) {
        sub_1428e4ba0(v102);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v141 = (struct s_1429009a0_84 *)v102->f0x30_64;
        if (v141 == NULL) {
            v141 = (struct s_1429009a0_84 *)v102->f0x0_64;
        }
        v142 = (struct s_1429009a0_86 *)v141->f0x8_64;
        if ((uint16_t)(v142->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v143 = *(ptr_u *)v119;
            *(uint16_u *)&local_1b8[4] = v141->f0x1c_16;
            *(uint32_u *)local_1b8 = v141->f0x18_32;
            v143->f0x121a4_8 = 1;
            sub_144dbce00(v143, 0, v142, local_1b8, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v144 = (struct s_1429009a0_84 *)v102->f0x30_64;
        if (v144 == NULL) {
            v144 = (struct s_1429009a0_84 *)v102->f0x0_64;
        }
        v145 = *(uint16_u *)&g_14958897c;
        if (v144 == NULL) {
            v146 = 0;
        } else {
            v146 = *(uint64_u *)(v144->f0x8_64 + 40);
        }
        if (v145 != 0) {
            v147 = *(ptr_u *)v119;
            v148 = (uint32_t)v145 >> 2;
            v149 = (uint64_t)v147 + (v148 << 3) + 64;
            if (*(uint64_u *)v149 != v146) {
                *(uint64_u *)v149 = v146;
                v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)1 << ((uint8_t)v145 & 3));
                sub_144d9dcb0(v147, v145, 0);
                *(uint16_u *)((void *)v147 + (v148 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v150 = *(ptr_u *)v119;
        v151 = (struct s_1429009a0_89 *)sub_142902970(v96->f0x8_64);
        v152 = *(uint16_u *)&g_14958897e;
        if (v151 == NULL) {
            v153 = 0;
        } else {
            v153 = v151->f0x28_64;
        }
        if (v152 != 0) {
            v154 = (uint32_t)v152 >> 2;
            v155 = (uint64_t)v150 + (v154 << 3) + 64;
            if (*(uint64_u *)v155 != v153) {
                *(uint64_u *)v155 = v153;
                v150->f0x20_64 = v150->f0x20_64 | ((uint64_t)1 << ((uint8_t)v152 & 3));
                sub_144d9dcb0(v150, v152, 0);
                *(uint16_u *)((void *)v150 + (v154 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v156 = *(ptr_u *)v119;
        v157 = (struct s_1429009a0_91 *)sub_142902970(*(uint64_u *)local_2d8);
        v158 = *(uint16_u *)&g_149588980;
        if (v157 == NULL) {
            v159 = 0;
        } else {
            v159 = v157->f0x28_64;
        }
        if (v158 != 0) {
            v160 = (uint32_t)v158 >> 2;
            v161 = (uint64_t)v156 + (v160 << 3) + 64;
            if (*(uint64_u *)v161 != v159) {
                *(uint64_u *)v161 = v159;
                v156->f0x20_64 = v156->f0x20_64 | ((uint64_t)1 << ((uint8_t)v158 & 3));
                sub_144d9dcb0(v156, v158, 0);
                *(uint16_u *)((void *)v156 + (v160 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v162 = *(ptr_u *)v119;
        v163 = (struct s_1429009a0_93 *)sub_142902970(v96->f0x28_64);
        v164 = *(uint16_u *)&g_149588982;
        if (v163 == NULL) {
            v165 = 0;
        } else {
            v165 = v163->f0x28_64;
        }
        if (v164 != 0) {
            v166 = (uint32_t)v164 >> 2;
            v167 = (uint64_t)v162 + (v166 << 3) + 64;
            if (*(uint64_u *)v167 != v165) {
                *(uint64_u *)v167 = v165;
                v162->f0x20_64 = v162->f0x20_64 | ((uint64_t)1 << ((uint8_t)v164 & 3));
                sub_144d9dcb0(v162, v164, 0);
                *(uint16_u *)((void *)v162 + (v166 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_1b8[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90);
        v168 = v96->f0x10_32;
        *(uint64_u *)local_1b8 = v_fmul32x4(v2, v_shuffle32x4(v168, v168, 0, 0, 0, 0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v169 = *(uint16_u *)&g_14958897a;
        if (v169 != 0) {
            v170 = *(ptr_u *)v119;
            sub_144da8e20(v170, v169, sub_144e3d460(v170, v169, local_1b8, 16));
            *(uint16_u *)((void *)v170 + ((uint64_t)((uint32_t)v169 >> 2) << 1) + 0x70c0) = 0;
        }
        local_2b0 = v102->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v171 = *(ptr_u *)v119;
        sub_144fc6a50(v171, 1, &local_2b0, 1);
        sub_144fc69b0(v171, 0, 1, 0);
        v171->f0x1237c_8 = 1;
        v171->f0x12522_8 = v171->f0x12522_8 | 0x40;
        v171->f0x121a4_8 = 1;
        sub_1450a5e80(v171, 0, 0, 0, 255);
        v172 = *(ptr_u *)&g_149588958;
        v173 = *(uint8_t *)&g_14958896f;
        v174 = *(ptr_u *)&g_149588a00;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14517acd0(v172->f0xc68_64, v172->f0xc70_64, *(uint64_u *)v119, v174, v173, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v175 = *(ptr_u *)v119;
        if (v175->f0x12320_64 != 0) {
            v175->f0x12320_64 = 0;
            v175->f0x12522_8 = v175->f0x12522_8 | 0x80;
        }
        if (v175->f0x12530_32 != 0) {
            *(v256_t *)((void *)v175 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v175 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v175 + 0x12618) = v256(0, 0, 0, 0);
            v175->f0x12523_8 = v175->f0x12523_8 | 0x20;
        }
        v175->f0x12530_32 = 0;
        sub_14517acc0(v175, 3, 0);
        if ((*(uint32_u *)v175->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v175) != 0) {
                v176 = (void *)v175->f0x12198_64;
                while ((*(uint32_u *)v176 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v176, 0, 1);
                }
                sub_140056cb0(v175, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v177 = *(ptr_u *)v119;
        v178 = (struct s_1429009a0_80 *)v177->f0x12748_64;
        if (v178 != NULL) {
            v179 = v178->f0xa_8;
            if ((v179 & 0xf) != 0) {
                if ((v179 & 1) != 0) {
                    v180 = v177->f0x12750_8;
                    if (v177->f0x1236c_8 != v180) {
                        v177->f0x1236c_8 = v180;
                        v181 = v177->f0x12520_64;
                        if (v177->f0x123ec_8 == v180) {
                            v182 = v181 & 0xfffffffffff7ffff;
                        } else {
                            v182 = v181 | 0x80000;
                        }
                        v177->f0x12520_64 = v182;
                    }
                }
                if ((v179 & 2) != 0) {
                    v183 = v177->f0x12752_16;
                    if (v177->f0x1236e_16 != v183) {
                        v177->f0x1236e_16 = v183;
                        v184 = v177->f0x12520_64;
                        if (v177->f0x123ee_16 == v183) {
                            v185 = v184 & 0xffffffffffefffff;
                        } else {
                            v185 = v184 | 0x100000;
                        }
                        v177->f0x12520_64 = v185;
                    }
                }
                if ((v179 & 8) != 0) {
                    v186 = v177->f0x12758_32;
                    if (v177->f0x12368_32 != v186) {
                        v177->f0x12368_32 = v186;
                        v187 = v177->f0x12520_64;
                        if (v177->f0x123e8_32 == v186) {
                            v188 = v187 & 0xfffffffffdffffff;
                        } else {
                            v188 = v187 | 0x2000000;
                        }
                        v177->f0x12520_64 = v188;
                    }
                }
                if ((v179 & 4) != 0) {
                    v189 = v177->f0x12754_16;
                    if (v177->f0x12378_16 != v189) {
                        v177->f0x12378_16 = v189;
                        v177->f0x12522_8 = v177->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v177->f0x12748_64 = 0;
        if (v177->f0x12330_64 != 0) {
            v177->f0x12330_64 = 0;
            v190 = v177->f0x12520_64;
            v177->f0x12520_64 = v177->f0x123b0_64 == 0 ? v190 & 0xfffffff37f46ffff : v190 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v177 = *(ptr_u *)v119;
        }
        v177->f0x1237c_8 = 0;
        sub_144fc6a50(v177, 0, 0, 0);
        sub_144fc69b0(v177, 0, 0, 0);
    }
    *(ptr_u *)&local_2be[6] = (void *)v96 + 40;
    sub_1428e4ba0(v102);
    sub_1411bfff0(&local_2b0, *(uint64_u *)&g_147b97250, *(uint64_u *)&g_147b97260, 0, 0);
    sub_14522e0b0(local_1b8);
    v191 = *(uint64_u *)local_278;
    *(uint32_u *)&local_1b8[4] = 0x3f800000;
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[5] = 0;
    *(uint8_t *)local_1b8 = 1;
    *(uint128_t *)&local_1b8[16] = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint8_t *)&local_1b8[64] = 1;
    *(uint128_t *)&local_1b8[80] = *(uint128_t *)&local_1b8[16];
    *(uint64_u *)&local_1b8[116] = *(uint64_u *)&g_149588a80;
    *(uint32_u *)&local_1b8[124] = 2;
    v192 = v_shuffle32x4(v_shuffle32x4(v93, 0x3f800000, 0, 4, 2, 3), v93, 0, 1, 4, 4);
    v193 = rcpps(v192);
    v194 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v193, v192, u128(0xbf800000bf800000, 0xbf800000bf800000))), v193, v193);
    *(uint128_t *)&local_1b8[96] = v_fadd32x4(v194, v194);
    *(uint8_t *)&local_1b8[2] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v119, v102, &local_2b0, &g_147b977e0);
    if (*(uint32_u *)&g_149588a68 != 0) {
        v195 = 0;
        do {
            v196 = *(ptr_u *)&g_149188c60;
            v197 = (uint8_t)sub_144fd22c0() != 0 ? (uint64_t)&g_149588a38 : (uint64_t)&g_149588a08;
            sub_1411c0020(v196, 2, &local_2b0, 0, 0, local_1b8, v197, local_1f8);
            v198 = v195 + 1;
            v195 = v198;
        } while (v195 < *(uint32_u *)&g_149588a68);
    }
    v199 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v200 = (struct s_1429009a0_103 *)local_2c8;
    sub_1428e4ef0(*(uint64_u *)&g_149188c60, *(uint64_u *)local_2e8, &local_2b0, v200, local_1f8, &g_147b977e0);
    sub_1428e4ba0(v200);
    v201 = (struct s_1429009a0_104 *)local_2d0;
    v202 = v200->f0x18_64;
    v203 = v201->f0x8_64;
    local_208 = v199;
    sub_1428ffcf0(v202, (void *)v201 + 72, v203, &local_208);
    v204 = v201->f0x8_64;
    v205 = v200->f0x18_64;
    local_218 = v199;
    sub_1428ffcb0(v205, local_2d8, v204, &local_218);
    v206 = v201->f0x8_64;
    v207 = v200->f0x18_64;
    local_228 = v199;
    sub_1428ffcb0(v207, *(uint64_u *)&local_2be[6], v206, &local_228);
    v208 = v200->f0x18_64;
    local_238 = v199;
    sub_1428ffcf0(v208, (void *)v201 + 56, 0, &local_238);
    if (*(uint8_t *)local_2dc == 0) {
        sub_1428e4ba0(v200);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v209 = *(ptr_u *)local_2e8;
    if (v209->f0x12368_32 != local_2ec) {
        v210 = local_2ec;
        v209->f0x12368_32 = v210;
        v209->f0x12520_64 = ((uint32_t)(v209->f0x123e8_32 != v210) << 25) | (v209->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1428e4ba0(v200);
    return;
}

uint64_t sub_142902970(uint64_t a1)
{
    return sub_1428ffbe0(a1);
}
