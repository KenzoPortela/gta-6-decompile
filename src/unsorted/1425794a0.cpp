#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425794a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140060340.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401994f0.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140323580.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140465670.h"
#include "unsorted/1406d8c00.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141026440.h"
#include "unsorted/141958c80.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/1423cb420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571fe80.h"
#include "unsorted/1457bc4c0.h"
#include "unsorted/1459a1a30.h"
#include "unsorted/145be9a40.h"
#include "unsorted/145cb0ac0.h"
#include "unsorted/145cb0cf0.h"

uint64_t sub_1425794a0(uint32_t a1, float a2, float a3, float a4)
{
    int32_t v1;

    v1 = (a1 >> 11) & 0xf;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)(a4 >= f32_fma((float)v1, (a3 - a2) * 0.0625f, a2));
}

uint64_t sub_1425794d0(uint32_t a1, float a2, float a3, float a4)
{
    uint64_t rax;
    int32_t v1;

    if ((a1 & 0x7800) == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (a1 >> 11) & 0xf;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)(a4 >= f32_fma((float)v1, (a3 - a2) * 0.0625f, a2));
}

float sub_142579510(struct s_142579510_0 *a1, uint64_t a2, struct s_142579510_2 *a3, void *a4)
{
    uint128_t v1, v8, v11;
    uint32_t v2, v3, v6, v10;
    uint64_t v4, v5, v12;
    float v7, v9;

    *(uint32_u *)a4 = 0;
    v1 = v_sitof32x4((uint128_t)a1->f0x28_64);
    v2 = as_u32((float)(int32_t)a1->f0x30_32);
    if (a2 != 1) {
        v3 = 62;
        v4 = 0x8000000000000000;
        v5 = 66;
        for (;;) {
            v4 = v4 >> 1;
            v6 = v3 - 1;
            v5 = v5 - 1;
            if ((v4 & a2) != 0 || v3 == 0) {
                break;
            } else {
                v3 = v6;
            }
        }
        if (v3 != 0) {
            if ((int32_t)(v3 + 1) < 2) {
                v7 = 0.0f;
                v8 = 0;
            } else {
                v7 = 0.0f;
                v8 = 0;
                do {
                    v9 = as_f32(v2) * 0.5f;
                    v2 = as_u32(v9);
                    v10 = a2 >> ((uint8_t)(v5 - 6) & 0x3f);
                    if (((uint8_t)v10 & 4) == 0) {
                        v7 = v9 + v7;
                    }
                    v1 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v5 = v5 - 3;
                    v11 = v10;
                    v8 = v_select32x4(v_eq32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0) & 0x100000002, 0), v_fadd32x4(v8, v1), v8);
                } while (v5 > 3);
                *(uint32_u *)a4 = v6 / 3 + 1;
            }
            a3->f0x0_64 = v8;
            a3->f0x8_f32 = v7;
            v12 = v_fadd32x4(v1, v8);
            v2 = as_u32(as_f32(v2) + v7);
            goto L_b14;
        }
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v12 = v1;
L_b14:
    a3->f0xc_64 = v12;
    a3->f0x14_32 = v2;
    return as_f32(v2);
}

uint128_t sub_142579660(void *a1, struct s_142579660_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5, v6;
    void *v3;
    uint64_t v4;

    v1 = *(uint128_u *)(((char *)((void *)a2)) + 4);
    v2 = a2->f0x0_32;
    v3 = ((char *)(a1)) + 64;
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4), *(uint128_u *)v3);
    v4 = a2->f0x10_64;
    v5 = a2->f0xc_32;
    v6 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), *(uint128_u *)v3);
    *(uint128_t *)a4 = v6;
    return v6;
}

float sub_1425796b0(struct s_1425796b0_0 *a1, struct s_1425796b0_1 *a2, struct s_1425796b0_2 *a3, struct s_1425796b0_3 *a4)
{
    float v1;

    a4->f0x0_f32 = a2->f0x0_f32 - a1->f0x40_f32;
    a4->f0x4_f32 = a2->f0x4_f32 - a1->f0x44_f32;
    a4->f0x8_f32 = a2->f0x8_f32 - a1->f0x48_f32;
    a4->f0xc_f32 = a3->f0x0_f32 - a1->f0x40_f32;
    a4->f0x10_f32 = a3->f0x4_f32 - a1->f0x44_f32;
    v1 = a3->f0x8_f32 - a1->f0x48_f32;
    a4->f0x14_f32 = v1;
    return v1;
}

__regs_t sub_142579720(struct s_142579720_0 *a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v5, v6;
    float v3, v4, v8, v9, v10;
    uint128_t v7;

    v1 = a1->f0xc_64;
    v2 = a1->f0x0_64;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x8_f32;
    v5 = a2;
    v6 = *(int32_u *)(g_14674f118 + (v5 << 2)) + (uint64_t)g_14674f118;
    v7 = v_fsub32x4((uint128_t)v1, (uint128_t)v2);
    v8 = v3 - v4;
    switch (v5) {
    case 0:
        a1->f0x0_64 = v_fsub32x4((uint128_t)v2, v7);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 1:
        a1->f0x0_f32 = as_f32((uint32_t)v2) - as_f32((uint32_t)v7);
        a1->f0x10_32 = (uint32_t)(v_fadd32x4(v7, (uint128_t)v1) >> 32);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 2:
        a1->f0xc_f32 = as_f32((uint32_t)v7) + as_f32((uint32_t)v1);
        a1->f0x4_32 = (uint32_t)(v_fsub32x4((uint128_t)v2, v7) >> 32);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 3:
        a1->f0xc_64 = v_fadd32x4(v7, (uint128_t)v1);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 4:
        a1->f0x0_64 = v_fsub32x4((uint128_t)v2, v7);
        break;
    case 5:
        a1->f0x0_f32 = as_f32((uint32_t)v2) - as_f32((uint32_t)v7);
        a1->f0x10_32 = (uint32_t)(v_fadd32x4(v7, (uint128_t)v1) >> 32);
        break;
    case 6:
        a1->f0xc_f32 = as_f32((uint32_t)v7) + as_f32((uint32_t)v1);
        a1->f0x4_32 = (uint32_t)(v_fsub32x4((uint128_t)v2, v7) >> 32);
        break;
    case 7:
        a1->f0xc_64 = v_fadd32x4(v7, (uint128_t)v1);
        break;
    default:
        __indirect_jump(__undef64(),   v6,   a1,   g_14674f118,   r8,   r9,   r10,   r11);
    }
    v10 = v8 + v3;
    a1->f0x14_f32 = v10;
    return __regs(  v6,   (uint128_t)as_u32(v10));
}

void sub_1425797e0(struct s_1425797e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    float v3, v4, v6;
    uint128_t v5;

    if (a2 > 7) {
        return;
    }
    v1 = a1->f0xc_64;
    v2 = a1->f0x0_64;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x8_f32;
    v5 = v_fmul32x4(v_fsub32x4((uint128_t)v1, (uint128_t)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = (v3 - v4) * 0.5f;
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x0_64 = v_fadd32x4(v5, (uint128_t)v2);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 1:
        a1->f0x0_f32 = as_f32((uint32_t)v5) + as_f32((uint32_t)v2);
        a1->f0x10_32 = (uint32_t)(v_fsub32x4((uint128_t)v1, v5) >> 32);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 2:
        a1->f0xc_f32 = as_f32((uint32_t)v1) - as_f32((uint32_t)v5);
        a1->f0x4_32 = (uint32_t)(v_fadd32x4(v5, (uint128_t)v2) >> 32);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 3:
        a1->f0xc_64 = v_fsub32x4((uint128_t)v1, v5);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 4:
        a1->f0x0_64 = v_fadd32x4(v5, (uint128_t)v2);
        break;
    case 5:
        a1->f0x0_f32 = as_f32((uint32_t)v5) + as_f32((uint32_t)v2);
        a1->f0x10_32 = (uint32_t)(v_fsub32x4((uint128_t)v1, v5) >> 32);
        break;
    case 6:
        a1->f0xc_f32 = as_f32((uint32_t)v1) - as_f32((uint32_t)v5);
        a1->f0x4_32 = (uint32_t)(v_fadd32x4(v5, (uint128_t)v2) >> 32);
        break;
    case 7:
        a1->f0xc_64 = v_fsub32x4((uint128_t)v1, v5);
        break;
    default:
        __unreachable();
    }
    a1->f0x14_f32 = v3 - v6;
    return;
}

int8_t sub_1425798c0(struct s_1425798c0_0 *a1, struct s_1425798c0_1 *a2, uint64_t a3)
{
    if ((uint32_t)a3 >= 2) {
        if (a1->f0x0_f32 >= a2->f0xc_f32) {
            return 0;
        }
        if (a2->f0x0_f32 >= a1->f0xc_f32) {
            return 0;
        }
        if ((uint32_t)(a3 - 4) > 0xfffffffd) {
            if (a1->f0x8_f32 >= a2->f0x14_f32) {
                return 0;
            }
            if (a2->f0x8_f32 >= a1->f0x14_f32) {
                return 0;
            }
            return 1;
        }
    }
    if (a1->f0x4_f32 >= a2->f0x10_f32) {
        return 0;
    }
    if (a2->f0x4_f32 >= a1->f0x10_f32) {
        return 0;
    }
    if ((uint32_t)a3 - 6 > 0xfffffffd) {
        return 1;
    }
    if (a1->f0x8_f32 >= a2->f0x14_f32) {
        return 0;
    }
    if (a2->f0x8_f32 >= a1->f0x14_f32) {
        return 0;
    }
    return 1;
}

int8_t sub_142579930(struct s_142579930_0 *a1, uint32_t a2)
{
    uint8_t v1;
    float v2, v5;
    bool v3, v4;

    v1 = 1;
    if (a2 > 3) {
        return v1;
    }
    switch ((uint64_t)a2) {
    case 0:
        v2 = as_f32(a1->f0x0_32);
        v3 = !f32_lessgreater(v2, 0.0f);
        v4 = f32_unordered(v2, 0.0f);
        if (v3 && !v4) {
            return v1;
        }
        return 0;
    case 1:
        v5 = as_f32(a1->f0xc_32);
        break;
    case 2:
        v2 = as_f32(a1->f0x4_32);
        v3 = !f32_lessgreater(v2, 0.0f);
        v4 = f32_unordered(v2, 0.0f);
        if (v3 && !v4) {
            return v1;
        }
        return 0;
    case 3:
        v5 = as_f32(a1->f0x10_32);
        break;
    default:
        __unreachable();
    }
    v3 = !f32_lessgreater(v5, 128.0f);
    v4 = f32_unordered(v5, 128.0f);
    if (!v3 || v4) {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_142579980(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    if (!(0.0f > as_f32((uint32_t)a1))) {
        v1 = v_fcmp_ugt32x4(0x43000000, a1) & v_fcmp_ugt32x4(0x43000000, a2);
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & !(0.0f > as_f32((uint32_t)a2)));
    }
    return 0;
}

int32_t sub_1425799c0(struct s_1425799f0_0 *a1, void *a2, uint32_t a3, struct s_1425799f0_3 *a4)
{
    uint128_t local_18;

    local_18 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 64));
    return sub_1425799f0(a1, ((struct s_14005d3e0_1 *)(&local_18)), a3, a4);
}

int32_t sub_1425799f0(struct s_1425799f0_0 *a1, struct s_1425799f0_1 *a2, uint32_t a3, struct s_1425799f0_3 *a4)
{
    float v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13;
    void *v3, *v6;
    uint128_t v7;
    uint64_t v12;
    uint8_t local_48[12];
    uint8_t local_38[24];

    if ((uint8_t)sub_142579980(a2->f0x0_32, a2->f0x4_32) != 0) {
        *(uint64_u *)local_48 = a2->f0x0_64;
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        v1 = (float)(int32_t)a1->f0x30_32;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 0;
        *(uint64_u *)&local_38[12] = v_sitof32x4((uint128_t)a1->f0x28_64);
        *(float_u *)&local_38[20] = v1;
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x18_64;
            v4 = 0x698596;
            for (;;) {
                v5 = v4 & (v2 - 1);
                v6 = ((char *)(v3)) + (uint64_t)v5 * 272;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint64_u *)(((char *)(v6)) + 16 + (v10 << 4)) != 1) goto continue_142579ab6;
                        v11 = (v5 << 4) | v10;
                        if (v11 == -1) goto break_b11;
                        v12 = sub_142579b40(a1, ((struct s_14001b8c0_0 *)(local_48)), 1, *(uint32_u *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24), ((uint64_t)(local_38)), a3, ((uint64_t)(a4)));
                        return v12;
                    continue_142579ab6:
                        v13 = (v9 - 1) & v9;
                        v9 = v13;
                    } while (v9 != 0);
                }
                if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
                v4 = v5 + 1;
            }
        }
    }
break_b11:
    a4->f0x0_64 = 0;
    a4->f0x20_64 = 0;
    a4->f0x28_32 = 0;
    return 0;
}

