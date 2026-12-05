#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433a36b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140229980.h"
#include "unsorted/140808f30.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/1453af8b0.h"
#include "unsorted/1455db8cc.h"

void sub_1433a36b0(void *a1, void *a2, void *a3)
{
    struct s_1433a36b0_33 *v1;
    uint64_t v2, v4, v18;
    uint32_t v3;
    uint8_t v5;
    float v6, v21, v22;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36;
    int32_t v8;
    struct s_1433a36b0_37 *v20;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[92];

    if (*(uint32_u *)&g_149e6ffc8 == 0) {
        return;
    }
    v1 = (struct s_1433a36b0_33 *)sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    sub_140809010(local_178);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    sub_1453af8b0(local_178, (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 176 + 5546236016);
    v6 = *(float_u *)&local_178[80];
    v7 = *(uint128_t *)&local_178[16];
    local_198 = *(uint128_t *)local_178;
    local_1a8 = *(uint128_t *)&local_178[32];
    *(uint64_u *)a3 = 0xff7fffffff7fffff;
    *(uint64_u *)(a3 + 8) = 0xff7fffffff7fffff;
    v8 = *(uint32_u *)&g_149e6ffc8;
    if (v8 == 0) {
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v11 = *(uint128_t *)&local_178[48];
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_188 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        v13 = tanf(f32_max_x86(v6, 50.0f) * 0.008726646f);
        v14 = local_198;
        v15 = local_1a8;
        v16 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        local_1ac = as_u32(as_f32((uint32_t)v13) + as_f32((uint32_t)v13));
        v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v18 = 0;
        v19 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v20 = *(ptr_u *)(g_149e6fec8 + v18);
            v18 = v18 + 8;
            v21 = *(float_u *)((v20->f0x2c_8 & 1) != 0 ? (uint64_t)v20 + 36 : *(uint64_u *)&g_149e6fc60 + (uint64_t)v20->f0x0_32 * 576 + 296);
            v22 = v21 * as_f32(local_1ac);
            *(float_u *)&local_178[88] = v21;
            v23 = (uint128_t)as_u32(v22 * v1->f0x6dc_f32);
            v24 = (uint128_t)as_u32(v21 * 0.5f);
            v25 = v_fmuladd32x4(v7, v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_188);
            v26 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)as_u32(v21), 0, 4, 2, 3), (uint128_t)as_u32(v22), 0, 1, 4, 3), v23, 0, 1, 2, 4));
            v27 = (uint32_t)v25;
            v19 = v_fmax_x86_32x4(v19, v26);
            *(uint128_t *)a3 = v19;
            v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v17, v16, 0, 4, 1, 5)))));
            v29 = v_fadd32x4(v28, v26);
            v30 = v_fsub32x4(v26, v28);
            v31 = v_fmul32x4(v_fsub32x4(v30, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v30));
            v33 = (uint32_t)v31;
            v34 = (uint32_t)v32;
            v35 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), local_1a8, v_fmuladd32x4(v7, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_198)));
            v36 = v_fmuladd32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v9 = v_fmin_x86_32x4(v9, v_fsub32x4(v35, v36));
            v10 = v_fmax_x86_32x4(v10, v_fadd32x4(v35, v36));
        } while ((uint64_t)((int64_t)v8 << 3) != v18);
    }
    *(uint128_t *)a1 = v_fmin_x86_32x4(v9, v10);
    *(uint128_t *)a2 = v_fmax_x86_32x4(v9, v10);
    return;
}
