#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421ae910.h"
#include "unsorted/140007210.h"
#include "unsorted/140040870.h"
#include "unsorted/14005c700.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1421591b3.h"

void sub_1421ae910(struct s_1421ae910_0 *a1, void *a2, struct s_1421ae910_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_14217ac20_1 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v11;
    void *v4;
    v256_t v5, v10;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_80;
    uint8_t local_50[16];

    v1 = (struct s_14217ac20_1 *)a5;
    sub_14217a5f0(a1->f0x0_64 + a1->f0x8_64 * 48 - 48, &local_80);
    *(uint128_t *)local_b8 = local_80;
    sub_14217ac20(local_b8, v1);
    local_c8 = *(uint128_u *)sub_14217a900(sub_14217a580(local_b8), &g_145fc6fa0);
    if (a3->f0x8_64 < 2) {
        return;
    }
    if (a6 == 0) {
        v2 = 1;
        v3 = 48;
        for (;;) {
            sub_14217a6c0(local_50, &g_145fc6fa0, &local_c8, *(uint32_u *)(*(uint64_u *)a4 + (v2 << 2)));
            sub_14217ac20(a1->f0x0_64 + v3, local_50);
            v4 = (void *)(a1->f0x0_64 + v3);
            sub_142179cd0(v4 - 48, &local_80);
            sub_142179e10(v4, local_b8, &local_80);
            v5 = *(v256_u *)local_b8;
            v2 = v2 + 1;
            v6 = *(uint64_u *)a2 + v3;
            *(v256_u *)(v6 + 16) = *(v256_u *)&local_b8[16];
            *(v256_u *)v6 = v5;
            if (v2 >= a3->f0x8_64) {
                return;
            }
            v3 = v3 + 48;
        }
    }
    v7 = 1;
    v8 = 48;
    do {
        v9 = *(uint64_u *)a4 + (v7 << 2);
        sub_14217a6c0(&local_80, &g_145fc6fa0, &local_c8, *(float_u *)v9 - *(float_u *)(v9 - 4));
        sub_14217ac20(*(uint64_u *)a2 + v8, &local_80);
        sub_142179df0(*(uint64_u *)a2 + v8);
        sub_142179e10(*(uint64_u *)a2 + v8, local_b8, a1->f0x0_64 + v8 - 48);
        v10 = *(v256_u *)local_b8;
        v7 = v7 + 1;
        v11 = a1->f0x0_64 + v8;
        *(v256_u *)(v11 + 16) = *(v256_u *)&local_b8[16];
        *(v256_u *)v11 = v10;
        v8 = v8 + 48;
    } while (v7 < a3->f0x8_64);
    return;
}

void sub_1421aeb00(struct s_1421aeb00_0 *a1, void *a2, struct s_1421aeb00_2 *a3, struct s_1421aeb00_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v7, *v8, *v21, *v22;
    int64_t v2, v5;
    uint64_t v4, v13, v14, v15, v19, v20, v24;
    uint128_t v9, v10;
    float v11, v12, v16, v17, v18;
    v256_t v23;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (void *)a4->f0x0_64;
    v2 = a4->f0x8_64;
    if (v2 < 1) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        v5 = v2;
        do {
            v4 = v4 >> 1;
            v6 = v3 + (v4 << 2);
            if (1.0f > *(float_u *)v6) {
                v4 = ~v4 + v5;
                v3 = v6 + 4;
            }
            v5 = v4;
        } while (v5 > 0);
    }
    if ((uint64_t)v3 != (uint64_t)v1 + (v2 << 2)) {
        v7 = (void *)a1->f0x0_64;
        v8 = v7 + (((uint64_t)v3 - (uint64_t)v1) >> 2) * 48;
        local_a8 = *(uint128_u *)(v7 + 16);
        local_128 = *(uint128_u *)(v8 + 16);
        sub_142179cd0(v7 + a1->f0x8_64 * 48 - 48, local_98);
        sub_142179e10(v8, local_118, local_98);
        sub_142179e10(local_118, local_e8, a6);
        local_b8 = *(uint128_u *)&local_e8[16];
        v9 = sub_14217a4c0(&local_a8, &local_b8);
        v10 = sub_14217a4c0(&local_a8, &local_128);
        if (a3->f0x8_64 >= 2) {
            v11 = as_f32((uint32_t)v9) / as_f32((uint32_t)v10);
            v12 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v11 < 0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3fcccccd, as_u32(f32_min_x86(1.6f, v11) + -1.0f), 0, 32))) * as_f32(a5);
            v13 = 1;
            v14 = 0;
            do {
                v15 = a4->f0x0_64 + (v13 << 2);
                v16 = *(float_u *)v15 - *(float_u *)(v15 - 4);
                sub_14217a360(*(uint64_u *)a2 + v14 + 64, local_118);
                v17 = v12 * v16;
                v18 = *(float_u *)&local_118[8];
                v19 = v14 + 48;
                v20 = *(uint64_u *)a2 + v14;
                v21 = (void *)(v20 + 64);
                *(uint64_u *)v21 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_118, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), (uint128_t)*(uint64_u *)v21);
                v22 = (void *)(v20 + 72);
                *(float_u *)v22 = f32_fma(v17, v18, *(float_u *)v22);
                sub_142179e10(*(uint64_u *)a2 + v19, local_e8, a1->f0x0_64 + v14);
                v23 = *(v256_u *)local_e8;
                v13 = v13 + 1;
                v24 = v14 + a1->f0x0_64;
                *(v256_u *)(v24 + 64) = *(v256_u *)&local_e8[16];
                *(v256_u *)(v24 + 48) = v23;
                v14 = v19;
            } while (v13 < a3->f0x8_64);
        }
    }
    return;
}