int8_t sub_142579b40(struct s_142579b40_0 *a1, struct s_142579b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v8, v11, v18, v19, v20, v32, v41;
    uint32_t v2, v5, v17, v21, v24, v25, v28, v29, v30, v31, v33, v40;
    struct s_142579b40_32 *v3;
    uint128_t v6, v7, v9, v14, v15, v16, v23, v27;
    float v10, v12, v13, v34, v35, v36, v37, v38;
    void *v22, *v26;
    bool v39;
    struct s_142579b40_33 *v42;
    uint64_t local_a8;
    uint8_t local_a0[24];

    v1 = (uint32_t)a4;
    v2 = a6;
    v3 = (struct s_142579b40_32 *)a5;
    v4 = a1->f0x20_64 + (v1 << 2);
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v3->f0x0_64;
        v7 = v3->f0xc_64;
        v8 = a3 << 3;
        local_a8 = (uint64_t)a2;
        v9 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = (v3->f0x14_f32 - v3->f0x8_f32) * 0.5f;
        v11 = 0;
        for (;;) {
            if (!((*(uint32_u *)v4 >> 8 >> ((uint32_t)v11 & 0x1f)) & 1)) goto L_b15;
            v12 = v3->f0x8_f32;
            if (v11 > 3) {
                v13 = v12;
            } else {
                v13 = v12 + v10;
            }
            *(float_u *)&local_a0[8] = v13;
            v14 = v3->f0x0_64;
            v15 = (uint32_t)v11;
            v16 = v_select32x4(v_eq32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0) & 0x100000002, 0), v_fadd32x4(v14, v9), v14);
            *(uint64_u *)local_a0 = v16;
            *(uint64_u *)&local_a0[12] = v_fadd32x4(v16, v9);
            *(float_u *)&local_a0[20] = v13 + v10;
            v17 = a1->f0x10_32;
            if (v17 == 0) goto L_b15;
            v18 = v8 | v11;
            v19 = (v18 ^ (v8 >> 33)) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (void *)a1->f0x18_64;
            v23 = (uint8_t)v21 & 0x7f;
            v24 = v21 >> 7;
            for (;;) {
                v25 = v24 & (v17 - 1);
                v26 = ((char *)(v22)) + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint64_u *)(((char *)(v26)) + 16 + (v30 << 4)) != v18) goto continue_142579ceb;
                        v31 = (v25 << 4) | v30;
                        if (v31 == -1) goto L_b15;
                        v32 = sub_142579b40(a1, ((struct s_14001b8c0_0 *)(local_a8)), v18, *(uint32_u *)(((char *)(v22)) + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 24), ((uint64_t)(local_a0)), a6, a7);
                        if ((uint8_t)v32 == 0) goto L_b15;
                        return 1;
                    continue_142579ceb:
                        v33 = (v29 - 1) & v29;
                        v29 = v33;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        L_b15:
            if (v11 == 7) {
                return 0;
            }
            v11 = v11 + 1;
        }
    }
    v34 = a2->f0x0_f32;
    if (!(v34 >= v3->f0x0_f32) || !(v3->f0xc_f32 > v34)) {
        return 0;
    }
    v35 = a2->f0x4_f32;
    if (!(v35 >= v3->f0x4_f32)) {
        return 0;
    }
    if (!(v3->f0x10_f32 > v35)) {
        return 0;
    }
    v36 = a2->f0x8_f32;
    v37 = v3->f0x8_f32;
    if (!(v36 >= v37)) {
        return 0;
    }
    v38 = v3->f0x14_f32;
    if (!(v38 > v36)) {
        return 0;
    }
    v39 = ((uint8_t)v5 & 2) != 0;
    if (v39) {
        if ((~v5 & 0x7800) == 0) {
            v40 = 8;
        } else {
            v40 = ((v5 >> 4) & 0x10) + 16;
        }
    } else if ((v5 >> 8) & 1) {
        v40 = ((uint64_t)((v5 & 0x7800) != 0) << 1) + 2;
    } else {
        v40 = 1;
    }
    if ((v40 & v2) == 0) {
        return 0;
    }
    if (v39) {
        v41 = sub_1425794a0(v5, v37, v38, v36);
    } else {
        if ((((v5 & 0x7800) == 0) | !((v5 >> 8) & 1)) != 0) goto L_b37;
        v41 = sub_1425794d0(v5, v37, v38, v36);
        if (((uint8_t)v2 & 4) == 0) {
            a4 = v1;
            goto L_b37;
        }
        if (((uint8_t)v2 & 1) == 0) {
            if (((uint8_t)v2 & 2) == 0) {
                a4 = v1;
                goto L_b37;
            }
            v41 = (v41 & 0xffffffffffffff00) | ((uint8_t)v41 ^ 1);
        }
    }
    if ((uint8_t)v41 == 0) {
        return 0;
    }
    a4 = v1;
L_b37:
    v32 = v3->f0x10_64;
    v42 = (struct s_142579b40_33 *)a7;
    v42->f0x18_64 = v32;
    *(uint128_u *)(((char *)((void *)v42)) + 8) = *(uint128_u *)v3;
    v42->f0x28_32 = a4;
    v42->f0x0_64 = v4;
    v42->f0x20_64 = a3;
    return 1;
}

int32_t sub_142579ed0(struct s_142579ed0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint128_t v1, v12, v16;
    uint64_t v2, v4, v7, v8, v10, v21, v22;
    uint8_t v3;
    uint32_t v5, v6, v11, v13, v14, v17, v18, v19, v20, v23;
    void *v9, *v15;
    uint8_t local_88[40];
    uint8_t local_5c[4];
    uint8_t local_58[24];

    sub_142579510(((struct s_140eac580_39 *)(a1)), a2, ((struct s_142579510_2 *)(local_58)), local_5c);
    v1 = *(uint128_u *)local_58;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_88 = v1;
    v2 = sub_14257a100((uint32_t)a2 & 7, a3);
    if (((a2 == 1) | ((uint32_t)v2 != -1)) != 0) {
        v3 = (uint32_t)v2 == -1;
    } else {
        for (;;) {
            sub_142579720(((struct s_142579720_0 *)(local_88)), (uint32_t)a2 & 7);
            v4 = a2 >> 3;
            v2 = sub_14257a100((uint32_t)(a2 >> 3) & 7, a3);
            v3 = (uint32_t)v2 == -1;
            if ((uint32_t)v2 != -1 || v4 == 1) {
                a2 = v4;
                break;
            } else {
                a2 = v4;
            }
        }
    }
    if (((a2 == 1) | v3) != 0) {
        return 0;
    }
    v5 = a1->f0x10_32;
    v6 = (rbp & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = (int32_t)v2 | (a2 & 0xfffffffffffffff8);
    v8 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v9 = (void *)a1->f0x18_64;
    v10 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
    v11 = (v10 >> 33) ^ v10;
    v12 = (uint8_t)v11 & 0x7f;
    v13 = v11 >> 7;
    for (;;) {
        v14 = v13 & (v5 - 1);
        v15 = ((char *)(v9)) + (uint64_t)v14 * 272;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint64_u *)(((char *)(v15)) + 16 + (v19 << 4)) != v7) goto continue_14257a027;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return v6;
                }
                v21 = (v20 != -1 ? ((v19 & 0xf) << 4) + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 272) + 16 : 0) + 8;
                v22 = a1->f0x20_64 + ((uint64_t)*(uint32_u *)v21 << 2);
                if ((*(uint8_t *)v22 & 4) != 0) {
                    return 0;
                }
                *(uint64_u *)&local_88[32] = v22;
                sub_142579720(((struct s_142579720_0 *)(local_88)), (uint32_t)a2 & 7);
                sub_1425797e0(((struct s_142579720_0 *)(local_88)), (uint32_t)v2);
                sub_14257a120(a1, ((void *)(*(uint64_u *)&local_88[32])), v7, *(uint32_u *)v21, ((uint64_t)(local_88)), ((uint64_t)(local_58)), a3, a4, a5);
                return v6;
            continue_14257a027:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            return v6;
        }
        v13 = v14 + 1;
    }
}

int32_t sub_14257a100(uint32_t a1, int32_t a2)
{
    return *(uint32_u *)(g_1461fd420 + (uint64_t)a1 * 24 + ((int64_t)a2 << 2));
}

void sub_14257a120(struct s_14257a120_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v3, v11, v15, v18, v19, v22, v23, v24, v25, v29;
    int32_t v4;
    void *v5, *v7, *v16, *v20;
    struct s_14257a120_33 *v6;
    uint64_t v8, v9, v10, v12, v13, v14, v27, v28;
    uint128_t v17, v21;
    struct s_14257a120_32 *v26;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a7;
    v2 = *(uint32_u *)a2;
    if (((uint8_t)v2 & 1) != 0) {
        if (((uint8_t)v2 & 4) != 0) {
            return;
        }
        if (((uint8_t)v2 & 2) != 0) {
            if ((~v2 & 0x7800) == 0) {
                v3 = 8;
            } else {
                v3 = ((v2 >> 4) & 0x10) + 16;
            }
        } else if ((v2 >> 8) & 1) {
            v3 = ((uint64_t)((v2 & 0x7800) != 0) << 1) + 2;
        } else {
            v3 = 1;
        }
        if ((a8 & v3) != 0) {
            if ((uint8_t)sub_1425798c0(((struct s_1401994f0_36 *)(a6)), ((struct s_1401994f0_36 *)(a5)), v1) != 0) {
                v4 = *(uint32_u *)a9;
                if (v4 <= 63) {
                    v5 = (void *)a9;
                    v6 = (struct s_14257a120_33 *)a5;
                    v7 = ((char *)(v5)) + (int64_t)v4 * 48;
                    *(ptr_u *)(((char *)(v7)) + 8) = a2;
                    *(uint128_u *)(((char *)(v7)) + 16) = *(uint128_u *)v6;
                    *(uint64_u *)(((char *)(v7)) + 32) = v6->f0x10_64;
                    *(uint64_u *)(((char *)(v7)) + 40) = a3;
                    *(uint32_u *)(((char *)(v7)) + 48) = a4;
                    *(uint32_u *)v5 = v4 + 1;
                }
            }
        }
    } else {
        v8 = a3 << 3;
        v9 = v8 >> 33;
        local_60 = v9;
        v10 = 0;
        do {
            if ((uint8_t)sub_14257a3d0((uint32_t)v10, v1) == 0) goto L_b13;
            v11 = a1->f0x10_32;
            if (v11 == 0) goto L_b13;
            v12 = v8 | v10;
            v13 = (v12 ^ v9) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (void *)a1->f0x18_64;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & (v11 - 1);
                v20 = ((char *)(v16)) + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint64_u *)(((char *)(v20)) + 16 + (v24 << 4)) != v12) goto continue_14257a207;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) goto L_b13;
                        v26 = (struct s_14257a120_32 *)a5;
                        v27 = *(uint32_u *)(((char *)(v16)) + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24);
                        v28 = (v27 << 2) + a1->f0x20_64;
                        *(uint64_u *)&local_58[16] = v26->f0x10_64;
                        *(uint128_t *)local_58 = *(uint128_u *)v26;
                        sub_1425797e0(((struct s_142579720_0 *)(local_58)), (uint32_t)v10);
                        v9 = local_60;
                        sub_14257a120(a1, ((void *)(v28)), v12, v27, ((uint64_t)(local_58)), a6, v1, a8, a9);
                        goto L_b13;
                    continue_14257a207:
                        v29 = (v23 - 1) & v23;
                        v23 = v29;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
        L_b13:
            v10 = v10 + 1;
        } while (v10 != 8);
    }
    return;
}

int8_t sub_14257a3d0(uint32_t a1, int32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_14257a100(a1, (uint32_t)a2) != -1;
    return v1;
}

int8_t sub_14257a3f0(struct s_14257a3f0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v15;
    uint64_t v2;
    void *v3, *v6, *v14;
    uint128_t v7;
    float v12;
    uint8_t local_40[24];

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a5;
    v3 = (void *)a1->f0x18_64;
    v4 = 0x698596;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v3)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(((char *)(v6)) + 16 + (v10 << 4)) != 1) goto continue_14257a459;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (float)(int32_t)a1->f0x30_32;
                v13 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                v14 = (void *)(((uint64_t)v13 << 2) + a1->f0x20_64);
                *(uint64_u *)local_40 = 0;
                *(uint32_u *)&local_40[8] = 0;
                *(uint64_u *)&local_40[12] = v_sitof32x4((uint128_t)a1->f0x28_64);
                *(float_u *)&local_40[20] = v12;
                sub_14257a510(a1, v14, 1, v13, ((uint64_t)(local_40)), a3, a2, a4, v2);
                return 1;
            continue_14257a459:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_14257a510(struct s_14257a510_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v7, v10, v15, v18, v19, v22, v23, v24, v25, v30, v31, v34;
    int32_t v3;
    void *v4, *v6, *v16, *v20;
    struct s_14257a510_33 *v5;
    uint64_t v8, v9, v11, v12, v13, v14, v27, v28, v32, v33;
    uint128_t v17, v21, v29;
    struct s_14257a510_32 *v26;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = *(uint32_u *)a2;
    if (((uint8_t)v1 & 1) != 0) {
        if (((uint8_t)v1 & 4) != 0) {
            return;
        }
        if (((uint8_t)v1 & 2) != 0) {
            if ((~v1 & 0x7800) == 0) {
                v2 = 8;
            } else {
                v2 = ((v1 >> 4) & 0x10) + 16;
            }
        } else if ((v1 >> 8) & 1) {
            v2 = ((uint64_t)((v1 & 0x7800) != 0) << 1) + 2;
        } else {
            v2 = 1;
        }
        if ((a8 & v2) == 0) {
            return;
        }
        if ((uint8_t)sub_142579930(((struct s_142579930_0 *)(a5)), a7) != 0) {
            if ((uint8_t)sub_1425798c0(((struct s_1401994f0_36 *)(a6)), ((struct s_1401994f0_36 *)(a5)), a7) != 0) {
                v3 = *(uint32_u *)a9;
                if (v3 <= 63) {
                    v4 = (void *)a9;
                    v5 = (struct s_14257a510_33 *)a5;
                    v6 = ((char *)(v4)) + (int64_t)v3 * 48;
                    *(ptr_u *)(((char *)(v6)) + 8) = a2;
                    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_u *)v5;
                    *(uint64_u *)(((char *)(v6)) + 32) = v5->f0x10_64;
                    *(uint64_u *)(((char *)(v6)) + 40) = a3;
                    *(uint32_u *)(((char *)(v6)) + 48) = a4;
                    *(uint32_u *)v4 = v3 + 1;
                }
            }
        }
    } else {
        v7 = a1->f0x10_32;
        if (v7 == 0) {
            return;
        }
        v8 = a3 << 3;
        v9 = v8 >> 33;
        local_80 = v9;
        v10 = v7;
        v11 = 0;
        for (;;) {
            if (v10 != 0) {
                v12 = v8 | v11;
                v13 = (v12 ^ v9) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v15 = (v14 >> 33) ^ v14;
                v16 = (void *)a1->f0x18_64;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v15 >> 7;
                for (;;) {
                    v19 = v18 & (v10 - 1);
                    v20 = ((char *)(v16)) + (uint64_t)v19 * 272;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint64_u *)(((char *)(v20)) + 16 + (v24 << 4)) != v12) goto continue_14257a5e8;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) goto break_b13;
                            v26 = (struct s_14257a510_32 *)a5;
                            v27 = *(uint32_u *)(((char *)(v16)) + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24);
                            v28 = (v27 << 2) + a1->f0x20_64;
                            *(uint64_u *)&local_78[16] = v26->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v26;
                            sub_1425797e0(((struct s_142579720_0 *)(local_78)), (uint32_t)v11);
                            v29 = *(uint128_t *)local_78;
                            v30 = a8;
                            v31 = a7;
                            v32 = a6;
                            v33 = a9;
                            v9 = local_80;
                            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_78[16];
                            *(uint128_t *)local_58 = v29;
                            sub_14257a510(a1, ((void *)(v28)), v12, v27, ((uint64_t)(local_58)), v32, v31, v30, v33);
                            goto break_b13;
                        continue_14257a5e8:
                            v34 = (v23 - 1) & v23;
                            v23 = v34;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        break_b13:
            if (v11 == 7) break;
            v10 = a1->f0x10_32;
            v11 = v11 + 1;
        }
    }
    return;
}

