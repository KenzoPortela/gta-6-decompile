#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bcdea0.h"

uint64_t sub_141bcdea0(void)
{
    uint64_t v1, v4, v47;
    uint128_t v2, v3, v5, v7, v8, v9, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46;
    float v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;

    v1 = *(uint64_u *)atan2f;
    *(uint64_u *)&g_14aa41264 = 0;
    *(uint128_u *)&g_14aa41254 = 0;
    v2 = 0x3f800000;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0.0f;
    for (;;) {
        sub_141bce320(&g_14aa4067c, v2, v3);
        sub_141bce400(&g_14aa4067c);
        if (*(uint8_t *)&g_14aa411f0 != 1) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
        } else {
            v10 = *(float_u *)&g_14aa407e0;
            v11 = v10 * *(float_u *)&g_14aa411e8;
            v12 = v10 * *(float_u *)&g_14aa411ec;
            v7 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10 * v10), 0, 4, 2, 3);
            v8 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11 * v10), 0, 4, 2, 3);
            v9 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12 * v10), 0, 4, 2, 3);
        }
        if (*(uint8_t *)&g_14aa41200 == 1) {
            v13 = *(float_u *)&g_14aa407e4;
            v14 = v13 * *(float_u *)&g_14aa411fc;
            v15 = v13 * *(float_u *)&g_14aa411f8;
            v7 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13 * v13), 0, 4, 2, 3), v7);
            v8 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15 * v13), 0, 4, 2, 3), v8);
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14 * v13), 0, 4, 2, 3), v9);
        }
        if (*(uint8_t *)&g_14aa41210 == 1) {
            v16 = *(float_u *)&g_14aa407e8;
            v17 = v16 * *(float_u *)&g_14aa41208;
            v18 = v16 * *(float_u *)&g_14aa4120c;
            v7 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16 * v16), 0, 4, 2, 3), v7);
            v8 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17 * v16), 0, 4, 2, 3), v8);
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18 * v16), 0, 4, 2, 3), v9);
        }
        if (*(uint8_t *)&g_14aa41220 == 1) {
            v19 = *(float_u *)&g_14aa407ec;
            v20 = v19 * *(float_u *)&g_14aa41218;
            v21 = v19 * *(float_u *)&g_14aa4121c;
            v7 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19 * v19), 0, 4, 2, 3), v7);
            v8 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20 * v19), 0, 4, 2, 3), v8);
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21 * v19), 0, 4, 2, 3), v9);
        }
        if (*(uint8_t *)&g_14aa41230 == 1) {
            v22 = *(float_u *)&g_14aa407f0;
            v23 = v22 * *(float_u *)&g_14aa41228;
            v24 = v22 * *(float_u *)&g_14aa4122c;
            v7 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22 * v22), 0, 4, 2, 3), v7);
            v8 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23 * v22), 0, 4, 2, 3), v8);
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24 * v22), 0, 4, 2, 3), v9);
        }
        if (*(uint8_t *)&g_14aa41240 == 1) {
            v25 = *(float_u *)&g_14aa407f4;
            v26 = v25 * *(float_u *)&g_14aa41238;
            v27 = v25 * *(float_u *)&g_14aa4123c;
            v7 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25 * v25), 0, 4, 2, 3), v7);
            v8 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26 * v25), 0, 4, 2, 3), v8);
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27 * v25), 0, 4, 2, 3), v9);
        }
        if (*(uint8_t *)&g_14aa41250 == 1) {
            v28 = *(float_u *)&g_14aa407f8;
            v29 = v28 * *(float_u *)&g_14aa41248;
            v30 = v28 * *(float_u *)&g_14aa4124c;
            v7 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28 * v28), 0, 4, 2, 3), v7);
            v8 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29 * v28), 0, 4, 2, 3), v8);
            v9 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30 * v28), 0, 4, 2, 3), v9);
        }
        v31 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
        v32 = v_fcmp_une32x4(v7, 0);
        v33 = v4 == 0;
        v5 = v_select32x4(v_shl32x4(v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v7, v5);
        v34 = v32 & v31;
        v35 = v_fmuladd32x4(v_fneg32x4(v5), v31, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmul32x4(v8, v34);
        v37 = v_fmul32x4(v9, v34);
        v38 = v_fmuladd32x4(v35, v35, (uint128_t)*(uint64_u *)&g_14aa41254);
        v39 = ((fn_t)v1)(&g_14aa4067c, v_shuffle32x4(v36, v36, 1, 1, 3, 3), v34, v32);
        v40 = ((fn_t)v1)(v37, v36);
        v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsqrt32x4(v_fmuladd32x4(v37, v37, v_fmul32x4(v36, v36))));
        v42 = v_fmuladd32x4(v41, v41, (uint128_t)*(uint64_u *)&g_14aa4125c);
        *(uint128_u *)&g_14aa41254 = insert128(v38, (uint64_t)v42, 64, 64);
        v43 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v_shuffle32x4(v40, v39, 0, 4, 2, 3));
        v44 = v_select32x4(v_fcmp_olt32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v43, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v43);
        v45 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v44), v_fadd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v44), v44);
        v46 = v_fmuladd32x4(v45, v45, (uint128_t)*(uint64_u *)&g_14aa41264);
        v6 = 0.017453292f * (float)(int32_t)v4;
        *(uint64_u *)&g_14aa41264 = v46;
        v2 = cosf(v6);
        v3 = sinf(v6);
        v47 = v4 + 4;
        if (v4 < 356) {
            v4 = v47;
        } else {
            break;
        }
    }
    *(uint128_u *)&g_14aa41254 = insert128(v_fsqrt32x4(v_fmul32x4(v38, u128(0x3c360b613c360b61, 0x3c360b613c360b61))), (uint64_t)v_fmul32x4(v_fsqrt32x4(v_fmul32x4(v42, u128(0x3c360b613c360b61, 0x3c360b613c360b61))), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd)), 64, 64);
    *(uint64_u *)&g_14aa41264 = v_fsqrt32x4(v_fmul32x4(v46, u128(0x3c360b613c360b61, 0x3c360b613c360b61)));
    return v47;
}