void sub_1421aed50(void *a1, void *a2, struct s_1421aed50_2 *a3, float a4, uint64_t a5)
{
    uint64_t v1, v10, v11, v16;
    void *v2, *v12, *v17, *v18, *v19, *v21;
    struct s_1421aed50_32 *v3;
    struct s_1421aed50_33 *v4, *v14;
    float v5, v6, v7, v8, v13;
    uint128_t v9, v15;
    v256_t v20;
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = a3->f0x8_64;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a3->f0x0_64;
    v3 = (struct s_1421aed50_32 *)a5;
    v4 = *(ptr_u *)a1;
    v5 = f32_min_x86(*(float_u *)(v2 + (v1 << 2) - 4), f32_max_x86(0.0f, a4));
    v6 = 1.0f / v5;
    v7 = 1.0f / (*(float_u *)(v2 + 4) - *(float_u *)v2);
    v8 = f32_fma(v7, v4->f0x18_f32 - v4->f0x48_f32, v3->f0x8_f32);
    v9 = v_fmuladd32x4(v_fsub32x4((uint128_t)v4->f0x10_64, (uint128_t)v4->f0x40_64), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), (uint128_t)v3->f0x0_64);
    v10 = 1;
    v11 = 0;
    do {
        v12 = (void *)a3->f0x0_64;
        v13 = *(float_u *)(v12 + (v10 << 2)) - *(float_u *)v12;
        if (!(v5 > v13)) {
            sub_142179e10(*(uint64_u *)a2 + v11 + 48, local_118, *(uint64_u *)a1 + v11);
            v14 = *(ptr_u *)a1;
        } else {
            v15 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
            v16 = *(uint64_u *)a1 + v11;
            v17 = (void *)(v16 + 64);
            *(uint64_u *)v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), v_fmul32x4(v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000)), v15), v9), (uint128_t)*(uint64_u *)v17);
            v18 = (void *)(v16 + 72);
            *(float_u *)v18 = f32_fma(-v13, f32_fma(v6, v8 * 0.5f * v13, -v8), *(float_u *)v18);
            v19 = (void *)(*(uint64_u *)a1 + v11);
            sub_142179cd0(v19, local_e8);
            sub_142179e10(v19 + 48, local_118, local_e8);
            v14 = *(ptr_u *)a2;
        }
        v20 = *(v256_u *)local_118;
        v10 = v10 + 1;
        v21 = (void *)v14 + v11;
        *(v256_u *)(v21 + 64) = *(v256_u *)&local_118[16];
        *(v256_u *)(v21 + 48) = v20;
        v11 = v11 + 48;
    } while (v10 < a3->f0x8_64);
    return;
}

