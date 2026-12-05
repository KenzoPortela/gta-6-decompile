#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b844f0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140299090.h"
#include "unsorted/1402a3840.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dfe10.h"
#include "unsorted/1404864c0.h"
#include "unsorted/14061ae30.h"
#include "unsorted/14067ec80.h"
#include "unsorted/140bda890.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140e610d0.h"
#include "unsorted/1411771a0.h"
#include "unsorted/1417869e0.h"
#include "unsorted/1417eafd0.h"
#include "unsorted/141b73c90.h"
#include "unsorted/141b75e60.h"
#include "unsorted/142b8a1a0.h"
#include "unsorted/1430a57c0.h"
#include "unsorted/143623390.h"
#include "unsorted/143625c40.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144b5e520.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f92480.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/145250f70.h"

void sub_144b844f0(struct s_144b844f0_0 *a1, struct s_144b844f0_1 *a2, void *a3)
{
    struct s_144b844f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b844f0_32 *)sub_143623390(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x10_32 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_143625c40(v2) == 0) {
        if ((uint8_t)sub_144b845a0(((struct s_1403c1960_0 *)(a1->f0x3b0_64))) == 0) {
            sub_144b845c0(a1, v2, v1);
        }
    } else {
        sub_144b84750(a1, 0.2f);
    }
    if (a1->f0x10_32 == 1) {
        sub_144b84790(a1, a2, a3, ((struct s_14067ec80_0 *)(v1)));
    }
    v1->f0x75c_f32 = a1->f0x0_f32 + 1.0f;
    return;
}

int8_t sub_144b845a0(struct s_144b845a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xb48_32 != 0;
}

void sub_144b845c0(struct s_144b845c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144b845c0_32 *v1;
    struct s_144b845c0_33 *v2, *v3;
    uint64_t local_d8;
    uint8_t local_c8[145];

    v1 = (struct s_144b845c0_32 *)sub_144f12500(a2);
    if (v1 == NULL) {
        v2 = (struct s_144b845c0_33 *)a1->f0x3b0_64;
    } else {
        sub_141178cd0(v1);
        v2 = (struct s_144b845c0_33 *)v1->f0xa30_64;
        a1->f0x3b0_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        sub_142b8ad90(((struct class_1462e6510 *)(v2->f0x18_64)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 96)));
        v3 = (struct s_144b845c0_33 *)a1->f0x3b0_64;
        *(uint64_u *)local_c8 = 0x3ca3d70a3dcccccd;
        *(uint8_t *)&local_c8[8] = 0;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint16_u *)&local_c8[16] = 257;
        *(uint64_u *)&local_c8[20] = 0x100000141a00000;
        *(uint8_t *)&local_c8[28] = 0;
        *(uint64_u *)&local_c8[32] = 0x427000003f800000;
        *(uint32_u *)&local_c8[40] = 0x41700000;
        *(uint16_u *)&local_c8[44] = 0;
        *(uint64_u *)&local_c8[48] = 0x3dcccccd3f800000;
        *(uint32_u *)&local_c8[56] = 0x3e4ccccd;
        *(uint8_t *)&local_c8[60] = 0;
        *(uint32_u *)&local_c8[64] = 0x3e4ccccd;
        *(uint8_t *)&local_c8[68] = 1;
        *(uint64_u *)&local_c8[80] = 0x3f800000;
        *(uint64_u *)&local_c8[88] = 0;
        *(uint64_u *)&local_c8[96] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[104] = 0;
        *(uint64_u *)&local_c8[112] = 0;
        *(uint64_u *)&local_c8[120] = 0x3f800000;
        *(uint8_t *)&local_c8[144] = 0;
        *(uint128_t *)&local_c8[128] = 0;
        local_d8 = (uint64_t)&g_1466e1668;
        sub_141b73c90(((struct s_141b73c90_0 *)(local_c8)));
        VCALL(&local_d8, 1)(&local_d8);
        sub_142b8ac90(v3, ((char *)((void *)a1)) + 976, a3, 2, 1, 1, ((uint64_t)(&local_d8)));
        a1->f0x400_64 = *(uint64_u *)(a1->f0x3b0_64 + 2800);
    }
    return;
}

void sub_144b84750(struct s_144b84750_0 *a1, uint128_t a2)
{
    struct s_144b84750_32 *v1;

    v1 = (struct s_144b84750_32 *)a1->f0x3b0_64;
    if (v1 == NULL || v1->f0xb48_32 == 2) {
        return;
    }
    sub_141b75e60(v1, a2);
    sub_142b8b0e0(((struct class_1462e6510 *)(*(uint64_u *)(a1->f0x3b0_64 + 24)))); return;
}

