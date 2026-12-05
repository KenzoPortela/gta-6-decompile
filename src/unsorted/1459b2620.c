#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b2620.h"
#include "unsorted/1402380c0.h"
#include "unsorted/140238170.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140a7e890.h"
#include "unsorted/141ca5040.h"
#include "unsorted/14208a730.h"
#include "unsorted/1438d19d0.h"

void sub_1459b2620(void)
{
    uint128_t local_18;

    local_18 = u128(0x80000000c11ccccd, 0x8000000080000000);
    sub_1459b2640(&local_18);
    return;
}

void sub_1459b2640(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    *(uint32_u *)&g_146dd5d7c = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)) & as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4));
    *(uint128_t *)&g_149090750 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v6, v1);
    sub_1459b26c0(); return;
}

float sub_1459b26c0(void)
{
    sub_1459b26e0(*(uint32_u *)&g_146dd5d7c);
    sub_1459b2750();
    return sub_1459b2710();
}

void sub_1459b26e0(uint128_t a1)
{
    sub_141ca5040(v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32), u128(0x3588f4f53588f4f5, 0x3588f4f53588f4f5), insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.10204081f), 0, 32))); return;
}

float sub_1459b2710(void)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = *(uint32_u *)&g_146dd5d7c;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fmul32x4(v2, 0x3c272f053bec6ef3);
    v4 = as_f32((uint32_t)v2) * 0.04563404f;
    v5 = v4 * v4;
    *(uint64_u *)&g_149fee650 = v_fmul32x4(v3, v3);
    *(float_u *)&g_149fee658 = v5;
    return v5;
}

uint128_t sub_1459b2750(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_18;

    v1 = *(uint128_t *)&g_149090750;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = *(uint32_u *)&g_146dd5d7c;
    local_18 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    return sub_1459b27d0(&local_18);
}

uint128_t sub_1459b27d0(void *a1)
{
    *(uint128_t *)&g_146dd5290 = *(uint128_t *)a1;
    return sub_1459b27f0();
}

uint128_t sub_1459b27f0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)&g_146dd5290;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), u128(0x3f800000, 0x0));
    *(uint128_t *)&g_146d82770 = v6;
    return v6;
}
