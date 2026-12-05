#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14509f620.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/14006aa70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140225b60.h"
#include "unsorted/140358c00.h"
#include "unsorted/1435cc890.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14509fb10.h"
#include "unsorted/1451a1110.h"
#include "unsorted/1452d02f0.h"

float sub_14509f620(uint8_t a1, uint8_t a2, struct s_14509f620_2 *a3, struct s_14509fa60_0 *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v8;
    bool v2;
    uint128_t v5, v9, v10, v11;
    int32_t v6;
    float v7;

    v1 = a5;
    v2 = a1 != 0;
    if (v2 || a2 != 0) {
        if (v2) {
            v3 = 0;
        } else {
            v3 = 0x3f800000;
        }
    } else {
        v4 = a3->f0xf0_32;
        ((__regs_t (*)(FD_ANYARGS))sub_14509f780)((uint8_t)((v4 >> 19) & 1), (uint8_t)((v4 >> 18) & 1),   &v5);
        v6 = a3->f0xf0_32;
        if (v1 == -1) {
            v7 = a3->f0x108_f32;
            v8 = a3->f0x9c_32;
            if (v7 > 1.0f) {
                v9 = (uint128_t)as_u32(v7);
            } else {
                v9 = 0x3f800000;
            }
            ((void (*)(FD_ANYARGS))sub_14509f830)(v8, v9,   &v10);
            v5 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v5) * as_f32((uint32_t)sub_14509f910(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((int16_t)v6 > -1), ((uint32_t)v6 & 0x10000) == 0, v7, a3->f0x10c_32, f32_fma(0.016666668f, f32_fma(0.016666668f, (float)*(int32_u *)&g_14ab5cdd8, (float)*(int32_u *)&g_14ab5cdd4), (float)*(int32_u *)&g_14ab5cdd0)))), 0, 32);
        }
        if (((a4 == NULL) | (v6 > -1)) == 0 && (a3->f0x98_8 & 8) == 0) {
            v11 = sub_14509fa60(a4);
            v5 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v5)), 0, 32);
        }
        v3 = as_u32(as_f32((uint32_t)v5) * *(float_u *)&g_14ab49100);
    }
    return as_f32(v3);
}

__regs_t sub_14509f780(uint8_t a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;
    float v2, v3, v4;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_1c[4];

    if (a1 != 0 || a2 != 0) {
        if ((a1 & a2) == 0) {
            sub_1451a1110(local_1c);
            v1 = sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]);
            v2 = *(float_u *)&g_14abce284;
            if (*(uint8_t *)&g_1488cd914 == (uint8_t)v1) {
                v3 = *(float_u *)&g_14895e244;
                if (!(v3 > v2)) {
                    v4 = v2 - v3;
                    v5 = (a1 ^ 1) | a2;
                    rax = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ v5);
                    v6 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
                    if ((uint8_t)v1 == v5) {
                        return __regs(  rax,   v6);
                    }
                    return __regs(  rax,   insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v6)), 0, 32));
                }
            }
            *(float_u *)&g_14895e244 = v2;
            *(uint8_t *)&g_1488cd914 = v1;
            v3 = v2;
            v4 = v2 - v3;
            v5 = (a1 ^ 1) | a2;
            rax = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ v5);
            v6 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
            if ((uint8_t)v1 == v5) {
                return __regs(  rax,   v6);
            }
            return __regs(  rax,   insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v6)), 0, 32));
        }
        v6 = 0;
    } else {
        v6 = 0x3f800000;
    }
    return __regs(  rax,   v6);
}

void sub_14509f830(uint32_t a1, float a2)
{
    sub_14509f860(a1, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, *(uint32_u *)&g_14ab5cdd8, a2);
    return;
}

float sub_14509f860(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    float v1;
    uint128_t v2;
    uint32_t v3, v4;

    v1 = as_f32(a5);
    v2 = insert128(xmm0, as_u32(f32_fma((float)(int64_t)(uint64_t)a4, 0.016666668f, (float)(int64_t)(uint64_t)a3)), 0, 32);
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if ((a1 >> ((uint32_t)(a2 + (uint32_t)(a2 + 1) / 24 * 0xffffffe8 + 1) & 0x1f)) & 1) {
        if ((v3 & a1) == 0) {
            return sub_1401df910(v2, 60.0f - v1, v1);
        }
        v4 = 0x3f800000;
    } else if ((v3 & a1) == 0) {
        v4 = 0;
    } else {
        v4 = as_u32(1.0f - as_f32((uint32_t)sub_1401df910(v2, 60.0f - v1, v1)));
    }
    return as_f32(v4);
}

float sub_14509f910(uint8_t a1, uint8_t a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v6, v11;
    bool v2;
    float v3, v4, v5, v7, v8, v9, v10;
    uint32_t v12;

    v1 = a5;
    if (a1 != 0 || a2 == 0) {
        if ((a1 | a2) != 1) {
            return 0.0f;
        }
        v2 = a1 == 0;
        if (v2 || a2 == 0) {
            v3 = a4 * 0.016666668f;
            v4 = a3 * 0.016666668f;
            v5 = *(float_u *)&g_146b520a8 - (v4 + v3);
            v6 = sub_1401df910(v1, v3 + *(float_u *)&g_146b520ac, v4);
            v7 = f32_max_x86(as_f32((uint32_t)v6), 1.0f - as_f32((uint32_t)sub_1401df910(v1, v5, v4)));
            if (v2) {
                return v7;
            }
            return 1.0f - v7;
        }
    } else if (a1 == 0) {
        v8 = a4 * 0.016666668f;
        v9 = a3 * 0.016666668f;
        v10 = *(float_u *)&g_146b520a8 - (v9 + v8);
        v11 = sub_1401df910(v1, v8 + *(float_u *)&g_146b520ac, v9);
        v12 = as_u32(f32_max_x86(as_f32((uint32_t)v11), 1.0f - as_f32((uint32_t)sub_1401df910(v1, v10, v9))));
        return as_f32(v12);
    }
    return 1.0f;
}

float sub_14509fa60(struct s_14509fa60_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14509fa60_32 *v3;
    struct s_14509fa60_33 *v4;
    uint8_t v5;

    if (a1->f0x2c_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x30_64 + (v1 << 3));
            v4 = (struct s_14509fa60_33 *)v3->f0xe0_64;
            if ((uint8_t)sub_14509fb10(v3) != 0) {
                v5 = (uint8_t)sub_144e8f2f0(v3->f0xe8_64, &g_149fd6430);
            } else {
                v5 = 0;
            }
            if ((int32_t)v4->f0xf0_32 < 0 || (v3->f0xf9_8 & 2) != 0) goto continue_b8;
            if ((v5 | (uint8_t)sub_1452d02f0(v3)) == 1) {
                v2 = as_u32(as_f32(v2) + v4->f0x2c_f32);
            }
        continue_b8:
            v1 = v1 + 1;
            if (v1 >= a1->f0x2c_32) {
                return as_f32(v2);
            }
        }
    }
    return 0.0f;
}
