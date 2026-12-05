#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212f9c0.h"
#include "unsorted/140283d30.h"
#include "unsorted/14032b580.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1412ec740.h"
#include "unsorted/141371a30.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/1418c9880.h"
#include "unsorted/14578f630.h"
#include "unsorted/1457c57f0.h"
#include "unsorted/14010ab40.h"

void sub_14212f9c0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_14212f9c0_32 *v1;
    uint8_t v2, v8;
    uint32_t v3, v16, v19, v20;
    uint64_t v4, v6, v7;
    bool v5;
    uint128_t v9, v11, v12, v13, v21, v22;
    float v10, v23, v24, v25, v26;
    struct s_14212f9c0_33 *v14;
    void *v15;
    struct s_14212f9c0_34 *v17;
    struct class_1465e2860 *v18;

    v1 = (struct s_14212f9c0_32 *)a1->f0x20_64;
    a1->f0x103c_32 = 0x3f800000;
    if (v1->f0x120_8 != 1) {
        return;
    }
    v2 = a1->f0x60_8;
    if (v2 < 2) {
        v3 = v2 == 0;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = a1->f0xf78_64;
    v5 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v3) * 560 + 560) != 0;
    v6 = ((-(int32_t)v5 ^ (uint32_t)v4) & 0x100) ^ ((v4 & 0xffffffffffffff7f) | ((uint32_t)v5 << 7));
    a1->f0xf78_64 = v6;
    v7 = sub_1418c9a80(((struct s_14036ec40_0 *)(a1)));
    if ((uint8_t)v7 != 0) {
        v8 = 0;
    } else if (v1->f0x731_8 != 1) {
        if ((a1->f0x1089_8 & 4) != 0) {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
            v10 = v1->f0x128_f32;
            v11 = v_fmul32x4(v9, v9);
            v12 = (uint128_t)as_u32(v10 * v10);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v8 = (v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            a1->f0xf78_64 = v6 ^ ((uint32_t)((uint8_t)v4 ^ v8) & 1);
        } else {
            v8 = 0;
        }
    } else if ((v4 >> 17) & 1) {
        v14 = (struct s_14212f9c0_33 *)a1->f0xf40_64;
        v15 = ((char *)((void *)v14)) + 560;
        v16 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v15)), v14->f0x78c_32) + 1;
        if (v16 == v14->f0x24c_32) {
            v8 = 0;
            a1->f0xf78_64 = v6 ^ ((uint32_t)((uint8_t)v4 ^ v8) & 1);
        } else {
            v17 = (struct s_14212f9c0_34 *)sub_1412eed10(((struct s_140a584c0_0 *)(v15)), v16);
            v8 = (v17->f0xe4_8 & 2) >> 1;
            a1->f0xf78_64 = v6 ^ ((uint32_t)((uint8_t)v4 ^ v8) & 1);
        }
    } else {
        v8 = 0;
    }
    if (v1->f0x121_8 == 1) {
        if (v8 != 0) {
            if (((struct class_146695010 *)(a1))->sub_1457c57f0(28) == 0) {
                v18 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 28);
                sub_1415fe3d0(v18, ((struct class_146696f80 *)(a2)), 126, v1->f0x124_32);
            }
        } else {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 28, 0);
        }
    }
    v19 = a1->f0xf78_64;
    if (v1->f0x732_8 == 1) {
        v20 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(v19 & 1) << 2) + 1216);
        a1->f0xa10_32 = v20;
        a1->f0xab0_32 = v20;
    }
    if (((uint8_t)v19 & 1) != 0) {
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 3472);
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        v25 = v1->f0x130_f32;
        v26 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32))) - v1->f0x128_f32) / v1->f0x12c_f32, 0.0f), 1.0f), v1->f0x134_f32 - v25, v25);
        a1->f0x103c_f32 = v26;
    }
    return;
}