uint64_t sub_144b84790(struct s_144b84790_0 *a1, struct s_144b84790_1 *a2, void *a3, struct s_144b84790_3 *a4)
{
    struct s_144b84790_32 *v1;
    struct s_144b84790_33 *v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    struct s_144b84790_34 *v6;
    float v7, v9, v17, v18, v19, v23, v25, v26, v27, v28, v30, v31, v33, v35, v36, v37;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v24, v29, v32, v34, v38;
    uint32_t v39;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144b84790_32 *)VCALL(a4, 63)(a4);
    v2 = (struct s_144b84790_33 *)sub_144d9f7c0(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (((v1 == NULL) | v3) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = ((char *)((void *)a1)) + 160;
    sub_1404864c0(((struct s_140457040_0 *)(v4)));
    v5 = sub_1430a57c0(a4, ((struct class_14667eea0 *)(v4)));
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    sub_1417eafd0(((struct s_1400199d0_0 *)(v1->f0x50_64)), &local_c0, 0xa79e42f6);
    v6 = (struct s_144b84790_34 *)local_c0;
    v5 = sub_140299090(v6);
    if ((uint8_t)v5 != 0) {
        v7 = v6->f0x198_f32;
        sub_1417869e0(((struct class_14667eea0 *)(v4)), v6->f0x19c_32, 1);
        sub_140e610d0(((struct s_140457040_0 *)(v4)));
        v8 = v2->f0x2990_32;
        v9 = a1->f0x258_f32;
        v10 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2930));
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v11 = local_a8;
        v12 = *(uint128_t *)a3;
        v13 = ((float (*)(FD_ANYARGS))sub_144b84ae0)(a1, a2,   &v5);
        a1->f0xc_32 = v13;
        if (!(0.0f > as_f32((uint32_t)v13))) {
            v14 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v19 = v9 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17));
            v20 = v_shuffle32x4(v_fsub32x4(v12, v11), 0, 0, 1, 6, 3);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v19 * (1.0f - v7);
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = as_f32(rsqrtss((uint32_t)v24));
            v26 = v19 * v7;
            v27 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32)));
            v28 = v26 + v27;
            v29 = ((float (*)(FD_ANYARGS))sub_144b84c60)(v13, v19, v23 > v27 ? 0 : f32_to_i32_trunc(f32_round_ceil((v27 - v23) / v19)), v28,   &v5);
            v30 = as_f32((uint32_t)v29) - v26;
            if (as_f32((uint32_t)(insert128(v29, as_u32(v30), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                v31 = v28 - as_f32((uint32_t)v29);
                if (4.0f > as_f32((uint32_t)((uint128_t)as_u32(v31) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v32 = (uint128_t)as_u32(v31 / v30);
                    v33 = a1->f0x0_f32;
                    v34 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v35 = *(float_u *)&g_14abbef4c;
                    v36 = f32_fma(v35 * 5.0f, as_f32((uint32_t)(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 1.0f), 0, 32) & v32)) - v33, v35 * -0.1f * a1->f0x4_f32);
                    v37 = v36 + v33;
                    a1->f0x4_f32 = v36;
                    a1->f0x0_f32 = v37;
                    v5 = sub_144b845a0(((struct s_1403c1960_0 *)(a1->f0x3b0_64)));
                    if ((uint8_t)v5 != 0) {
                        v38 = (uint128_t)as_u32(v37 + 1.0f);
                        *(uint128_t *)(((char *)((void *)a1)) + 1008) = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v14);
                        a1->f0x408_64 = (uint64_t)v4;
                    }
                }
            }
        }
        v6 = (struct s_144b84790_34 *)local_c0;
    }
    if (v6 != NULL) {
        v39 = v6->f0x10_32;
        v6->f0x10_32 = v39 - 1;
        if (v39 == 1) {
            v5 = VCALL(v6, 0)(v6, 1);
        }
    }
    return v5;
}

float sub_144b84ae0(struct s_144b84ae0_0 *a1, struct class_1462e6510 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15;
    float v12, v14;
    uint32_t v13;

    v1 = ((char *)((void *)a1)) + 160;
    v2 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.0);
    v3 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.125f);
    v4 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.25f);
    v5 = sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.375f);
    v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(sub_144b84cf0(((struct class_14667eea0 *)(v1)), a2, 0.5f), v5, 0, 4, 2, 3), v3, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v6, 1, 3, 6, 6), v2, 0, 1, 4, 3);
    v8 = v_fsub32x4(v_shuffle32x4(v6, v6, 1, 3, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 4, 6));
    v9 = v_select32x4(v_fcmp_olt32x4(0, v8), v8, v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v11) * 0.25f;
    if (0.0f >= as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), insert128(0x3e800000, as_u32(f32_fma(-as_f32((uint32_t)v11), 0.25f, -0.0f)), 0, 32), insert128(v11, as_u32(v12), 0, 32)))) {
        v13 = 0xbf800000;
    } else {
        v14 = a1->f0x8_f32 - as_f32((uint32_t)v2);
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 1.0f));
        v13 = as_u32(as_f32((uint32_t)v15) * 0.125f / v12);
    }
    return as_f32(v13);
}