void sub_14257a7f0(struct s_14257a7f0_0 *a1, uint64_t a2, struct class_1461fd5e0 *a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v14;
    void *v2, *v5, *v13;
    uint128_t v6;
    float v11;
    uint64_t v12;
    uint8_t local_30[24];

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0x698596;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = ((char *)(v2)) + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint64_u *)(((char *)(v5)) + 16 + (v9 << 4)) != 1) goto continue_14257a850;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return;
                }
                v11 = (float)(int32_t)a1->f0x30_32;
                v12 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
                v13 = (void *)((v12 << 2) + a1->f0x20_64);
                *(uint64_u *)local_30 = 0;
                *(uint32_u *)&local_30[8] = 0;
                *(uint64_u *)&local_30[12] = v_sitof32x4((uint128_t)a1->f0x28_64);
                *(float_u *)&local_30[20] = v11;
                sub_14257a900(a1, v13, 1, v12, ((uint64_t)(local_30)), a2, ((uint64_t)(a3)));
                return;
            continue_14257a850:
                v14 = (v8 - 1) & v8;
                v8 = v14;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_14257a900(struct s_14257a900_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14257a900_32 *v1;
    uint128_t v2, v19, v23;
    struct s_14257a900_33 *v3;
    float v4, v5;
    uint8_t v6;
    void *v7, *v8, *v18, *v22;
    uint32_t v9, v12, v17, v20, v21, v24, v25, v26, v27, v30;
    uint64_t v10, v11, v13, v14, v15, v16, v28, v29;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_70[44];

    v1 = (struct s_14257a900_32 *)a5;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = (struct s_14257a900_33 *)a6;
    if (!(as_f32((uint32_t)v2) + v1->f0xc_f32 > v3->f0x0_f32) || !(v3->f0xc_f32 > as_f32((uint32_t)v2) + v1->f0x0_f32)) {
        return;
    }
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    if (!(v4 + v1->f0x10_f32 > v3->f0x4_f32)) {
        return;
    }
    if (!(v3->f0x10_f32 > v4 + v1->f0x4_f32)) {
        return;
    }
    v5 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if (!(v5 + v1->f0x14_f32 > v3->f0x8_f32)) {
        return;
    }
    if (!(v3->f0x14_f32 > v5 + v1->f0x8_f32)) {
        return;
    }
    v6 = *(uint32_u *)a2;
    if ((v6 & 1) != 0) {
        if ((v6 & 4) == 0) {
            *(uint64_u *)&local_70[24] = v1->f0x10_64;
            v7 = (void *)a7;
            *(uint128_u *)&local_70[8] = *(uint128_u *)v1;
            *(ptr_u *)local_70 = a2;
            *(uint64_u *)&local_70[32] = a3;
            *(uint32_u *)&local_70[40] = a4;
            v8 = *(ptr_u *)v7;
            VTCALL(v8, 0)(v7, local_70, v8);
        }
    } else {
        v9 = a1->f0x10_32;
        if (v9 == 0) {
            return;
        }
        v10 = a3 << 3;
        v11 = v10 >> 33;
        local_90 = v11;
        v12 = v9;
        v13 = 0;
        for (;;) {
            if (v12 != 0) {
                v14 = v10 | v13;
                v15 = (v14 ^ v11) * 0xff51afd7ed558ccd;
                v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
                v17 = (v16 >> 33) ^ v16;
                v18 = (void *)a1->f0x18_64;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & (v12 - 1);
                    v22 = ((char *)(v18)) + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v22)) + 16 + (v26 << 4)) != v14) goto continue_14257aa59;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) goto break_b19;
                            v28 = *(uint32_u *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                            v29 = (v28 << 2) + a1->f0x20_64;
                            *(uint64_u *)&local_88[16] = v1->f0x10_64;
                            *(uint128_t *)local_88 = *(uint128_u *)v1;
                            sub_1425797e0(((struct s_142579720_0 *)(local_88)), (uint32_t)v13);
                            v11 = local_90;
                            sub_14257a900(a1, ((void *)(v29)), v14, v28, ((uint64_t)(local_88)), ((uint64_t)(v3)), a7);
                            goto break_b19;
                        continue_14257aa59:
                            v30 = (v25 - 1) & v25;
                            v25 = v30;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        break_b19:
            if (v13 == 7) break;
            v12 = a1->f0x10_32;
            v13 = v13 + 1;
        }
    }
    return;
}

uint128_t sub_14257ab70(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;

    v1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)a5, 0, 1, 4, 3), a3, 0, 1, 2, 4), *(uint128_u *)a1);
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_14257ab90(struct s_14257ab90_0 *a1, struct s_14257ab90_1 *a2, struct s_14257ab90_2 *a3, struct s_14257ab90_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;

    v1 = (void *)a6;
    v2 = a5;
    if (v2 > 5) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a2->f0x0_32;
        v4 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v5 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v6 = v_shuffle32x4(v3, (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32)), 0, 4, 2, 3);
        v7 = v_shuffle32x4(v3, (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32)), 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v7, v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_shuffle32x4(v7, v5, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 1:
        v9 = a1->f0x0_32;
        v10 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v11 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v12 = v_shuffle32x4(v9, (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32)), 0, 4, 2, 3);
        v13 = v_shuffle32x4(v9, (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32)), 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v13, v11, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v13, v10, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v14;
        *(uint128_t *)(((char *)(v1)) + 32) = v15;
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 2:
        v16 = a2->f0x4_32;
        v17 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v18 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        v19 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v20 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v21 = v_shuffle32x4(v17, v16, 0, 4, 2, 3);
        v22 = v_shuffle32x4(v18, v16, 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 1, 4, 3), v17, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v22, v20, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        v23 = v_shuffle32x4(v_shuffle32x4(v22, v19, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v21, v19, 0, 1, 4, 3), v17, 0, 1, 2, 4);
        break;
    case 3:
        v24 = a1->f0x4_32;
        v25 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v26 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        v27 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v28 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v29 = v_shuffle32x4(v25, v24, 0, 4, 2, 3);
        v30 = v_shuffle32x4(v26, v24, 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v29, v27, 0, 1, 4, 3), v25, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v30, v27, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_shuffle32x4(v30, v28, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v29, v28, 0, 1, 4, 3), v25, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 4:
        v31 = a2->f0x8_32;
        v32 = (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32));
        v33 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v34 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        v35 = (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v32, 0, 4, 2, 3), v31, 0, 1, 4, 3), v33, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v32, 0, 4, 2, 3), v31, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 0, 4, 2, 3), v31, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v35, 0, 4, 2, 3), v31, 0, 1, 4, 3), v33, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 5:
        v36 = a1->f0x8_32;
        v37 = (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32));
        v38 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v39 = (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32));
        v40 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, v39, 0, 4, 2, 3), v36, 0, 1, 4, 3), v38, 0, 1, 2, 4);
        v41 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v39, 0, 4, 2, 3), v36, 0, 1, 4, 3), v40, 0, 1, 2, 4);
        v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v37, 0, 4, 2, 3), v36, 0, 1, 4, 3), v40, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, 2, 3), v36, 0, 1, 4, 3), v38, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v41;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)(((char *)(v1)) + 32) = v23;
    *(uint128_t *)(((char *)(v1)) + 48) = v8;
    return;
}

int32_t sub_14257aed0(void *a1, void *a2, struct s_14257b0c0_2 *a3, struct s_14257b0c0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_14257b2a0_0 *v2;

    v1 = a5;
    v2 = (struct s_14257b2a0_0 *)a6;
    if (v1 != 0) {
        if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 0, ((uint64_t)(v2))) != 0) {
            if ((uint8_t)sub_14257b2a0(v2, a3, a4, 0) != 0) {
                return 0;
            }
        }
        if (v1 == 1) goto L_14257af97;
    }
    if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 1, ((uint64_t)(v2))) != 0) {
        if ((uint8_t)sub_14257b2a0(v2, a3, a4, 1) != 0) {
            return 1;
        }
    }
    if (v1 != 2) {
    L_14257af97:
        if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 2, ((uint64_t)(v2))) != 0) {
            if ((uint8_t)sub_14257b2a0(v2, a3, a4, 2) != 0) {
                return 2;
            }
        }
        if (v1 == 3) goto L_14257b029;
    }
    if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 3, ((uint64_t)(v2))) != 0) {
        if ((uint8_t)sub_14257b2a0(v2, a3, a4, 3) != 0) {
            return 3;
        }
    }
    if (v1 != 4) {
    L_14257b029:
        if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 4, ((uint64_t)(v2))) != 0) {
            if ((uint8_t)sub_14257b2a0(v2, a3, a4, 4) != 0) {
                return 4;
            }
        }
        if (v1 == 5) {
            return 6;
        }
    }
    if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 5, ((uint64_t)(v2))) == 0) {
        return 6;
    }
    if ((uint8_t)sub_14257b2a0(v2, a3, a4, 5) != 0) {
        return 5;
    }
    return 6;
}

int8_t sub_14257b0c0(void *a1, void *a2, struct s_14257b0c0_2 *a3, struct s_14257b0c0_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v3, v5, v7, v8;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v19;
    float v6, v17;
    uint8_t v18;

    v1 = (void *)a6;
    v2 = a5;
    if (*(int32_u *)&g_147649b70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147649b70);
        if (*(uint32_u *)&g_147649b70 == -1) {
            *(uint64_u *)g_147649b10 = 0x3f800000;
            *(uint64_u *)(g_147649b10 + 8) = 0;
            *(uint64_u *)&g_147649b20 = 0x80000000bf800000;
            *(uint64_u *)(((char *)((void *)&g_147649b20)) + 8) = 0x8000000080000000;
            *(uint64_u *)&g_147649b30 = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)&g_147649b30)) + 8) = 0;
            *(uint64_u *)&g_147649b40 = 0xbf80000080000000;
            *(uint64_u *)(((char *)((void *)&g_147649b40)) + 8) = 0x8000000080000000;
            *(uint64_u *)&g_147649b50 = 0;
            *(uint64_u *)(((char *)((void *)&g_147649b50)) + 8) = 0x3f800000;
            *(uint64_u *)&g_147649b60 = 0x8000000080000000;
            *(uint64_u *)(((char *)((void *)&g_147649b60)) + 8) = 0x80000000bf800000;
            sub_1455db934(&g_147649b70);
        }
    }
    v3 = v2 - 1;
    v4 = *(uint128_t *)(g_147649b10 + ((uint64_t)v2 << 4));
    if (v3 > 4) {
        v5 = a4->f0x0_32;
        v6 = as_f32(v5 ^ 0x80000000);
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v6 = a3->f0x0_f32;
            break;
        case 1:
            v7 = a4->f0x4_32;
            v6 = as_f32(v7 ^ 0x80000000);
            break;
        case 2:
            v6 = a3->f0x4_f32;
            break;
        case 3:
            v8 = a4->f0x8_32;
            v6 = as_f32(v8 ^ 0x80000000);
            break;
        case 4:
            v6 = a3->f0x8_f32;
            break;
        default:
            __unreachable();
        }
    }
    v9 = *(uint128_t *)a1;
    v10 = *(uint128_t *)a2;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v15) + v6;
    v18 = (uint8_t)((uint32_t)v_fcmp_uge32x4(0, insert128(v15, as_u32(v17), 0, 32)) & (uint32_t)v_fcmp_ugt32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + v6), 0, 32), 0)) & 1;
    if (v18 != 0) {
        v19 = (uint128_t)as_u32(v17 / (as_f32((uint32_t)v15) - as_f32((uint32_t)v16)));
        *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(v10, v9), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9);
    }
    return v18;
}

int8_t sub_14257b2a0(struct s_14257b2a0_0 *a1, struct s_14257b2a0_1 *a2, struct s_14257b2a0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10;
    uint8_t v5;

    if (a4 > 5) {
        return 0;
    }
    v1 = a4 & 0x1f;
    if (lshr32(3, v1) & 1) {
        v2 = a1->f0x4_f32;
        if (!(v2 >= a2->f0x4_f32)) {
            return 0;
        }
        v3 = a3->f0x4_f32;
        v4 = v2;
        v5 = 0;
    } else {
        if (!(lshr32(12, v1) & 1)) {
            v6 = a1->f0x0_f32;
            if (!(v6 >= a2->f0x0_f32) || !(a3->f0x0_f32 >= v6)) {
                return 0;
            }
            v7 = a1->f0x4_f32;
            if (v7 >= a2->f0x4_f32) {
                v8 = a3->f0x4_f32;
                return v8 >= v7;
            }
            return 0;
        }
        v9 = a1->f0x0_f32;
        if (!(v9 >= a2->f0x0_f32)) {
            return 0;
        }
        v3 = a3->f0x0_f32;
        v4 = v9;
        v5 = 0;
    }
    if (!(v3 >= v4)) {
        return v5;
    }
    v10 = a1->f0x8_f32;
    if (v10 >= a2->f0x8_f32) {
        v8 = a3->f0x8_f32;
        return v8 >= v10;
    }
    return 0;
}

struct class_1461fd4e0 *class_1461fd4e0::ctor(uint32_t a2)
{
    struct class_1461fd4e0 *self = this;
    void *v1;

