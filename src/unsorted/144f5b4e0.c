#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f5b4e0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/144f5b760.h"
#include "unsorted/144f5b770.h"
#include "unsorted/145647140.h"

uint64_t sub_144f5b4e0(struct s_144f5b4e0_0 *a1, void *a2)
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
    uint16_t v1;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v13, v16, v18, v27, v28, v29;
    uint32_t v5, v17;
    uint128_t v8, v20, v21, v22, v23, v24, v25, v26, v31, v32, v33;
    void *v11, *v12, *v15, *v19;
    struct s_144f5b4e0_32 *v14;
    float v30;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint8_t local_d0[12];
    uint8_t local_c0[12];
    uint8_t local_b0[56];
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
    v1 = a1->f0x9a_16;
    if (v1 == 0) {
        *(uint64_u *)&local_b0[48] = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = v1;
        v6 = 0;
        v7 = (uint64_t)local_148;
        v8 = 0;
    } else {
        *(ptr_u *)&local_b0[24] = a2;
        __chkstk();
        v9 = (uint64_t)local_148 - ((uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v10 = v9 - ((uint32_t)v1 << 4);
        *(uint64_u *)&local_b0[48] = v10;
        __chkstk();
        v2 = v10 - ((uint32_t)v1 << 6);
        v11 = (void *)a1->f0x70_64;
        *(ptr_u *)&local_b0[16] = a1;
        v12 = (void *)a1->f0x78_64;
        *(uint64_u *)&local_b0[32] = v1;
        *(uint64_u *)&local_b0[40] = v9;
        v13 = 0;
        v8 = 0;
        do {
            v14 = *(ptr_u *)(v11 + v13);
            if (v14 == NULL) {
                v15 = *(ptr_u *)&local_b0[48];
                *(uint32_u *)v9 = 0;
                *(uint128_t *)(v15 + (v13 << 1)) = 0;
                v16 = v2 + (v13 << 3);
                *(v256_u *)(v16 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v16 = v256(0, 0, 0, 0);
            } else {
                v17 = v14->f0x6c_32;
                *(uint32_u *)v9 = v17;
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v14->f0x6c_f32), 0, 32);
                local_e8 = *(uint128_t *)((void *)v14 + 96);
                sub_144f5b760(&local_e8, local_148, v17);
                *(uint128_t *)(*(uint64_u *)&local_b0[48] + (v13 << 1)) = *(uint128_t *)local_148;
                v18 = v13 << 3;
                v19 = v12 + v18;
                v20 = *(uint128_t *)v19;
                v21 = v14->f0x50_32;
                v22 = *(uint128_t *)(v19 + 16);
                v23 = v14->f0x54_32;
                v24 = *(uint128_t *)(v19 + 32);
                v25 = v14->f0x58_32;
                v26 = v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v19 + 48));
                v27 = v2 + v18;
                *(uint128_t *)v27 = v20;
                *(uint128_t *)(v27 + 16) = v22;
                *(uint128_t *)(v27 + 32) = v24;
                *(uint128_t *)(v27 + 48) = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v26));
            }
            v13 = v13 + 8;
            v9 = v9 + 4;
        } while ((uint64_t)v1 << 3 != v13);
        v5 = *(uint64_u *)&local_b0[32];
        v3 = v5;
        v4 = *(uint64_u *)&local_b0[40];
        v6 = v3;
        v7 = v2;
        a2 = *(ptr_u *)&local_b0[24];
        a1 = *(ptr_u *)&local_b0[16];
    }
    *(uint64_u *)local_d0 = v2;
    *(uint32_u *)&local_d0[8] = v3;
    v28 = *(uint64_u *)&local_b0[48];
    *(uint64_u *)local_b0 = v4;
    *(uint32_u *)&local_b0[8] = v5;
    *(uint64_u *)local_c0 = v28;
    *(uint32_u *)&local_c0[8] = v6;
    *(uint64_u *)&local_148[32] = 0x3f800000;
    *(uint64_u *)&local_148[40] = 0;
    *(uint64_u *)&local_148[48] = 0x3f80000000000000;
    *(uint64_u *)&local_148[56] = 0;
    *(uint64_u *)&local_148[64] = 0;
    *(uint64_u *)&local_148[72] = 0x3f800000;
    *(uint128_t *)&local_148[80] = 0;
    *(ptr_u *)(v7 - 16) = local_148;
    v29 = sub_144f5b770(v6, local_b0, local_c0, local_d0, __unset(stack_28));
    v30 = *(float_u *)local_148;
    *(uint128_t *)a2 = *(uint128_t *)&local_148[16];
    if (!(v30 > 0.0f)) {
        v31 = 0;
    } else {
        v32 = v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0);
        v33 = rcpps(v32);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), *(uint128_u *)a2);
    }
    *(uint128_t *)((void *)a1 + 96) = v_shuffle32x4(v31, v8, 0, 1, 2, 4);
    return v29;
}