void sub_1421aef60(void *a1, struct s_1421aef60_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v9, v10, v12, v13, v15, v18, v34, v42;
    void *v2, *v11, *v14, *v17, *v19, *v20, *v23, *v24, *v25, *v35;
    float v3, v4, v5, v6, v7, v16, v21, v22, v26, v29, v31, v32;
    uint128_t v8, v27, v28, v33, v36, v37, v38, v39, v40, v41;
    uint32_t v30;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint128_t local_168;
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;

    *(uint64_u *)&local_1b8[24] = a3;
    local_1d8 = u128(0x3f80000000000000, 0x0);
    v1 = a2->f0x8_64;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = f32_max_x86(0.0f, as_f32(a5));
    v4 = f32_max_x86(0.0f, a4);
    v5 = f32_max_x86(0.0f, as_f32(a7));
    *(ptr_u *)&local_1b8[16] = a2;
    v6 = f32_min_x86(v5, (*(float_u *)(v2 + (v1 << 2) - 4) - *(float_u *)v2) * 0.5f);
    v7 = f32_max_x86(v3, as_f32(a6));
    v8 = (uint128_t)as_u32(1.0f / v6);
    local_1e0 = as_u32(1.0f / (v7 - v3));
    v9 = 1;
    v10 = 0;
    do {
        v11 = (void *)a2->f0x0_64;
        v12 = v9 + 1;
        v13 = v1 - 1;
        v14 = *(ptr_u *)&local_1b8[24];
        *(uint64_u *)&local_1b8[32] = v9;
        *(uint64_u *)&local_1b8[40] = v12;
        v15 = v12 < v13 ? v12 : v13;
        v16 = *(float_u *)(v11 + (v15 << 2)) - *(float_u *)(v11 + (v9 << 2) - 4);
        v17 = *(ptr_u *)v14;
        v18 = (v15 << 4) + (v15 << 5);
        v19 = v17 + v18;
        v20 = v17 + v10;
        v21 = 1.0f / v16;
        *(uint64_u *)local_178 = v_fsub32x4((uint128_t)*(uint64_u *)(v19 + 16), (uint128_t)*(uint64_u *)(v20 + 16));
        *(float_u *)&local_178[8] = *(float_u *)(v19 + 24) - *(float_u *)(v20 + 24);
        v22 = v21 * as_f32((uint32_t)sub_14217a2d0(local_178));
        sub_142179cd0(*(uint64_u *)v14 + v10 + 48, &local_118);
        sub_142179db0(&local_118, local_148, local_178);
        *(uint32_u *)&local_148[8] = 0;
        v23 = *(ptr_u *)a1;
        v24 = v23 + v18;
        v25 = v23 + v10;
        *(uint64_u *)local_188 = v_fsub32x4((uint128_t)*(uint64_u *)(v24 + 16), (uint128_t)*(uint64_u *)(v25 + 16));
        *(float_u *)&local_188[8] = *(float_u *)(v24 + 24) - *(float_u *)(v25 + 24);
        v26 = f32_min_x86(v22, v21 * as_f32((uint32_t)sub_14217a2d0(local_188)));
        sub_142179cd0(*(uint64_u *)a1 + v10 + 48, &local_118);
        sub_142179db0(&local_118, local_158, local_188);
        v27 = local_1d8;
        *(uint32_u *)&local_158[8] = 0;
        local_118 = v27;
        if (v26 > v3) {
            sub_14217a950(&local_128, local_148, local_158);
            sub_14217a5f0(&local_1d8, &local_168);
            local_1c8 = local_168;
            sub_14217ac20(&local_1c8, &local_128);
            sub_14217a5b0(&local_1c8, local_138);
            *(uint128_t *)local_1b8 = *(uint128_u *)sub_14217a900(local_138, &g_145fc6fa0);
            v28 = sub_14217abe0(local_1b8);
            if (!(1e-7f > as_f32(as_u32(v3 - v7) & 0x7fffffff))) {
                v29 = (v26 - v3) * as_f32(local_1e0);
                v30 = -(int32_t)(v29 < 0.0f);
                v31 = f32_min_x86(1.0f, v29);
            } else {
                v30 = -(int32_t)(v26 < v3);
                v31 = 1.0f;
            }
            v32 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 == 0.0f) & as_u32(as_f32(~v30 & as_u32(v31)) * v4));
            if (!(v21 * as_f32((uint32_t)v28) > v32)) {
                local_118 = local_128;
            } else {
                sub_14217ab00(local_1b8, local_138, &local_1dc);
                sub_14217aa80(&local_168, local_138, v16 * f32_min_x86(v21 * as_f32(local_1dc), v32));
                local_1c8 = local_1d8;
                sub_14217ac20(&local_1c8, &local_168);
                sub_14217a5b0(&local_1c8, &local_118);
            }
        }
        v33 = local_118;
        local_1d8 = v33;
        v34 = *(uint64_u *)a1;
        *(uint128_t *)local_1b8 = v33;
        sub_14217ac20(local_1b8, v34 + v10 + 48);
        sub_14217a5b0(local_1b8, &local_128);
        a2 = *(ptr_u *)&local_1b8[16];
        v35 = (void *)a2->f0x0_64;
        v36 = *(uint32_u *)(v35 + (*(uint64_u *)&local_1b8[32] << 2));
        v37 = *(uint32_u *)(v35 + (a2->f0x8_64 << 2) - 4);
        if (!(1e-7f > as_f32(as_u32(v6) & 0x7fffffff))) {
            v38 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v37, v36, 0, 4, 2, 3), v_shuffle32x4(v36, (uint128_t)*(uint32_u *)v35, 0, 4, 2, 3)));
            v39 = v_fcmp_uge32x4(v38, 0);
            v40 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
        } else {
            v39 = v_fcmp_uge32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v37, (uint128_t)*(uint32_u *)v35, 0, 4, 2, 3));
            v40 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v41 = v39 & v40;
        v42 = v10 + 48;
        sub_14217a6c0(local_1b8, *(uint64_u *)a1 + v42, &local_128, f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)), as_f32((uint32_t)v41)));
        v9 = *(uint64_u *)&local_1b8[40];
        *(uint128_u *)(*(uint64_u *)a1 + v10 + 48) = *(uint128_u *)local_1b8;
        v1 = a2->f0x8_64;
        v10 = v42;
    } while (v9 < v1);
    return;
}