    self->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_14658fe50));
    self->f0x8_32 = 0;
    self->f0x10_32 = a2;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)), ((void *)("SpatialNav")), 10);
    self->f0x28_8 = 0;
    self->f0x2c_64 = 0x6400000001;
    self->f0x34_8 = 0;
    self->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_1461fd4e0));
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    v1 = ((char *)((void *)self)) + 112;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x50_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 132) = v256(0, 0, 0, 0);
    self->f0xa8_64 = 127;
    self->f0xb0_64 = 127;
    self->f0xb8_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->f0xf0_32 = 10;
    self->f0x48_32 = 0;
    if (self->f0x50_32 < a2) {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)self)) + 80)), a2);
    }
    sub_145be9a40(((struct s_141de2940_0 *)(((char *)((void *)self)) + 96)), a2);
    sub_145cb0ac0(((struct s_140003fc0_0 *)(v1)), a2);
    return self;
}

struct class_1461fd4e0 *class_1461fd4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_1461fd4e0::vf2(void *a2, struct s_140007210_32 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6, v7, v8, v9, v11;
    uint8_t v10, v12;

    v1 = this->f0x60_32;
    if (v1 == 0) {
        v2 = 0x3fffff;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = a3->f0x8_64;
    if (v3 == 0) {
        v2 = 0x3fffff;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = this->f0x68_64;
    v5 = v1 - 1;
    v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
    v9 = *(uint64_u *)(v4 + (v8 << 4));
    v10 = v9 != 0;
    if (((v9 == v3) | (v9 == 0)) == 0) {
        for (;;) {
            v8 = (uint32_t)(((v8 << 4) + (v4 + 16) - v4) >> 4) & v5;
            v11 = *(uint64_u *)(v4 + (v8 << 4));
            v12 = v11 != 0;
            v10 = v12;
            if ((v12 & (v11 != v3)) == 0) break;
        }
    }
    if (v10 != 0) {
        v2 = *(uint32_u *)(v4 + (v8 << 4) + 8);
    } else {
        v2 = 0x3fffff;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void class_1461fd4e0::vf6(uint32_t a2, struct s_14257b530_2 *a3)
{
    uint32_t v1, v2, v5, v7, v8, v9, v11, v12, v14, v17, v19, v21, v22, v25, v27, v28, v29, v30, v32,
        v35, v37, v39, v41;
    bool v3, v6, v18, v23, v38, v43, v47;
    struct s_14257b530_32 *v4;
    struct s_14257b530_33 *v10;
    uint64_t v13, v15, v24, v26, v33, v34, v36;
    void *v16, *v31;
    uint8_t v20;
    int64_t v40, v42, v44, v45, v46;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_54[20];

    local_64 = a2;
    v1 = this->f0xa0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0xa0_32;
            v3 = v1 == v2;
            this->f0xa0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14257b530_32 *)a3->f0x8_64;
            v5 = local_64 & 0x3fffff;
            v6 = v5 != 0x3fffff;
            v7 = v6 ? v5 : 0xffffffff;
            local_65 = v6;
            *(ptr_u *)&local_54[4] = ((char *)((void *)this)) + 208;
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = ((struct s_1423cba60_33 *)(((char *)((void *)this)) + 208));
            v11 = (v9 >> 16) ^ v9;
            for (;;) {
                v12 = v10->f0x0_32;
                if (v12 == 0) goto continue_b24;
                v13 = this->f0xd8_64;
                v14 = v12 - 1;
                v15 = v11 & v14;
                v16 = (void *)(v13 + (v15 << 4));
                v17 = *(uint32_u *)v16 & 0x3fffff;
                v18 = v17 == 0x3fffff;
                v19 = v5 == 0x3fffff;
                if ((uint8_t)(v18 ? v19 : (uint32_t)((v5 == v17) & local_65)) == 0) {
                    v20 = v18;
                    v21 = v14;
                    while ((v20 & 1) == 0) {
                        *(ptr_u *)&local_54[12] = v4;
                        v15 = (uint32_t)(((uint64_t)v16 - v13 + 16) >> 4) & v14;
                        v16 = (void *)(v13 + (v15 << 4));
                        v22 = *(uint32_u *)v16 & 0x3fffff;
                        v21 = v21;
                        v23 = v22 == 0x3fffff;
                        v4 = ((struct s_140060340_1 *)(*(ptr_u *)&local_54[12]));
                        if ((uint8_t)(v23 ? v19 : (uint32_t)((v5 == v22) & local_65)) != 0) goto L_b38;
                        v20 = v23;
                        v11 = v11;
                    }
                    if (this->f0xd4_32 == v12 * 75 / 100) goto continue_b24;
                    *(uint32_u *)v16 = local_64;
                    this->f0xd4_32 = this->f0xd4_32 + 1;
                    v24 = this->f0xd8_64;
                    v25 = this->f0xd0_32;
                    v26 = (uint64_t)v16 - v24;
                    v27 = v26 >> 4;
                    if (v25 != (uint32_t)(v26 >> 4)) {
                        for (;;) {
                            if ((~*(uint32_u *)(v24 + ((uint64_t)v27 << 4)) & 0x3fffff) != 0) break;
                            v28 = v27 + 1;
                            if (v25 == v28) {
                                v27 = v25;
                                break;
                            }
                            v27 = v28;
                        }
                    }
                    *(ptr_u *)(v24 + ((uint64_t)v27 << 4) + 8) = v4;
                    break;
                }
                v21 = v14;
            L_b38:
                if (v12 == (uint32_t)v15) break;
                for (;;) {
                    if ((~*(uint32_u *)(v13 + ((uint64_t)(uint32_t)v15 << 4)) & 0x3fffff) != 0) goto break_b30;
                    if (v21 == (uint32_t)v15) goto break_b30;
                    v15 = (uint32_t)(v15 + 1);
                }
            continue_b24:
                v10 = ((struct s_1423cba60_33 *)(*(ptr_u *)&local_54[4]));
                sub_1457bc4c0(v10, v12 << 1);
            }
        break_b30:
            sub_141958f90(local_54, *(uint32_u *)(this->f0x58_64 + ((uint64_t)v7 << 2)));
            v29 = this->f0x84_32;
            if (v29 == this->f0x80_32) {
                v30 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                v31 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                v32 = this->f0x84_32;
                if (v32 != 0) {
                    memcpy(v31, ((void *)(this->f0x88_64)), (uint64_t)v32 << 2);
                }
                v33 = this->f0x88_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                this->f0x88_64 = (uint64_t)v31;
                this->f0x80_32 = v30;
                v34 = this->f0x84_32;
            } else {
                v34 = v29;
                v31 = (void *)this->f0x88_64;
            }
            this->f0x84_32 = v34 + 1;
            v35 = *(uint32_u *)local_54;
            *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v34 << 2)) = v35;
            v4->f0x38_32 = v35;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 160))); return;
        }
        v36 = v1;
        v37 = this->f0xa0_32;
        v38 = v1 == v37;
        this->f0xa0_32 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)this->f0xb0_64 >> 7) & 0xffffff;
        v40 = this->f0xb0_64;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = this->f0xb0_64;
            } else {
                v42 = this->f0xb0_64;
                v43 = v40 == v42;
                this->f0xb0_64 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = this->f0xb0_64;
        do {
            local_60 = v45;
            for (; v45 <= 4294967295; v45 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 176, 1, &local_60) != 0) goto L_b16;
            }
            v46 = this->f0xb0_64;
            v47 = v45 == v46;
            this->f0xb0_64 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_60 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

void class_1461fd4e0::vf8(uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v20, v26, v27, v31, v32, v35, v36, v37,
        v40, v41, v42, v44, v46, v48;
    bool v3, v45, v50, v54;
    uint64_t v6, v13, v18, v19, v22, v25, v29, v33, v34, v38, v39, v43;
    void *v10, *v17, *v21, *v23, *v24, *v28, *v30;
    int64_t v47, v49, v51, v52, v53;
    uint64_t local_48;

    v1 = this->f0xa0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0xa0_32;
            v3 = v1 == v2;
            this->f0xa0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = this->f0xd0_32;
            if (v4 != 0) {
                v5 = a2 & 0x3fffff;
                if (v5 != 0x3fffff) {
                    v6 = this->f0xd8_64;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = v4 - 1;
                    v10 = (void *)(v6 + ((uint64_t)(((v8 >> 16) ^ v8) & v9) << 4));
                    v11 = *(uint32_u *)v10 & 0x3fffff;
                    v12 = v11;
                    while (v12 != 0x3fffff) {
                        v13 = (uint64_t)v10 - v6;
                        if (v5 != v12) goto continue_14257ba2c;
                        v14 = v13 >> 4;
                        for (;;) {
                            if (v4 == v14) goto L_b23;
                            if ((~*(uint32_u *)(v6 + ((uint64_t)v14 << 4)) & 0x3fffff) != 0) goto L_b24;
                            v14 = v14 + 1;
                        }
                    continue_14257ba2c:
                        v10 = (void *)(v6 + ((uint64_t)((uint32_t)((v13 + 16) >> 4) & v9) << 4));
                        v15 = *(uint32_u *)v10 & 0x3fffff;
                        v12 = v15;
                    }
                }
            }
            v6 = this->f0xd8_64;
        L_b23:
            v14 = v4;
        L_b24:
            v16 = this->f0x84_32;
            v17 = (void *)this->f0x88_64;
            if (v16 == 0) {
                v18 = 0xffffffff;
                v19 = 0;
            } else {
                v20 = *(uint32_u *)(*(uint64_u *)(v6 + ((uint64_t)v14 << 4) + 8) + 56);
                v21 = v17;
                v22 = (uint64_t)v16 << 2;
                while (*(uint32_u *)v21 != v20) {
                    if (v22 == 4) {
                        v18 = 0xffffffff;
                        v19 = v16;
                        goto L_b35;
                    }
                    v21 = ((char *)(v21)) + 4;
                    v22 = v22 - 4;
                }
                v18 = (((uint64_t)v21 - (uint64_t)v17) >> 2) & 0xffffffff;
                v19 = v16;
            }
        L_b35:
            v23 = ((char *)(v17)) + (v18 << 2);
            v24 = ((char *)(v23)) + 4;
            memmove(v23, v24, ((uint64_t)(((char *)(v17)) + (v19 << 2) - (uint64_t)v24)));
            this->f0x84_32 = this->f0x84_32 - 1;
            if (v14 == v4) {
                v25 = v4;
            } else {
                for (;;) {
                    v25 = v14;
                    if ((~*(uint32_u *)(v6 + (v25 << 4)) & 0x3fffff) != 0) break;
                    v26 = v14 + 1;
                    if (v4 == v26) {
                        v25 = v4;
                        goto L_b40;
                    }
                    v14 = v26;
                }
            }
        L_b40:
            v27 = this->f0xd0_32;
            v28 = (void *)(v6 + ((uint64_t)(uint32_t)v25 << 4));
            v29 = this->f0xd8_64;
            v30 = (void *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v28 - v29 + 16) >> 4) & (v27 - 1)) << 4));
            v31 = *(uint32_u *)v30 & 0x3fffff;
            v32 = v31;
            v33 = v27;
            while (v32 != 0x3fffff) {
                v34 = (uint32_t)v33;
                v35 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                v37 = v33 - 1;
                v38 = ((uint64_t)(((v36 >> 16) ^ v36) & v37) << 4) + v29;
                if ((uint64_t)v28 < v38) {
                    v39 = v34;
                } else {
                    v39 = 0;
                }
                if ((uint64_t)v30 >= v38) {
                    v34 = 0;
                }
                if ((uint32_t)(((v39 << 4) + (uint64_t)v28 - v38) >> 4) >= (uint32_t)(((v34 << 4) + (uint64_t)v30 - v38) >> 4)) {
                    v40 = v37;
                } else {
                    *(uint128_u *)v28 = *(uint128_u *)v30;
                    v41 = this->f0xd0_32;
                    v29 = this->f0xd8_64;
                    v40 = v41 - 1;
                    v33 = v41;
                    v28 = v30;
                }
                v30 = (void *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v30 - v29 + 16) >> 4) & v40) << 4));
                v42 = *(uint32_u *)v30 & 0x3fffff;
                v32 = v42;
            }
            *(uint32_u *)v28 = 0x3fffff;
            this->f0xd4_32 = this->f0xd4_32 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 160))); return;
        }
        v43 = v1;
        v44 = this->f0xa0_32;
        v45 = v1 == v44;
        this->f0xa0_32 = v45 ? v1 + 0x10000 : v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)this->f0xb0_64 >> 7) & 0xffffff;
        v47 = this->f0xb0_64;
        v48 = v46;
        while (v48 != 0) {
            if (v47 < 4294967296) {
                pause();
                v47 = this->f0xb0_64;
            } else {
                v49 = this->f0xb0_64;
                v50 = v47 == v49;
                this->f0xb0_64 = v50 ? v47 + -4294967296 : v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) goto L_b16;
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = this->f0xb0_64;
        do {
            local_48 = v52;
            for (; v52 <= 4294967295; v52 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 176, 1, &local_48) != 0) goto L_b16;
            }
            v53 = this->f0xb0_64;
            v54 = v52 == v53;
            this->f0xb0_64 = v54 ? v52 + -4294967296 : v53;
            v52 = v54 ? v52 : v53;
        } while (local_48 != (uint64_t)v52);
    L_b16:
        v1 = v43;
    }
}

int32_t class_1461fd4e0::vf19(uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10;
    uint64_t v3, v7;

    v1 = this->f0xe0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = this->f0xe8_64;
    v4 = v1 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = ((v6 >> 16) ^ v6) & v4;
    v8 = *(uint32_u *)(v3 + (v7 << 3)) & 0x3fffff;
    v9 = v8;
    while (v9 != 0x3fffff) {
        if (v2 == v9) {
            return 1;
        }
        v7 = (uint32_t)((v3 + 8 + (v7 << 3) - v3) >> 3) & v4;
        v10 = *(uint32_u *)(v3 + (v7 << 3)) & 0x3fffff;
        v9 = v10;
    }
    return 0;
}