float sub_144b84c60(float a1, uint128_t a2, uint64_t a3, float a4)
{
    float v1, v2, v3, v4, v6;
    uint32_t v5;

    v1 = as_f32((uint32_t)a2) * a1;
    v2 = f32_fma(as_f32((uint32_t)a2), (float)(int32_t)a3, v1);
    v3 = f32_fma(as_f32((uint32_t)a2), (float)(int32_t)(a3 + 1), v1);
    v4 = as_f32(as_u32(v2 - a4) & 0x7fffffff);
    if (v4 > as_f32(as_u32(v3 - a4) & 0x7fffffff)) {
        v5 = as_u32(v3);
    } else {
        v6 = f32_fma((float)(int32_t)(((int32_t)a3 > 1 ? (uint32_t)a3 : 1) - 1), as_f32((uint32_t)a2), v1);
        if (!(v4 > as_f32(as_u32(v6 - a4) & 0x7fffffff))) {
            v5 = as_u32(v2);
        } else {
            v5 = as_u32(v6);
        }
    }
    return as_f32(v5);
}

uint128_t sub_144b84cf0(struct s_1402a3840_0 *a1, struct class_1462e6510 *a2, uint128_t a3)
{
    struct s_144b84cf0_33 *v1;
    struct s_144b84cf0_34 *v2;
    uint32_t v3;
    struct s_144b84cf0_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    float v28, v29;
    uint8_t local_249;
    uint128_t local_248;
    uint8_t local_238[40];
    uint8_t local_210[72];
    uint64_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_178[144];
    uint8_t local_e8[88];

    sub_1402a3840(a1, a3, 1, 0);
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    local_249 = 0;
    sub_14061ae30(a1, 0.0, local_e8, &local_249);
    v1 = ((struct s_144b84cf0_33 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a2))) + 128)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_144b84cf0_34 *)v1->f0x40_64;
    }
    v3 = v2->f0x14_32;
    sub_144f92480(((struct s_140075a70_38 *)(local_210)));
    local_1c8 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_210)), &local_1c8, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_210)), 0xaf65ca97, 0, 0);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_1b8)), ((struct s_140075a70_38 *)(local_210)), local_178, 144, 1);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_238))->ctor(local_1b8, 1);
    sub_145250f70(a1, ((struct class_14668b450 *)(local_238)), ((char *)((void *)v2)) + 24, v3);
    v4 = ((struct s_140006000_32 *)(*(ptr_u *)&local_1b8[8]));
    if ((uint8_t)sub_1401cfec0(((void *)(*(uint64_u *)local_1b8)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0xaf65ca97, 0, ((uint64_t)(&local_248))) == 0) {
        v5 = 0xbf800000;
    } else {
        v6 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_248);
        v7 = v_fmul32x4(v6, v6);
        v8 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v9 = v_fmuladd32x4(v6, v8, v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 4, 4), v_shuffle32x4(v6, v6, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v10 = (uint32_t)v6;
        v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v9, v9)));
        v12 = rsqrtps(v11);
        v13 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v9, v9, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v14 = v_shuffle32x4(0, v13, 4, 1, 2, 3);
        v15 = v_select32x4(v14, v8, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v7, v_shuffle32x4(v7, v7, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), 0, 5, 2, 3));
        v16 = v_select32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9);
        v17 = rcpps(v15);
        v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v16);
        v20 = rcpps(v19);
        v21 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v22 = v_select32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v21 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v22)));
        v26 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v18), v_select32x4(v_fcmp_olt32x4(0, v16), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v15, v18), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v16, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), ~v13 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_shuffle64x2(v26, v26, 1, 2);
        v28 = as_f32((uint32_t)v27) + 3.1415927f;
        if (v28 != 0.0f) {
            v29 = v28 * 0.15915494f;
            v5 = ~insert128(v27, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32);
        } else {
            v5 = 0;
        }
    }
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_238))->dtor();
    sub_144e3f350(((struct s_140034e90_1 *)(local_1b8)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_210)));
    return v5;
}
