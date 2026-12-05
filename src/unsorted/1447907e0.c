#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447907e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/145647140.h"

void sub_1447907e0(struct s_1447907e0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v14, v15;
    uint64_t v2, v3, v6;
    void *v4, *v16;
    uint128_t v5, v7, v8, v9, v10, v11, v17, v18, v19;
    float v12, v13;
    uint32_t v20;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x8_32;
    if (v1 < 2) {
        return;
    }
    __chkstk();
    v2 = (uint64_t)&local_d8 - ((uint64_t)(((int64_t)v1 << 2) + 15) & 0xfffffffffffffff0);
    v3 = (uint64_t)(uint32_t)(v1 - 1) << 2;
    *(uint32_u *)(v2 + v3) = 0;
    v4 = (void *)a1->f0x0_64;
    v5 = *(uint128_t *)v4;
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(uint128_t *)(v4 + (v6 << 2) + 16);
        v9 = v_fsub32x4(v7, v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        *(uint32_u *)(v2 + v6) = (uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12);
        v6 = v6 + 4;
        v7 = v8;
    } while (v3 != v6);
    v14 = 1;
    do {
        v15 = a1->f0x8_32;
        v16 = (void *)a1->f0x0_64;
        v17 = *(uint128_t *)a2;
        v18 = *(uint128_t *)(v16 + ((int64_t)v15 << 4) - 16);
        *(uint64_u *)local_b8 = v2;
        *(ptr_u *)local_a8 = v16;
        *(uint32_u *)&local_b8[8] = v1;
        *(uint32_u *)&local_a8[8] = v15;
        v19 = (uint128_t)as_u32((float)v14 * 0.2f);
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(v17, v18), v18);
        sub_144790990(local_a8, local_b8, &local_d8);
        *(uint64_u *)local_98 = v2;
        local_c8 = v5;
        *(uint32_u *)&local_98[8] = v1;
        v20 = a1->f0x8_32;
        *(uint64_u *)local_88 = a1->f0x0_64;
        *(uint32_u *)&local_88[8] = v20;
        sub_144790a40(local_88, local_98, &local_c8);
        v14 = v14 + 1;
    } while (v14 != 6);
    return;
}

void sub_144790990(struct s_144790990_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    *(uint128_t *)(a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 4) - 16) = *(uint128_t *)a3;
    v1 = a1->f0x8_32;
    if (v1 >= 2) {
        v2 = (uint64_t)(uint32_t)(v1 - 2) << 2;
        do {
            v3 = a1->f0x0_64 + (v2 << 2);
            v4 = *(uint128_t *)(v3 + 16);
            v5 = v_fsub32x4(*(uint128_t *)v3, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = *(uint32_u *)(*(uint64_u *)a2 + v2);
            *(uint128_t *)v3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4);
            v2 = v2 - 4;
        } while (v2 != -4);
    }
    return;
}

void sub_144790a40(struct s_144790a40_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    int64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    *(uint128_t *)a1->f0x0_64 = *(uint128_t *)a3;
    if ((int32_t)a1->f0x8_32 >= 2) {
        v1 = 16;
        v2 = 1;
        do {
            v3 = a1->f0x0_64 + v1;
            v4 = *(uint128_t *)(v3 - 16);
            v5 = v_fsub32x4(*(uint128_t *)v3, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = *(uint32_u *)(*(uint64_u *)a2 + (v2 << 2) - 4);
            v2 = v2 + 1;
            *(uint128_t *)v3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4);
            v1 = v1 + 16;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    return;
}