void *class_1461fd4e0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v11, v13, v14, v15, v16;
    uint64_t v2, v3, v6, v7, v9, v10, v12;
    void *v8, *v17;

    v1 = ((this->f0xc_32 & 0x3f) << 22) | (this->f0x48_32 & 0x3fffff);
    *(uint32_u *)a2 = v1;
    if (this->f0x54_32 == this->f0x50_32) {
        __trap("bp");
    }
    v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = this->f0x60_32;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = v4 - 1;
    v6 = this->f0x68_64;
    v7 = v5 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3);
    v8 = (void *)(v6 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    if (v9 != a4) {
        for (;;) {
            if (v9 == 0) break;
            v7 = (uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v5;
            v8 = (void *)(v6 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 == a4) goto L_b12;
        }
        if (this->f0x64_32 == v4 * 75 / 100) {
            __trap("bp");
        }
        *(uint64_u *)v8 = a4;
        this->f0x64_32 = this->f0x64_32 + 1;
        v10 = this->f0x68_64;
        v11 = this->f0x60_32;
        v12 = (uint64_t)v8 - v10;
        v13 = v12 >> 4;
        if (v11 != (uint32_t)(v12 >> 4)) {
            for (;;) {
                if (*(uint64_u *)(v10 + ((uint64_t)v13 << 4)) != 0) break;
                v14 = v13 + 1;
                if (v11 == v14) {
                    v13 = v11;
                    break;
                }
                v13 = v14;
            }
        }
        *(uint32_u *)(v10 + ((uint64_t)v13 << 4) + 8) = v1;
        goto L_14257bde4;
    }
L_b12:
    v15 = v7;
    for (; v4 != v15; v4 = v5, v15 = v7, v7 = (uint32_t)(v7 + 1)) {
        if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v7 << 4)) != 0) break;
    }
L_14257bde4:
    v16 = this->f0x54_32;
    v17 = (void *)this->f0x58_64;
    this->f0x54_32 = v16 + 1;
    *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = 0xffffffff;
    this->f0x48_32 = this->f0x48_32 + 1;
    return a2;
}

