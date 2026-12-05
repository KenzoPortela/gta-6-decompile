#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517df60.h"
#include "unsorted/140005030.h"
#include "unsorted/1402af490.h"
#include "unsorted/144e2c5b0.h"

int32_t sub_14517df60(struct s_14517df60_0 *a1, struct s_14517e0f0_0 *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v8;
    uint8_t v2;
    float v3;
    uint64_t v7;
    uint32_t v9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    sub_14517e540(a1, &local_a8);
    sub_14517e540(a2, &local_b8);
    v1 = local_b8;
    if ((v_fcmp_ugt32x4(v_shuffle64x2(v1, v1, 1, 0) ^ u128(0x8000000080000000, 0x8000000080000000), local_a8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v2 = a1->f0x49_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = 1.0f / (float)(int32_t)(uint32_t)v2;
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    v5 = *(uint128_t *)a1;
    v6 = v4;
    v7 = 0;
    for (;;) {
        local_d8 = v6;
        sub_144e2cfb0(a1, &local_c8, &local_d8);
        v8 = local_c8;
        local_f8 = v8;
        local_e8 = v5;
        if ((uint8_t)sub_14517e0f0(a2, &local_e8, &local_f8, a3, 0) != 0) break;
        v9 = (uint32_t)v7 + 1;
        if (v9 >= a1->f0x49_8) {
            return 0;
        }
        v5 = v8;
        v6 = v_fadd32x4(v6, v4);
        v7 = v9;
    }
    *(float_u *)a3 = ((float)(int32_t)v7 + *(float_u *)a3) * v3;
    return (v7 & 0xffffffffffffff00) | 1;
}

int8_t sub_14517e0f0(struct s_14517e0f0_0 *a1, struct s_14517e0f0_1 *a2, struct s_14517e0f0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v22, v23, v24;
    bool v15;
    void *v17;
    float v20, v21, v25, v26;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x0_32;
    v2 = a3->f0x0_32;
    local_148 = 0;
    sub_144e2cfb0(a1, local_158, &local_148);
    v3 = *(uint128_t *)local_158;
    v4 = *(uint32_u *)&local_158[4];
    local_148 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_144e2cfb0(a1, local_158, &local_148);
    v5 = *(uint128_t *)local_158;
    local_148 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_144e2cfb0(a1, local_158, &local_148);
    v6 = *(uint128_t *)local_158;
    v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v5, 0, 5, 2, 3), v6, 0, 1, 5, 7);
    local_148 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    sub_144e2cfb0(a1, local_158, &local_148);
    v8 = *(uint128_t *)local_158;
    v9 = a2->f0x4_32;
    v10 = a3->f0x4_32;
    v11 = *(uint128_t *)((void *)a1 + ((uint32_t)a1->f0x48_8 << 4) - 16);
    v12 = v_shuffle32x4(insert128(v_shuffle32x4(v3, v5, 0, 4, 1, 5), (uint64_t)v6, 64, 64), v8, 0, 1, 2, 4);
    local_d8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_c8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_e8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_f8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_108 = v12;
    local_118 = v_shuffle32x4(v7, v8, 0, 1, 2, 5);
    v13 = v_shuffle32x4(v12, v11, 4, 1, 2, 3);
    local_128 = v_shuffle32x4(v13, v13, 1, 2, 7, 4);
    local_138 = v_shuffle32x4(v7, v_shuffle32x4(v11, v8, 1, 1, 5, 5), 1, 2, 6, 4);
    sub_14517e410(&local_b8, local_158, &local_c8, &local_d8, &local_e8, &local_f8, &local_108, &local_118, &local_128, &local_138, &local_a8);
    v14 = local_b8;
    v15 = v14 != 0;
    if (v15) {
        v16 = v_select32x4(v14, *(uint128_u *)local_158, 0);
        v17 = (void *)a5;
        v18 = v_fmul32x4(v16, v16);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20);
        if (v17 != NULL) {
            v22 = v_fmuladd32x4(v_select32x4(v14, local_a8, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), v_select32x4(v14, u128(0x3f4000003f000000, 0x3e80000000000000), 0));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            *(uint32_u *)v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
        }
    }
    return v15;
}

void sub_14517e410(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (void *)a11;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a8;
    v5 = *(uint128_t *)a7;
    v6 = v_fsub32x4(v4, *(uint128_u *)a10);
    v7 = v_fsub32x4(*(uint128_t *)a5, v2);
    v8 = v_fsub32x4(*(uint128_t *)a6, v3);
    v9 = v_fsub32x4(*(uint128_t *)a9, v5);
    v10 = v_fsub32x4(v2, v5);
    v11 = v_fsub32x4(v3, v4);
    v12 = v_fmuladd32x4(v9, v8, v_fmul32x4(v6, v7));
    v13 = v_fmuladd32x4(v11, v9, v_fmul32x4(v6, v10));
    v14 = v_fmuladd32x4(v7, v11, v_fneg32x4(v_fmul32x4(v10, v8)));
    v15 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_fcmp_olt32x4(v12, 0);
    v17 = v_select32x4(v16, v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v16, v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = rcpps(v15);
    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    *(uint128_t *)a2 = v_fmul32x4(v20, v18);
    if (v1 != NULL) {
        *(uint128_t *)v1 = v_fmul32x4(v20, v17);
    }
    *(uint128_t *)a1 = v_fcmp_ole32x4(u128(0x3400000034000000, 0x3400000034000000), v15) & v_fcmp_ole32x4(0, v18) & (v_fcmp_ole32x4(v18, v15) & v_fcmp_ole32x4(v17, v15)) & v_fcmp_ole32x4(0, v17);
    return;
}

void sub_14517e540(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;

    *(uint64_u *)a2 = 0xff7fffffff7fffff;
    *(uint64_u *)(a2 + 8) = 0xff7fffffff7fffff;
    v1 = a1 + 72;
    if (*(uint8_t *)v1 != 0) {
        v2 = 0;
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v4 = *(uint128_t *)a1;
            v2 = v2 + 1;
            v3 = v_fmax_x86_32x4(v3, insert128(v4 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v4, 64, 64));
            *(uint128_t *)a2 = v3;
            a1 = a1 + 16;
        } while (v2 < *(uint8_t *)v1);
    }
    return;
}
