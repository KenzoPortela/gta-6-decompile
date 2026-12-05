#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522f660.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140fc77a0.h"

float sub_14522f660(struct s_14522f660_0 *a1, uint8_t a2, float a3)
{
    float v1, v3, v4, v13, v15;
    uint32_t v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    int32_t v14;

    if (a1->f0x14_8 != 1) {
        a1->f0x14_8 = 1;
        return sub_14522f7f0(a1, a2);
    }
    v1 = *(float_u *)(*(uint64_u *)&g_14ab7ef10 + 40);
    if ((uint8_t)sub_14522f7e0(v1) == 0) {
        a1->f0x14_8 = 1;
        return sub_14522f7f0(a1, a2);
    }
    if (1.1920929e-7f > a3) {
        v2 = 0x34000000;
    } else {
        v3 = (float)(int32_t)(uint32_t)a2;
        a1->f0xc_f32 = v3;
        v4 = v3 - a1->f0x8_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
            return sub_14522f7f0(a1, a2);
        }
        v5 = a1->f0x8_32;
        v6 = (uint128_t)as_u32(v3 - a1->f0x8_f32);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fcmp_une32x4(0, v7) & ((v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = (uint128_t)as_u32(a3 / v1);
        v10 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        v11 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v10);
        v12 = v_fcmp_une32x4(0, v11) & ((v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v12) & (uint32_t)v_fcmp_ole32x4(v12, v_fadd32x4(v8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
            return sub_14522f7f0(a1, a2);
        }
        v13 = f32_round_floor(as_f32((uint32_t)v10));
        a1->f0x8_32 = v10;
        v14 = f32_to_i32_trunc(v13);
        v15 = as_f32((uint32_t)v10) - v13;
        a1->f0x0_32 = v14;
        a1->f0x4_32 = v14 + 1;
        a1->f0x10_f32 = v15;
        v2 = as_u32(v15);
    }
    return as_f32(v2);
}

int8_t sub_14522f7e0(float a1)
{
    return a1 > 1e-6f;
}

float sub_14522f7f0(struct s_14522f7f0_0 *a1, uint8_t a2)
{
    int32_t v1;
    float v2;

    v1 = a2;
    v2 = (float)v1;
    a1->f0x4_32 = v1;
    a1->f0x0_32 = v1;
    a1->f0xc_f32 = v2;
    a1->f0x8_f32 = v2;
    a1->f0x10_32 = 0x3f800000;
    return v2;
}