void class_1461fd4e0::dtor()
{
    uint32_t v1, v5, v7, v9, v11, v12, v13, v15, v16, v17, v21, v23, v24, v26, v28, v29, v32, v34, v35;
    void *v2, *v4, *v6, *v8, *v10, *v14, *v20, *v22, *v25, *v27, *v31, *v33;
    uint64_t v3, v18, v19, v30;

    this->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_1461fd4e0));
    sub_1459a1a30(((struct s_140196350_32 *)(((char *)((void *)this)) + 240)));
    v1 = this->f0xf4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 248;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    this->f0xf0_64 = 10;
    v4 = (void *)this->f0xe8_64;
    v5 = this->f0xe4_32;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + 4;
        v7 = v5;
        do {
            v8 = ((char *)(v6)) - 4;
            if ((~*(uint32_u *)v8 & 0x3fffff) != 0) {
                *(uint32_u *)v8 = 0x3fffff;
                sub_144fefc30(v6);
                v9 = this->f0xe4_32 - 1;
                this->f0xe4_32 = v9;
                v7 = v9;
            }
            v6 = ((char *)(v6)) + 8;
        } while (v7 != 0);
        v4 = (void *)this->f0xe8_64;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    v10 = (void *)this->f0xd8_64;
    v11 = this->f0xd4_32;
    if (v11 != 0) {
        v12 = v11;
        do {
            if ((~*(uint32_u *)v10 & 0x3fffff) != 0) {
                *(uint32_u *)v10 = 0x3fffff;
                v13 = this->f0xd4_32 - 1;
                this->f0xd4_32 = v13;
                v12 = v13;
            }
            v10 = ((char *)(v10)) + 16;
        } while (v12 != 0);
        v10 = (void *)this->f0xd8_64;
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    v14 = (void *)this->f0xc8_64;
    v15 = this->f0xc4_32;
    if (v15 != 0) {
        v16 = v15;
        do {
            if ((~*(uint32_u *)v14 & 0x3fffff) != 0) {
                *(uint32_u *)v14 = 0x3fffff;
                v17 = this->f0xc4_32 - 1;
                this->f0xc4_32 = v17;
                v16 = v17;
            }
            v14 = ((char *)(v14)) + 8;
        } while (v16 != 0);
        v14 = (void *)this->f0xc8_64;
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0x94_32 = 0;
    v18 = this->f0x98_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v19 = this->f0x88_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v20 = (void *)this->f0x78_64;
    v21 = this->f0x74_32;
    v22 = v20;
    v23 = v21;
    while (v23 != 0) {
        if (*(uint32_u *)v22 != 0) {
            *(uint32_u *)v22 = 0;
            v24 = this->f0x74_32 - 1;
            this->f0x74_32 = v24;
            v23 = v24;
        }
        v22 = ((char *)(v22)) + 8;
    }
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v25 = (void *)this->f0x68_64;
    v26 = this->f0x64_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint64_u *)v27 != 0) {
            v29 = v28 - 1;
            *(uint64_u *)v27 = 0;
            this->f0x64_32 = v29;
            v28 = v29;
        }
        v27 = ((char *)(v27)) + 16;
    }
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v30 = this->f0x58_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v31 = (void *)this->f0x40_64;
    v32 = this->f0x3c_32;
    v33 = v31;
    v34 = v32;
    while (v34 != 0) {
        if (*(uint64_u *)v33 != 0) {
            v35 = v34 - 1;
            *(uint64_u *)v33 = 0;
            this->f0x3c_32 = v35;
            v34 = v35;
        }
        v33 = ((char *)(v33)) + 16;
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_14257c150(struct class_1461fd4e0 *a1)
{
    uint64_t r10;
    uint16_t v1, v3, v118;
    uint32_t v2, v6, v7, v9, v10, v11, v12, v14, v16, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29,
        v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47, v62, v67, v68, v70, v71,
        v72, v75, v78, v79, v81, v86, v87, v88, v89, v90, v93, v94, v97, v98, v99, v101, v102, v103, v105,
        v106, v107, v108, v110, v111, v112, v115, v116, v117, v124, v127, v129, v131, v132, v133, v134,
        v137, v138, v139, v140, v144, v145, v146, v147, v148, v151, v152, v154, v155, v156, v157, v159,
        v160, v161, v164, v165, v166, v167, v168, v170, v171, v172, v173, v175, v177, v179, v182, v184,
        v185, v186, v190, v192, v194;
    void *v4, *v5, *v24, *v43, *v66, *v83, *v84, *v85, *v100, *v120, *v125, *v130, *v136, *v141, *v142,
        *v187;
    uint64_t v8, v13, v23, v33, v42, v48, v49, v50, v63, v69, v73, v74, v91, v92, v96, v104, v109, v113,
        v114, v119, v126, v128, v135, v143, v149, v150, v158, v162, v174, v176, v181, v183, v188, v189;
    uint8_t v15, v17, v82, v95, v153;
    struct s_14257c150_32 *v34;
    float v51, v52, v53, v54, v55, v56, v57, v58, v60, v64, v65, v76, v77, v121, v122, v123;
    int32_t v59, v61;
    bool v80, v169, v178, v180, v191, v196, v200;
    struct s_14257c150_33 *v163;
    int64_t v193, v195, v197, v198, v199;
    uint8_t local_114[4];
    uint8_t local_110[40];

    v1 = *(uint16_u *)&g_1491f9180;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x94_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)a1->f0x98_64;
        v5 = v4;
        do {
            v6 = a1->f0x70_32;
            if (v6 == 0) goto L_b23;
            v7 = *(uint32_u *)v5;
            if (v7 == 0) goto L_b23;
            v8 = a1->f0x78_64;
            v9 = v6 - 1;
            v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v11 = (v10 >> 13) ^ v10;
            v12 = v11 * 0xc2b2ae35;
            v13 = ((v12 >> 16) ^ v12) & v9;
            v14 = *(uint32_u *)(v8 + (v13 << 3));
            v15 = v14 != 0;
            if (((v14 == v7) | (v14 == 0)) == 0) {
                do {
                    v13 = (uint32_t)((v8 + 8 + (v13 << 3) - v8) >> 3) & v9;
                    v16 = *(uint32_u *)(v8 + (v13 << 3));
                    v17 = v16 != 0;
                    v15 = v17;
                } while ((v17 & (v16 != v7)) != 0);
            }
            if (v15 == 0) goto L_b23;
            v18 = a1->f0xe0_32;
            if (v18 != 0) {
                v19 = *(uint32_u *)(v8 + (v13 << 3) + 4) & 0x3fffff;
                if (v19 != 0x3fffff) {
                    v20 = v18 - 1;
                    v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = a1->f0xe8_64;
                    v24 = (void *)(v23 + ((uint64_t)(((v22 >> 16) ^ v22) & v20) << 3));
                    v25 = *(uint32_u *)v24 & 0x3fffff;
                    if (v25 != 0x3fffff) {
                        v26 = v25;
                        while (v19 != v26) {
                            v24 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 8) >> 3) & v20) << 3));
                            v27 = *(uint32_u *)v24 & 0x3fffff;
                            if (v27 == 0x3fffff) goto L_b17;
                            v26 = v27;
                        }
                        sub_141959040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), v24);
                        r10 = __clobbered_r10;
                    }
                }
            }
        L_b17:
            v28 = a1->f0xc0_32;
            if (v28 == 0) goto L_b23;
            v29 = *(uint32_u *)(v8 + (v13 << 3) + 4) & 0x3fffff;
            if (v29 == 0x3fffff) goto L_b23;
            v30 = v28 - 1;
            v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = a1->f0xc8_64;
            v34 = (struct s_14257c150_32 *)(v33 + ((uint64_t)(((v32 >> 16) ^ v32) & v30) << 3));
            v35 = *(uint32_u *)v34 & 0x3fffff;
            if (v35 == 0x3fffff) goto L_b23;
            v36 = v35;
            do {
                if (v29 != v36) goto continue_14257c360;
                v37 = v34->f0x4_32 & 0x3fffff;
                if (v37 == 0x3fffff) break;
                v38 = a1->f0xe0_32;
                if (v38 == 0) break;
                v39 = v38 - 1;
                v40 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                v42 = a1->f0xe8_64;
                v43 = (void *)(v42 + ((uint64_t)(((v41 >> 16) ^ v41) & v39) << 3));
                v44 = *(uint32_u *)v43 & 0x3fffff;
                if (v44 == 0x3fffff) break;
                v45 = v44;
                while (v37 != v45) {
                    v43 = (void *)(v42 + ((uint64_t)((uint32_t)(((uint64_t)v43 - v42 + 8) >> 3) & v39) << 3));
                    v46 = *(uint32_u *)v43 & 0x3fffff;
                    if (v46 == 0x3fffff) goto L_b23;
                    v45 = v46;
                }
                sub_141959040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), v43);
                r10 = __clobbered_r10;
                break;
            continue_14257c360:
                v34 = (struct s_14257c150_32 *)(v33 + ((uint64_t)((uint32_t)(((uint64_t)v34 - v33 + 8) >> 3) & v30) << 3));
                v47 = *(uint32_u *)v34 & 0x3fffff;
                v36 = v47;
            } while (v36 != 0x3fffff);
        L_b23:
            v5 = ((char *)(v5)) + 4;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v2 << 2));
        v3 = *(uint16_u *)&g_1491f9180;
    }
    a1->f0x94_32 = 0;
    if (((v3 == 0) | a1->f0xb8_8) == 0) {
        v48 = 0;
        do {
            v49 = v48 * 12;
            v50 = *(uint64_u *)&g_1491f9178 + v49;
            v51 = *(float_u *)(v50 + 4);
            v52 = f32_min_x86(*(float_u *)(v50 + 8), 1024.0f) + 90.50967f;
            v53 = v51 - v52;
            v54 = v52 + v51;
            *(float_u *)local_114 = v54;
            if (!(v54 > v53)) goto continue_b58;
            v55 = *(float_u *)v50;
            v56 = v55 - v52;
            v57 = v52 + v55;
            *(float_u *)&local_110[8] = v56;
            if (!(v57 > v56)) goto continue_b58;
            *(uint64_u *)&local_110[24] = v48;
            v58 = v53;
            do {
                v59 = f32_to_i32_trunc(f32_round_floor(f32_fma(v58, 0.0078125f, 256.0f)));
                v60 = *(float_u *)&local_110[8];
                do {
                    v61 = f32_to_i32_trunc(f32_round_floor(f32_fma(v60, 0.0078125f, 256.0f)));
                    v62 = (uint32_t)(v61 | v59) > 511 ? -1 : (v59 << 9) + v61;
                    if (v62 - 1 > 0xfffffffd) goto continue_b50;
                    sub_141958f90(local_110, v62);
                    v63 = *(uint64_u *)&g_1491f9178 + v49;
                    v64 = (float)(int32_t)((v62 >> 2) & 0xffffff80) + -32704.0f - *(float_u *)(v63 + 4);
                    v65 = f32_fma(0.5f, (float)(int32_t)(((v62 << 8) & 0x1ff00) - 0xff80), -*(float_u *)v63);
                    if (!(v52 * v52 > f32_fma(v65, v65, v64 * v64))) goto continue_b50;
                    v66 = (void *)a1->f0x98_64;
                    v67 = a1->f0x94_32;
                    if (v67 != 0) {
                        v68 = *(uint32_u *)local_110;
                        v69 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v66)) + v69) == v68) goto continue_b50;
                            v69 = v69 + 4;
                        } while ((uint64_t)v67 << 2 != v69);
                    }
                    v70 = a1->f0x90_32;
                    if (v67 >= v70) {
                        if (v67 == v70) {
                            v71 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                            v66 = (void *)sub_144d9c140(4, (uint64_t)v71 << 2);
                            v72 = a1->f0x94_32;
                            if (v72 != 0) {
                                memcpy(v66, ((void *)(a1->f0x98_64)), (uint64_t)v72 << 2);
                            }
                            v73 = a1->f0x98_64;
                            if (v73 != 0) {
                                sub_144d9c130(v73);
                            }
                            a1->f0x98_64 = (uint64_t)v66;
                            a1->f0x90_32 = v71;
                            v74 = a1->f0x94_32;
                            r10 = __clobbered_r10;
                        } else {
                            v74 = v67;
                        }
                        v75 = (uint32_t)v74 + 1;
                    } else {
                        v75 = v67 + 1;
                        v74 = v67;
                    }
                    a1->f0x94_32 = v75;
                    *(uint32_u *)(((char *)(v66)) + (v74 << 2)) = *(uint32_u *)local_110;
                continue_b50:
                    v76 = v60 + 128.0f;
                    v60 = v76;
                } while (v57 > v60);
                v77 = v58 + 128.0f;
                v58 = v77;
            } while (*(float_u *)local_114 > v58);
            v48 = *(uint64_u *)&local_110[24];
            v3 = *(uint16_u *)&g_1491f9180;
        continue_b58:
            v48 = v48 + 1;
        } while (v48 < v3);
    }
    v78 = a1->f0xa0_32;
    for (;;) {
    continue_b60:
        if ((v78 & 0x1ff0000) == 0) {
            v79 = a1->f0xa0_32;
            v80 = v78 == v79;
            a1->f0xa0_32 = v80 ? v78 + 1 : v79;
            if (v78 != v79) {
                v78 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                continue;
            }
            v81 = a1->f0x84_32;
            if (v81 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                *(uint64_u *)&local_110[16] = 0;
                v82 = 0;
            } else {
                v83 = (void *)a1->f0x88_64;
                *(uint32_u *)local_114 = 0;
                *(uint64_u *)&local_110[8] = 0;
                v84 = v83;
                v85 = NULL;
                v82 = 0;
                do {
                    v86 = a1->f0x70_32;
                    if (v86 == 0) goto continue_b112;
                    v87 = *(uint32_u *)v84;
                    if (v87 == 0) goto continue_b112;
                    v88 = v86 - 1;
                    v89 = ((v87 >> 16) ^ v87) * 0x85ebca6b;
                    v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                    v91 = a1->f0x78_64;
                    v92 = ((v90 >> 16) ^ v90) & v88;
                    v93 = *(uint32_u *)(v91 + (v92 << 3));
                    r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v93 != 0);
                    if (((v93 == v87) | (v93 == 0)) == 0) {
                        do {
                            v92 = (uint32_t)((v91 + 8 + (v92 << 3) - v91) >> 3) & v88;
                            v94 = *(uint32_u *)(v91 + (v92 << 3));
                            v95 = v94 != 0;
                            r10 = (r10 & 0xffffffffffffff00) | v95;
                        } while ((v95 & (v94 != v87)) != 0);
                    }
                    if ((uint8_t)r10 == 0) goto continue_b112;
                    v96 = v91 + (v92 << 3) + 4;
                    v97 = *(uint32_u *)v96;
                    v98 = v97 & 0x3fffff;
                    if (v98 == 0x3fffff) {
                        v82 = v97;
                        goto continue_b112;
                    }
                    v99 = a1->f0xc0_32;
                    if (v99 == 0) {
                        r10 = v99;
                        v100 = NULL;
                    } else {
                        v101 = v99 - 1;
                        v102 = ((v98 >> 16) ^ v98) * 0x85ebca6b;
                        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
                        v104 = a1->f0xc8_64;
                        v100 = (void *)(v104 + ((uint64_t)(((v103 >> 16) ^ v103) & v101) << 3));
                        v105 = *(uint32_u *)v100 & 0x3fffff;
                        if (v105 == 0x3fffff) {
                            r10 = v101;
                            v100 = NULL;
                        } else {
                            v106 = v105;
                            for (;;) {
                                if (v98 == v106) {
                                    r10 = v101;
                                    break;
                                }
                                v100 = (void *)(v104 + ((uint64_t)((uint32_t)(((uint64_t)v100 - v104 + 8) >> 3) & v101) << 3));
                                v107 = *(uint32_u *)v100 & 0x3fffff;
                                if (v107 == 0x3fffff) {
                                    r10 = v101;
                                    v100 = NULL;
                                    break;
                                }
                                v106 = v107;
                            }
                        }
                    }
                    v108 = a1->f0xd0_32;
                    if (v108 == 0) {
                        v82 = v97;
                        goto continue_b112;
                    }
                    v109 = (uint64_t)*(uint32_u *)(v100 == NULL ? v96 : (uint64_t)v100 + 4) & 0x3fffff;
                    if (v109 == 0x3fffff) {
                        v82 = v97;
                        goto continue_b112;
                    }
                    v110 = v108 - 1;
                    v111 = (((uint32_t)v109 >> 16) ^ (uint32_t)v109) * 0x85ebca6b;
                    v112 = ((v111 >> 13) ^ v111) * 0xc2b2ae35;
                    v113 = a1->f0xd8_64;
                    v114 = ((v112 >> 16) ^ v112) & v110;
                    v115 = *(uint32_u *)(v113 + (v114 << 4)) & 0x3fffff;
                    if (v115 == 0x3fffff) {
                        r10 = v115;
                        v82 = v97;
                        goto continue_b112;
                    }
                    r10 = v115;
                    while ((uint32_t)v109 != (uint32_t)r10) {
                        v114 = (uint32_t)(((v114 << 4) + (v113 + 16) - v113) >> 4) & v110;
                        v116 = *(uint32_u *)(v113 + (v114 << 4)) & 0x3fffff;
                        if (v116 == 0x3fffff) {
                            r10 = v116;
                            v82 = v97;
                            goto continue_b112;
                        }
                        r10 = v116;
                    }
                    v117 = *(uint32_u *)(a1->f0x58_64 + (v109 << 2));
                    v118 = *(uint16_u *)&g_1491f9180;
                    if (v118 == 0) {
                        v119 = 0;
                    } else {
                        v120 = (void *)(*(uint64_u *)&g_1491f9178 + 8);
                        v119 = 0;
                        for (;;) {
                            v121 = (float)(int32_t)((v117 >> 2) & 0xffffff80) + -32704.0f - *(float_u *)(((char *)(v120)) - 4);
                            v122 = (float)(int32_t)(((v117 << 8) & 0x1ff00) - 0xff80) * 0.5f - *(float_u *)(((char *)(v120)) - 8);
                            v123 = 100.50967f + f32_min_x86(*(float_u *)v120, 1024.0f);
                            if (v123 * v123 > f32_fma(v122, v122, v121 * v121)) break;
                            v119 = v119 + 1;
                            if (v118 == v119) goto L_b105;
                            v120 = ((char *)(v120)) + 12;
                        }
                    }
                    if ((uint32_t)v119 != v118 && a1->f0xb8_8 != 1) {
                        v82 = v97;
                        goto continue_b112;
                    }
                L_b105:
                    v124 = *(uint32_u *)local_114;
                    if (v124 != *(uint32_u *)&local_110[8]) {
                        v125 = v85;
                    } else {
                        v126 = (v124 < 2 ? 1 : v124 >> 1) + v124;
                        *(uint64_u *)&local_110[8] = v126;
                        v125 = (void *)sub_144d9c140(4, v126 << 2);
                        if (v124 != 0) {
                            memcpy(v125, v85, (uint64_t)v124 << 2);
                        }
                        if (v85 == NULL) {
                            r10 = __clobbered_r10;
                        } else {
                            sub_144d9c130(((uint64_t)(v85)));
                            r10 = __clobbered_r10;
                        }
                    }
                    *(uint32_u *)local_114 = *(uint32_u *)local_114 + 1;
                    *(uint32_u *)(((char *)(v125)) + ((uint64_t)v124 << 2)) = v97;
                    v85 = v125;
                    v82 = v97;
                continue_b112:
                    v84 = ((char *)(v84)) + 4;
                } while ((uint64_t)v84 != (uint64_t)v83 + ((uint64_t)v81 << 2));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                if (*(uint32_u *)local_114 == 0) {
                    *(ptr_u *)&local_110[16] = v85;
                } else {
                    v127 = a1->f0xe0_32;
                    if (v127 == 0) {
                        *(ptr_u *)&local_110[16] = v85;
                    } else {
                        v128 = *(uint32_u *)local_114;
                        *(ptr_u *)&local_110[16] = v85;
                        v129 = v127;
                        v130 = v85;
                        for (;;) {
                            if (v129 != 0) {
                                v131 = *(uint32_u *)v130 & 0x3fffff;
                                if (v131 != 0x3fffff) {
                                    v132 = v129 - 1;
                                    v133 = ((v131 >> 16) ^ v131) * 0x85ebca6b;
                                    v134 = ((v133 >> 13) ^ v133) * 0xc2b2ae35;
                                    v135 = a1->f0xe8_64;
                                    v136 = (void *)(v135 + ((uint64_t)(((v134 >> 16) ^ v134) & v132) << 3));
                                    v137 = *(uint32_u *)v136 & 0x3fffff;
                                    if (v137 != 0x3fffff) {
                                        v138 = v137;
                                        while (v131 != v138) {
                                            v136 = (void *)(v135 + ((uint64_t)((uint32_t)(((uint64_t)v136 - v135 + 8) >> 3) & v132) << 3));
                                            v139 = *(uint32_u *)v136 & 0x3fffff;
                                            if (v139 == 0x3fffff) goto L_b124;
                                            v138 = v139;
                                        }
                                        sub_141959040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), v136);
                                    }
                                }
                            }
                        L_b124:
                            v130 = ((char *)(v130)) + 4;
                            if ((uint64_t)v130 == (uint64_t)v85 + (v128 << 2)) break;
                            v129 = a1->f0xe0_32;
                        }
                    }
                }
            }
            v140 = a1->f0x94_32;
            if (v140 != 0) {
                v141 = (void *)a1->f0x98_64;
                *(ptr_u *)&local_110[24] = ((char *)((void *)a1)) + 224;
                v142 = ((char *)(v141)) + ((uint64_t)v140 << 2);
                *(ptr_u *)&local_110[32] = v142;
                v143 = __clobbered_r10;
                do {
                    v144 = a1->f0x70_32;
                    if (v144 == 0) goto continue_b165;
                    v145 = *(uint32_u *)v141;
                    if (v145 == 0) goto continue_b165;
                    v146 = v144 - 1;
                    v147 = ((v145 >> 16) ^ v145) * 0x85ebca6b;
                    v148 = ((v147 >> 13) ^ v147) * 0xc2b2ae35;
                    v149 = a1->f0x78_64;
                    v150 = ((v148 >> 16) ^ v148) & v146;
                    v151 = *(uint32_u *)(v149 + (v150 << 3));
                    v143 = (v143 & 0xffffffffffffff00) | (uint8_t)(v151 != 0);
                    if (((v151 == v145) | (v151 == 0)) == 0) {
                        do {
                            v150 = (uint32_t)((v149 + 8 + (v150 << 3) - v149) >> 3) & v146;
                            v152 = *(uint32_u *)(v149 + (v150 << 3));
                            v153 = v152 != 0;
                            v143 = (v143 & 0xffffffffffffff00) | v153;
                        } while ((v153 & (v152 != v145)) != 0);
                    }
                    if ((uint8_t)v143 == 0) goto continue_b165;
                    v154 = *(uint32_u *)(v149 + (v150 << 3) + 4);
                    v155 = v154 & 0x3fffff;
                    if (v155 == 0x3fffff) goto continue_b165;
                    v156 = a1->f0xc0_32;
                    if (v156 == 0) {
                        v157 = v155;
                        v158 = v154;
                    } else {
                        v159 = v156 - 1;
                        v160 = ((v155 >> 16) ^ v155) * 0x85ebca6b;
                        v161 = ((v160 >> 13) ^ v160) * 0xc2b2ae35;
                        v162 = a1->f0xc8_64;
                        v163 = (struct s_14257c150_33 *)(v162 + ((uint64_t)(((v161 >> 16) ^ v161) & v159) << 3));
                        v164 = *(uint32_u *)v163 & 0x3fffff;
                        if (v164 == 0x3fffff) {
                            v157 = v155;
                            v158 = v154;
                        } else {
                            v165 = v164;
                            for (;;) {
                                if (v155 == v165) {
                                    v166 = v163->f0x4_32;
                                    v167 = v166 & 0x3fffff;
                                    v158 = v166;
                                    break;
                                }
                                v163 = (struct s_14257c150_33 *)(v162 + ((uint64_t)((uint32_t)(((uint64_t)v163 - v162 + 8) >> 3) & v159) << 3));
                                v168 = *(uint32_u *)v163 & 0x3fffff;
                                if (v168 == 0x3fffff) {
                                    v167 = v155;
                                    v158 = v154;
                                    break;
                                }
                                v165 = v168;
                            }
                            if (v167 == 0x3fffff) goto continue_b165;
                            v157 = (uint32_t)v158 & 0x3fffff;
                        }
                    }
                    *(uint32_u *)&local_110[8] = a1->f0xc_32;
                    *(uint8_t *)local_114 = v157 != 0x3fffff;
                    v169 = v157 == 0x3fffff;
                    v170 = v169 ? 0xffffffff : v157;
                    v171 = ((v170 >> 16) ^ v170) * 0x85ebca6b;
                    v172 = ((v171 >> 13) ^ v171) * 0xc2b2ae35;
                    for (;;) {
                        v173 = *(uint32_u *)*(uint64_u *)&local_110[24];
                        if (v173 == 0) goto continue_b152;
                        v174 = a1->f0xe8_64;
                        v175 = v173 - 1;
                        v176 = ((v172 >> 16) ^ v172) & v175;
                        v143 = v174 + (v176 << 3);
                        v177 = *(uint32_u *)v143 & 0x3fffff;
                        v178 = v177 == 0x3fffff;
                        v82 = v178;
                        if ((uint8_t)(v178 ? (uint32_t)v169 : (uint32_t)((v157 == v177) & *(uint8_t *)local_114)) == 0) {
                            while ((v82 & 1) == 0) {
                                v176 = (uint32_t)((v143 - v174 + 8) >> 3) & v175;
                                v143 = v174 + (v176 << 3);
                                v179 = *(uint32_u *)v143 & 0x3fffff;
                                v180 = v179 == 0x3fffff;
                                v82 = v180;
                                if ((uint8_t)(v180 ? (uint32_t)v169 : (uint32_t)((v157 == v179) & *(uint8_t *)local_114)) != 0) goto L_b159;
                            }
                            if (a1->f0xe4_32 != v173 * 75 / 100) break;
                            goto continue_b152;
                        }
                        v143 = v169;
                    L_b159:
                        v142 = *(ptr_u *)&local_110[32];
                        if (v173 == (uint32_t)v176) goto continue_b165;
                        for (;;) {
                            if ((~*(uint32_u *)(v174 + ((uint64_t)(uint32_t)v176 << 3)) & 0x3fffff) != 0) goto continue_b165;
                            if (v175 == (uint32_t)v176) goto continue_b165;
                            v176 = (uint32_t)(v176 + 1);
                        }
                    continue_b152:
                        sub_145cb0cf0(((struct s_1400262f0_0 *)(*(uint64_u *)&local_110[24])), v173 << 1);
                        v158 = (uint32_t)v158;
                    }
                    *(uint32_u *)v143 = v158;
                    a1->f0xe4_32 = a1->f0xe4_32 + 1;
                    v181 = a1->f0xe8_64;
                    v182 = a1->f0xe0_32;
                    v183 = v143 - v181;
                    v184 = v183 >> 3;
                    if (v182 == (uint32_t)(v183 >> 3)) {
                        v142 = *(ptr_u *)&local_110[32];
                    } else {
                        v142 = *(ptr_u *)&local_110[32];
                        for (;;) {
                            if ((~*(uint32_u *)(v181 + ((uint64_t)v184 << 3)) & 0x3fffff) != 0) break;
                            v185 = v184 + 1;
                            if (v182 == v185) {
                                v184 = v182;
                                break;
                            }
                            v184 = v185;
                        }
                    }
                    v186 = *(uint32_u *)&local_110[8];
                    v187 = (void *)(v181 + ((uint64_t)v184 << 3) + 4);
                    *(uint32_u *)v187 = 0xfffffff;
                    sub_1451d0a60(local_110, v158, v186);
                    sub_144fefc40(v187, *(uint32_u *)local_110, (__clobbered_r8 & 0xffffffffffff0000) | 23);
                    v143 = __clobbered_r10;
                continue_b165:
                    v141 = ((char *)(v141)) + 4;
                } while (v141 != v142);
            }
            v188 = *(uint64_u *)&local_110[16];
            a1->f0xb8_8 = 0;
            if (v188 == 0) break;
            sub_144d9c130(v188); return;
        }
        v189 = v78;
        v190 = a1->f0xa0_32;
        v191 = v78 == v190;
        a1->f0xa0_32 = v191 ? v78 + 256 : v190;
        if (v78 != v190) {
            v78 = v191 ? v189 : (uint64_t)v190;
            continue;
        }
        v192 = ((uint32_t)a1->f0xa8_64 >> 7) & 0xffffff;
        v193 = a1->f0xa8_64;
        v194 = v192;
        while (v194 != 0) {
            if (v193 < 4294967296) {
                pause();
                v193 = a1->f0xa8_64;
            } else {
                v195 = a1->f0xa8_64;
                v196 = v193 == v195;
                a1->f0xa8_64 = v196 ? v193 + -4294967296 : v195;
                v197 = v196 ? v193 : v195;
                if (v193 == v197) {
                    v78 = v189;
                    goto continue_b60;
                }
                v193 = v197;
            }
            v194 = v194 - 1;
        }
        v198 = a1->f0xa8_64;
        do {
            *(uint64_u *)local_110 = v198;
            for (; v198 <= 4294967295; v198 = *(uint64_u *)local_110, r10 = __clobbered_r10) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 168, 1, local_110) != 0) {
                    r10 = __clobbered_r10;
                    v78 = v189;
                    goto continue_b60;
                }
            }
            v199 = a1->f0xa8_64;
            v200 = v198 == v199;
            a1->f0xa8_64 = v200 ? v198 + -4294967296 : v199;
            v198 = v200 ? v198 : v199;
        } while (*(uint64_u *)local_110 != (uint64_t)v198);
        v78 = v189;
    }
    return;
}

