#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436dc890.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/1453a9440.h"

int8_t sub_1436dc890(struct s_1436dc890_0 *a1, struct s_1436dc890_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rax;
    uint32_t v1;
    float v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a5;
    v2 = a1->f0xc_f32;
    if (!(v2 > 0.0f)) {
        return 1;
    }
    v3 = sub_1436dcb20(a1->f0x14_32, a2->f0x8_32, v1);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v4 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (a1->f0x24_8 == 1) {
        a4 = (void *)(sub_1453aaf60(1) + 16);
    }
    v8 = *(uint128_t *)a4;
    v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmul32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(rsqrtps(v7), v4), v_fcmp_olt32x4(0, v12) & v_fmul32x4(rsqrtps(v12), v8));
    if (as_f32((uint32_t)as_u128(cosf(v2 * 0.017453292f))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return 0;
    }
    rax = __clobbered_rax;
    return 1;
}

int32_t sub_1436dc9b0(int32_t a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    if (a1 < 0) {
        if (a2 < 0) {
            return 0xffffffff;
        }
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        return f32_to_i32_trunc((float)(a2 - 500) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff)) + 500;
    }
    if (a2 < a1) {
        v3 = a1;
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v3 = a1 + f32_to_i32_trunc((float)(a2 - a1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    }
    return v3;
}

int32_t sub_1436dca50(float a1, void *a2)
{
    uint64_t rsi;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (a1 > 0.0f) {
        v1 = *(uint128_t *)(sub_1453aaf60(1) + 16);
        v2 = *(uint128_t *)(sub_1453aaf60(1) + 48);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v7) & v_fmul32x4(v4, rsqrtps(v7)), v1), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)as_u128(cosf(a1 * 0.017453292f)))) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1436dcb20(float a1, float a2, float a3)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1 > 0.0f && a3 > a2) {
        v1 = *(uint32_u *)(sub_1453aaf60(1) + 24);
        if (as_f32(v1 ^ 0x80000000) > as_f32((uint32_t)as_u128(cosf(a1 * 0.017453292f)))) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