float sub_141bce320(struct s_141bce320_0 *a1, float a2, float a3)
{
    float v1, v2, v3, v4, v5, v6;

    a1->f0x134_f32 = a2;
    a1->f0x138_f32 = a3;
    v1 = a2 * (a3 + a3);
    v2 = f32_fma(a2, a2, -(a3 * a3));
    a1->f0x144_f32 = v2;
    a1->f0x148_f32 = v1;
    v3 = f32_fma(v2, a3, v1 * a2);
    v4 = f32_fma(v2, a2, -(v1 * a3));
    a1->f0x14c_f32 = v4;
    a1->f0x150_f32 = v3;
    v5 = f32_fma(v4, a3, v3 * a2);
    v6 = f32_fma(v4, a2, -(v3 * a3));
    a1->f0x154_f32 = v6;
    a1->f0x158_f32 = v5;
    a1->f0x15c_f32 = f32_fma(v6, a2, -(v5 * a3));
    a1->f0x160_f32 = f32_fma(v6, a3, v5 * a2);
    a1->f0x140_32 = 0x3f34fdf4;
    return v2;
}

float sub_141bce400(struct s_141bce400_0 *a1)
{
    uint128_t v1, v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v3, v4, v5, v6, v7, v8, v9, v10, v26;

    v1 = a1->f0x134_64;
    v2 = v_shuffle64x2(v1, v1, 0, 0);
    v3 = a1->f0x144_f32;
    v4 = a1->f0x148_f32;
    v5 = a1->f0x14c_f32;
    v6 = a1->f0x150_f32;
    v7 = a1->f0x154_f32;
    v8 = a1->f0x158_f32;
    v9 = a1->f0x15c_f32;
    v10 = a1->f0x160_f32;
    v11 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)a1->f0x5c_32, 0, 4, 2, 3);
    v12 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)a1->f0x70_32, 0, 4, 2, 3);
    v13 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)a1->f0x60_32, 0, 4, 2, 3);
    v14 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)a1->f0x74_32, 0, 4, 2, 3);
    v15 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)a1->f0x64_32, 0, 4, 2, 3);
    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 12), (uint128_t)a1->f0x38_32, 0, 4, 2, 3), (uint128_t)as_u32(v7), 0, 1, 4, 3), (uint128_t)a1->f0x90_32, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 28), (uint128_t)a1->f0x48_32, 0, 4, 2, 3), (uint128_t)as_u32(v6), 0, 1, 4, 3), (uint128_t)a1->f0xa0_32, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 8), (uint128_t)a1->f0x34_32, 0, 4, 2, 3), (uint128_t)as_u32(v5), 0, 1, 4, 3), (uint128_t)a1->f0x8c_32, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 24), (uint128_t)a1->f0x44_32, 0, 4, 2, 3), (uint128_t)as_u32(v4), 0, 1, 4, 3), (uint128_t)a1->f0x9c_32, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 4), (uint128_t)a1->f0x30_32, 0, 4, 2, 3), (uint128_t)as_u32(v3), 0, 1, 4, 3), (uint128_t)a1->f0x88_32, 0, 1, 2, 4), v_fmuladd32x4(v2, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)a1, (uint128_t)a1->f0x40_32, 0, 4, 2, 3), (uint128_t)a1->f0x58_32, 0, 1, 4, 3), (uint128_t)a1->f0x98_32, 0, 1, 2, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 20), (uint128_t)a1->f0x2c_32, 0, 4, 2, 3), (uint128_t)a1->f0x6c_32, 0, 1, 4, 3), (uint128_t)a1->f0x84_32, 0, 1, 2, 4))))))));
    v17 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)a1->f0x78_32, 0, 4, 2, 3);
    v18 = a1->f0x180_64;
    v19 = a1->f0x188_32;
    v20 = v_fmul32x4(v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v18, v18, 1, 0, 6, 7));
    v21 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)a1->f0x68_32, 0, 4, 2, 3);
    v22 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)a1->f0x7c_32, 0, 4, 2, 3);
    v23 = v_fsub32x4(u128(0x4000000040000000, 0x4000000040000000), v20);
    v24 = a1->f0x140_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 356) = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 5), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 36), (uint128_t)a1->f0x50_32, 0, 4, 2, 3), (uint128_t)as_u32(v10), 0, 1, 4, 3), (uint128_t)a1->f0xa8_32, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 16), (uint128_t)a1->f0x3c_32, 0, 4, 2, 3), (uint128_t)as_u32(v9), 0, 1, 4, 3), (uint128_t)a1->f0x94_32, 0, 1, 2, 4), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 5, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 32), (uint128_t)a1->f0x4c_32, 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 3), (uint128_t)a1->f0xa4_32, 0, 1, 2, 4), v16))), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 40), (uint128_t)a1->f0x54_32, 0, 4, 2, 3), (uint128_t)a1->f0x80_32, 0, 1, 4, 3), (uint128_t)a1->f0xac_32, 0, 1, 2, 4), v25)));
    v26 = f32_fma(f32_fma(v10, a1->f0xd4_f32, f32_fma(v9, a1->f0xc0_f32, f32_fma(v8, a1->f0xd0_f32, f32_fma(v7, a1->f0xbc_f32, f32_fma(v6, a1->f0xcc_f32, f32_fma(v5, a1->f0xb8_f32, f32_fma(v4, a1->f0xc8_f32, f32_fma(v3, a1->f0xb4_f32, f32_fma(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), a1->f0xc4_f32, as_f32((uint32_t)v2) * a1->f0xb0_f32))))))))), as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)) * a1->f0xd8_f32 * as_f32((uint32_t)v25));
    a1->f0x174_f32 = v26;
    return v26;
}