void *sub_14257cf90(struct class_1461fd4e0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v9, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27, v28,
        v29, v30, v33, v34, v36, v37, v39, v41, v43, v45;
    uint64_t v5, v6, v11, v18, v31, v35, v40;
    uint8_t v8, v10;
    void *v14, *v26, *v32, *v38;
    bool v24, v42, v47, v51;
    int64_t v44, v46, v48, v49, v50;
    uint8_t local_50[16];

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1->f0x78_64;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = *(uint32_u *)(v5 + (v6 << 3));
    v8 = v7 != 0;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        do {
            v6 = (uint32_t)((v5 + 8 + (v6 << 3) - v5) >> 3) & v2;
            v9 = *(uint32_u *)(v5 + (v6 << 3));
            v10 = v9 != 0;
            v8 = v10;
        } while ((v10 & (v9 != a2)) != 0);
    }
    if (v8 == 0) {
        return NULL;
    }
    v11 = v5 + (v6 << 3) + 4;
    v12 = *(uint32_u *)v11 & 0x3fffff;
    if (v12 == 0x3fffff) {
        return NULL;
    }
    v13 = a1->f0xc0_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v15 = v13 - 1;
        v16 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
        v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
        v18 = a1->f0xc8_64;
        v14 = (void *)(v18 + ((uint64_t)(((v17 >> 16) ^ v17) & v15) << 3));
        v19 = *(uint32_u *)v14 & 0x3fffff;
        if (v19 == 0x3fffff) {
            v14 = NULL;
        } else {
            v20 = v19;
            while (v12 != v20) {
                v14 = (void *)(v18 + ((uint64_t)((uint32_t)(((uint64_t)v14 - v18 + 8) >> 3) & v15) << 3));
                v21 = *(uint32_u *)v14 & 0x3fffff;
                if (v21 == 0x3fffff) {
                    v14 = NULL;
                    break;
                }
                v20 = v21;
            }
        }
    }
    *(uint64_u *)&local_50[8] = v11;
    v22 = a1->f0xa0_32;
    for (;;) {
    continue_b15:
        if ((v22 & 0x1ff0000) == 0) {
            v23 = a1->f0xa0_32;
            v24 = v22 == v23;
            a1->f0xa0_32 = v24 ? v22 + 1 : v23;
            if (v22 != v23) {
                v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                continue;
            }
            v25 = a1->f0xd0_32;
            if (v25 == 0) {
                v26 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v26;
            }
            v27 = *(uint32_u *)(v14 == NULL ? *(uint64_u *)&local_50[8] : (uint64_t)v14 + 4) & 0x3fffff;
            if (v27 == 0x3fffff) {
                v26 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v26;
            }
            v28 = v25 - 1;
            v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = a1->f0xd8_64;
            v32 = (void *)(v31 + ((uint64_t)(((v30 >> 16) ^ v30) & v28) << 4));
            v33 = *(uint32_u *)v32 & 0x3fffff;
            if (v33 == 0x3fffff) {
                v26 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v26;
            }
            v34 = v33;
            for (;;) {
                v35 = (uint64_t)v32 - v31;
                if (v27 == v34) break;
                v32 = (void *)(v31 + ((uint64_t)((uint32_t)((v35 + 16) >> 4) & v28) << 4));
                v36 = *(uint32_u *)v32 & 0x3fffff;
                if (v36 == 0x3fffff) {
                    v26 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                    return v26;
                }
                v34 = v36;
            }
            if (v25 == (uint32_t)(v35 >> 4)) {
                v26 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v26;
            }
            v37 = v35 >> 4;
            for (;;) {
                v38 = (void *)(v31 + ((uint64_t)v37 << 4));
                if ((~*(uint32_u *)v38 & 0x3fffff) != 0) break;
                v39 = v37 + 1;
                if (v25 == v39) {
                    v26 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                    return v26;
                }
                v37 = v39;
            }
            if (v37 != v25) {
                v26 = *(ptr_u *)(((char *)(v38)) + 8);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v26;
            }
            v26 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
            return v26;
        }
        v40 = v22;
        v41 = a1->f0xa0_32;
        v42 = v22 == v41;
        a1->f0xa0_32 = v42 ? v22 + 256 : v41;
        if (v22 != v41) {
            v22 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)a1->f0xa8_64 >> 7) & 0xffffff;
        v44 = a1->f0xa8_64;
        v45 = v43;
        while (v45 != 0) {
            if (v44 < 4294967296) {
                pause();
                v44 = a1->f0xa8_64;
            } else {
                v46 = a1->f0xa8_64;
                v47 = v44 == v46;
                a1->f0xa8_64 = v47 ? v44 + -4294967296 : v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) {
                    v22 = v40;
                    goto continue_b15;
                }
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = a1->f0xa8_64;
        do {
            *(uint64_u *)local_50 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 168, 1, local_50) != 0) {
                    v22 = v40;
                    goto continue_b15;
                }
            }
            v50 = a1->f0xa8_64;
            v51 = v49 == v50;
            a1->f0xa8_64 = v51 ? v49 + -4294967296 : v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_50 != (uint64_t)v49);
        v22 = v40;
    }
}

uint64_t sub_14257d2b0(struct class_1461fd4e0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_14257cf90(a1, (a2 & 0x1ff) | ((a3 << 9) & 0x3fe00))));
}

void sub_14257d2d0(struct class_1461fd4e0 *a1, struct s_14257d2d0_1 *a2)
{
    uint32_t v1, v2, v4, v8, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v5;
    uint64_t v6, v7, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    a2->f0x100_32 = 0;
    v1 = a1->f0xa0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0xa0_32;
            v3 = v1 == v2;
            a1->f0xa0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x84_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x88_64;
                v6 = 0;
                v7 = a2->f0x100_32;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v5)) + v6);
                    a2->f0x100_32 = v7 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v7 << 2)) = v8;
                    v9 = a2->f0x100_32;
                    if (v9 == 64) break;
                    if (((uint64_t)v4 << 2) - 4 != v6) {
                        v6 = v6 + 4;
                        v7 = v9;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160))); return;
        }
        v10 = v1;
        v11 = a1->f0xa0_32;
        v12 = v1 == v11;
        a1->f0xa0_32 = v12 ? v1 + 256 : v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0xa8_64 >> 7) & 0xffffff;
        v14 = a1->f0xa8_64;
        v15 = v13;
        while (v15 != 0) {
            if (v14 < 4294967296) {
                pause();
                v14 = a1->f0xa8_64;
            } else {
                v16 = a1->f0xa8_64;
                v17 = v14 == v16;
                a1->f0xa8_64 = v17 ? v14 + -4294967296 : v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) goto L_b17;
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = a1->f0xa8_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 168, 1, &local_48) != 0) goto L_b17;
            }
            v20 = a1->f0xa8_64;
            v21 = v19 == v20;
            a1->f0xa8_64 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void *sub_14257d430(struct class_1461fd4e0 *a1, struct s_14257d430_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v5;
    float v3, v10, v12, v14;
    void *v4;
    uint128_t v6, v7, v8, v9, v11, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50;
    bool v19;
    uint8_t local_1b8[44];
    uint8_t local_18c[260];

    memset(local_18c, 0, 260);
    sub_14257d2d0(a1, ((struct s_1401004e0_33 *)(local_18c)));
    v1 = *(uint32_u *)&local_18c[256];
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    v4 = NULL;
    do {
        v5 = ((uint64_t)(sub_14257cf90(a1, *(uint32_u *)(local_1b8 + (v2 << 2) + 44))));
        if (v5 != 0) {
            v6 = *(uint128_t *)(v5 + 64);
            v7 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v6, v_fadd32x4(v6, u128(0x4280000042800000, 0x4280000042800000)), 4, 5, 2, 3), (uint128_t)a2->f0x8_32, 0, 1, 4, 3), *(uint128_u *)a2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v4 = (void *)(v3 > v10 ? v5 : (uint64_t)v4);
            v3 = f32_min_x86(v10, v3);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if (a3 == NULL || v4 == NULL) {
        return v4;
    }
    v11 = *(uint128_t *)(((char *)(v4)) + 64);
    v12 = a2->f0x0_f32;
    v13 = a2->f0x8_32;
    v14 = a2->f0x4_f32;
    v15 = v_fadd32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fadd32x4(v11, u128(0x42fe000042fe0000, 0x42fe000042fe0000));
    v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    v18 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v19 = as_f32((uint32_t)v15) > v12;
    if (v19 || v12 >= as_f32((uint32_t)v16) || as_f32((uint32_t)v17) > v14 || v14 >= as_f32((uint32_t)v18)) {
        v20 = v_shuffle32x4(v15, v13, 0, 1, 4, 3);
        if (v19) {
            if (as_f32((uint32_t)v17) > v14) {
                *(uint128_t *)a3 = v20;
                v13 = a2->f0x8_32;
                v21 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4), v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(*(uint128_t *)a2, v20)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = rcpps(v25);
                v28 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                *(uint128_t *)a3 = v28;
                return v4;
            }
            v29 = v_fadd32x4(v11, u128(0x3f80000000000000, 0x42fe00003f800000));
            v30 = v_shuffle32x4(v_shuffle32x4(v29, v13, 0, 1, 4, 3), v15, 0, 1, 2, 4);
            if (v14 >= as_f32((uint32_t)v18)) {
                *(uint128_t *)a3 = v30;
            } else {
                v31 = v_fsub32x4(v30, v20);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v20), v31), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rcpps(v34);
                *(uint128_t *)a3 = v_fmuladd32x4(v31, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
            }
        } else {
            if (v12 >= as_f32((uint32_t)v16)) {
                v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4);
                if (as_f32((uint32_t)v17) > v14) {
                    *(uint128_t *)a3 = v38;
                    return v4;
                }
                v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v18, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4);
                if (v14 >= as_f32((uint32_t)v18)) {
                    *(uint128_t *)a3 = v39;
                    return v4;
                }
                v40 = v_fsub32x4(v39, v38);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v38), v40);
                v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v45 = rcpps(v44);
                v46 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v28 = v_fmuladd32x4(v40, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
                *(uint128_t *)a3 = v28;
                return v4;
            }
            if (as_f32((uint32_t)v17) > v14) {
                v21 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4), v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(*(uint128_t *)a2, v20)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = rcpps(v25);
                v28 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                *(uint128_t *)a3 = v28;
                return v4;
            }
            v29 = v_fadd32x4(v11, u128(0x3f80000000000000, 0x42fe00003f800000));
        }
        v48 = a2->f0x8_32;
        v49 = v_shuffle32x4(v29, v48, 0, 1, 4, 3);
        v38 = v_shuffle32x4(v49, v15, 0, 1, 2, 4);
        v40 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v16, v48, 0, 1, 4, 3), v16, 0, 1, 2, 4), v38);
        v50 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v43 = v_fmul32x4(v40, v_fsub32x4(*(uint128_t *)a2, v49));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = rcpps(v44);
        v46 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v28 = v_fmuladd32x4(v40, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
        *(uint128_t *)a3 = v28;
        return v4;
    }
    *(uint128_t *)a3 = *(uint128_t *)a2;
    return v4;
}

int32_t sub_14257d810(struct class_1461fd4e0 *a1, struct s_14257d810_1 *a2, uint64_t a3, struct s_14257d810_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v3, v5, v6, v7, v12, v13;
    uint64_t v2, v11;
    float v4, v8, v9, v10;
    void *v14;
    struct s_1425796b0_0 *v15;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            v4 = a4->f0xc_f32;
            if (v4 == 128.0f) {
                v5 = 1;
                v6 = 0xfffffe00;
                v7 = 511;
                goto L_b14;
            }
            break;
        case 1:
            v8 = a4->f0x0_f32;
            if (v8 == 0.0f) {
                v5 = 511;
                v6 = 0xfffffe00;
                v7 = 511;
                goto L_b14;
            }
            break;
        case 2:
            v9 = a4->f0x10_f32;
            if (v9 == 128.0f) {
                v5 = 512;
                v6 = 0xfffc01ff;
                v7 = 0x3fe00;
                goto L_b14;
            }
            break;
        case 3:
            v10 = a4->f0x4_f32;
            if (v10 == 0.0f) {
                v5 = 0x3fe00;
                v6 = 0xfffc01ff;
                v7 = 0x3fe00;
                goto L_b14;
            }
            break;
        default:
            __unreachable();
        }
    }
L_14257d98b:
    v11 = sub_142579ed0(((struct s_142579ed0_0 *)(a2)), a3, v1, v3, v2);
    return v11;
L_b14:
    v12 = a2->f0x38_32;
    v13 = (v6 & v12) | ((v5 + v12) & v7);
    if (v13 == 0) goto L_14257d98b;
    v14 = (void *)a8;
    v15 = (struct s_1425796b0_0 *)sub_14257cf90(a1, v13);
    *(ptr_u *)v14 = v15;
    if (v15 == NULL) {
        return 0;
    }
    sub_142579660(a2, a4, local_68, local_78);
    sub_1425796b0(v15, ((struct s_14001b8c0_0 *)(local_68)), ((struct s_14001b8c0_0 *)(local_78)), ((struct s_1401994f0_36 *)(local_58)));
    v11 = sub_14257a3f0(((struct s_1425799f0_0 *)(v15)), v1, ((uint64_t)(local_58)), v3, v2);
    return v11;
}

int32_t sub_14257d9b0(struct class_1461fd4e0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2, v44, v49, v53, v57, v61, v65, v69, v73;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v37, v38, v41, v42, v47,
        v51, v55, v59, v63, v67, v71, v75;
    uint64_t v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v39, v40, v45;
    struct s_14257a7f0_0 *v43;
    v256_t v46, v50, v54, v58, v62, v66, v70, v74, v76;
    struct s_14257a7f0_0 *v48;
    struct s_14257a7f0_0 *v52;
    struct s_14257a7f0_0 *v56;
    struct s_14257a7f0_0 *v60;
    struct s_14257a7f0_0 *v64;
    struct s_14257a7f0_0 *v68;
    struct s_14257a7f0_0 *v72;
    uint8_t local_238[56];
    uint32_t local_200;
    uint8_t local_1fc[36];
    uint128_t local_1d8;
    uint8_t local_1c8[96];
    uint32_t local_168;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = f32_min_x86(as_f32(a6), 128.0f);
    *(float_u *)local_1fc = v2;
    v3 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v4 = *(uint128_t *)a2;
    v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_fadd32x4(v4, v3);
    v7 = v_fsub32x4(v4, v3);
    v8 = v_fadd32x4(v4, v_shuffle32x4(v3, v5, 0, 4, 2, 3));
    v9 = v_fadd32x4(v4, v_shuffle32x4(v5, v3, 0, 4, -1, -1));
    *(v256_u *)&local_1fc[4] = v256(0, 0, 0, 0);
    local_88 = v6;
    sub_14257e190(&local_168, &local_88);
    v10 = local_168;
    v11 = 0;
    for (;;) {
        v12 = (uint64_t)local_238 + (v11 << 2) + 64;
        v13 = *(uint32_u *)v12;
        if (v13 == 0) {
            *(uint32_u *)v12 = v10;
            break;
        }
        if (v13 == v10) break;
        if (v11 < 7) {
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    local_98 = v6;
    sub_14257e190(&local_168, &local_98);
    v14 = local_168;
    v15 = 0;
    for (;;) {
        v16 = (uint64_t)local_238 + (v15 << 2) + 64;
        v17 = *(uint32_u *)v16;
        if (v17 == 0) {
            *(uint32_u *)v16 = v14;
            break;
        }
        if (v17 == v14) break;
        if (v15 < 7) {
            v15 = v15 + 1;
        } else {
            break;
        }
    }
    local_a8 = v8;
    sub_14257e190(&local_168, &local_a8);
    v18 = local_168;
    v19 = 0;
    for (;;) {
        v20 = (uint64_t)local_238 + (v19 << 2) + 64;
        v21 = *(uint32_u *)v20;
        if (v21 == 0) {
            *(uint32_u *)v20 = v18;
            break;
        }
        if (v21 == v18) break;
        if (v19 < 7) {
            v19 = v19 + 1;
        } else {
            break;
        }
    }
    local_b8 = v8;
    sub_14257e190(&local_168, &local_b8);
    v22 = local_168;
    v23 = 0;
    for (;;) {
        v24 = (uint64_t)local_238 + (v23 << 2) + 64;
        v25 = *(uint32_u *)v24;
        if (v25 == 0) {
            *(uint32_u *)v24 = v22;
            break;
        }
        if (v25 == v22) break;
        if (v23 < 7) {
            v23 = v23 + 1;
        } else {
            break;
        }
    }
    local_c8 = v9;
    sub_14257e190(&local_168, &local_c8);
    v26 = local_168;
    v27 = 0;
    for (;;) {
        v28 = (uint64_t)local_238 + (v27 << 2) + 64;
        v29 = *(uint32_u *)v28;
        if (v29 == 0) {
            *(uint32_u *)v28 = v26;
            break;
        }
        if (v29 == v26) break;
        if (v27 < 7) {
            v27 = v27 + 1;
        } else {
            break;
        }
    }
    local_d8 = v9;
    sub_14257e190(&local_168, &local_d8);
    v30 = local_168;
    v31 = 0;
    for (;;) {
        v32 = (uint64_t)local_238 + (v31 << 2) + 64;
        v33 = *(uint32_u *)v32;
        if (v33 == 0) {
            *(uint32_u *)v32 = v30;
            break;
        }
        if (v33 == v30) break;
        if (v31 < 7) {
            v31 = v31 + 1;
        } else {
            break;
        }
    }
    local_e8 = v7;
    sub_14257e190(&local_168, &local_e8);
    v34 = local_168;
    v35 = 0;
    for (;;) {
        v36 = (uint64_t)local_238 + (v35 << 2) + 64;
        v37 = *(uint32_u *)v36;
        if (v37 == 0) {
            *(uint32_u *)v36 = v34;
            break;
        }
        if (v37 == v34) break;
        if (v35 < 7) {
            v35 = v35 + 1;
        } else {
            break;
        }
    }
    local_f8 = v7;
    sub_14257e190(&local_168, &local_f8);
    v38 = local_168;
    v39 = 0;
    for (;;) {
        v40 = (uint64_t)local_238 + (v39 << 2) + 64;
        v41 = *(uint32_u *)v40;
        if (v41 == 0) {
            *(uint32_u *)v40 = v38;
            break;
        }
        if (v41 == v38) break;
        if (v39 < 7) {
            v39 = v39 + 1;
        } else {
            break;
        }
    }
    ((struct class_1461fd5e0 *)((struct class_1461fd5e0 *)&local_168))->ctor(a4);
    v42 = *(uint32_u *)&local_1fc[4];
    if (v42 == 0) {
        return 0;
    }
    v43 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v42);
    if (v43 == NULL) {
        v44 = 3.4028235e38f;
        v45 = 0;
    } else {
        local_1d8 = *(uint128_t *)a2;
        if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v43, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) == 0) {
            v44 = 3.4028235e38f;
            v45 = 0;
        } else {
            v44 = as_f32(local_200);
            if (!(3.4028235e38f > v44)) {
                v44 = 3.4028235e38f;
                v45 = 0;
            } else {
                v46 = *(v256_u *)local_1c8;
                *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                *(v256_u *)&local_1c8[48] = v46;
                v45 = v42;
            }
        }
    }
    v47 = *(uint32_u *)&local_1fc[8];
    if (v47 != 0) {
        v48 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v47);
        if (v48 != NULL) {
            local_1d8 = *(uint128_t *)a2;
            if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v48, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                v49 = as_f32(local_200);
                if (v44 > v49) {
                    v50 = *(v256_u *)local_1c8;
                    *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                    *(v256_u *)&local_1c8[48] = v50;
                    v44 = v49;
                    v45 = v47;
                }
            }
        }
        v51 = *(uint32_u *)&local_1fc[12];
        if (v51 != 0) {
            v52 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v51);
            if (v52 != NULL) {
                local_1d8 = *(uint128_t *)a2;
                if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v52, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                    v53 = as_f32(local_200);
                    if (v44 > v53) {
                        v54 = *(v256_u *)local_1c8;
                        *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                        *(v256_u *)&local_1c8[48] = v54;
                        v44 = v53;
                        v45 = v51;
                    }
                }
            }
            v55 = *(uint32_u *)&local_1fc[16];
            if (v55 != 0) {
                v56 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v55);
                if (v56 != NULL) {
                    local_1d8 = *(uint128_t *)a2;
                    if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v56, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                        v57 = as_f32(local_200);
                        if (v44 > v57) {
                            v58 = *(v256_u *)local_1c8;
                            *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                            *(v256_u *)&local_1c8[48] = v58;
                            v44 = v57;
                            v45 = v55;
                        }
                    }
                }
                v59 = *(uint32_u *)&local_1fc[20];
                if (v59 != 0) {
                    v60 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v59);
                    if (v60 != NULL) {
                        local_1d8 = *(uint128_t *)a2;
                        if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v60, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                            v61 = as_f32(local_200);
                            if (v44 > v61) {
                                v62 = *(v256_u *)local_1c8;
                                *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                *(v256_u *)&local_1c8[48] = v62;
                                v44 = v61;
                                v45 = v59;
                            }
                        }
                    }
                    v63 = *(uint32_u *)&local_1fc[24];
                    if (v63 != 0) {
                        v64 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v63);
                        if (v64 != NULL) {
                            local_1d8 = *(uint128_t *)a2;
                            if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v64, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                                v65 = as_f32(local_200);
                                if (v44 > v65) {
                                    v66 = *(v256_u *)local_1c8;
                                    *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                    *(v256_u *)&local_1c8[48] = v66;
                                    v44 = v65;
                                    v45 = v63;
                                }
                            }
                        }
                        v67 = *(uint32_u *)&local_1fc[28];
                        if (v67 != 0) {
                            v68 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v67);
                            if (v68 != NULL) {
                                local_1d8 = *(uint128_t *)a2;
                                if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v68, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                                    v69 = as_f32(local_200);
                                    if (v44 > v69) {
                                        v70 = *(v256_u *)local_1c8;
                                        *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                        *(v256_u *)&local_1c8[48] = v70;
                                        v44 = v69;
                                        v45 = v67;
                                    }
                                }
                            }
                            v71 = *(uint32_u *)&local_1fc[32];
                            if (v71 != 0) {
                                v72 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v71);
                                if (v72 != NULL) {
                                    local_1d8 = *(uint128_t *)a2;
                                    if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v72, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                                        v73 = as_f32(local_200);
                                        if (v44 > v73) {
                                            v74 = *(v256_u *)local_1c8;
                                            *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                            *(v256_u *)&local_1c8[48] = v74;
                                            v44 = v73;
                                            v45 = v71;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v44 >= 3.4028235e38f) {
        v75 = 0;
    } else {
        *(uint32_u *)a3 = v45;
        v76 = *(v256_u *)&local_1c8[48];
        *(v256_u *)(((char *)(v1)) + 16) = *(v256_u *)&local_1c8[64];
        *(v256_u *)v1 = v76;
        v75 = (v45 & 0xffffffffffffff00) | 1;
    }
    return v75;
}

void sub_14257e190(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), *(uint128_u *)a2, u128(0x4380000043800000, 0x4380000043800000))));
    *(uint32_u *)a1 = ((uint32_t)v1 & 0x1ff) | (((uint32_t)(v1 >> 32) << 9) & 0x3fe00);
    return;
}

struct class_1461fd5e0 *class_1461fd5e0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1461fd5e0_vtbl *)((void *)&g_1461fd5e0));
    this->f0x2c_32 = a2;
    this->sub_14257e2d0();
    return this;
}

int8_t class_1461fd5e0::sub_14257e200(void *a2, void *a3, struct s_1425799f0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_38[24];

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    this->f0x28_32 = v1;
    this->f0x20_64 = (uint64_t)a4;
    v4 = *(uint128_t *)a2;
    v5 = *(uint32_u *)a3;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v6));
    *(uint128_t *)local_38 = v_shuffle32x4(v_fsub32x4(v4, v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 1, 2, 7);
    *(uint64_u *)&local_38[16] = v_fadd32x4(v_shuffle32x4(v4, v4, 1, 2, 6, 7), v6);
    sub_14257a7f0(a4, ((uint64_t)(local_38)), this);
    return this->sub_14257e290(v2, v3);
}

int8_t class_1461fd5e0::sub_14257e290(void *a2, void *a3)
{
    float v1;
    v256_t v2;

    v1 = this->f0x60_f32;
    if (3.4028235e38f > v1) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 48);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)a2 = v2;
        *(float_u *)a3 = f32_sqrt(this->f0x60_f32);
    }
    return 3.4028235e38f > v1;
}

uint128_t class_1461fd5e0::sub_14257e2d0()
{
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x60_32 = 0x7f7fffff;
    return 0;
}
