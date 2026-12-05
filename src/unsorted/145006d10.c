#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145006d10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400583f0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14016a100.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1402e95a0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/141cc4d90.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145007090.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451a7ac0.h"

void sub_145006d10(struct s_145006d10_0 *a1)
{
    void *v1;
    uint32_t v2, v28;
    struct s_145006d10_32 *v3;
    bool v4;
    struct s_145006d10_33 *v5;
    uint128_t v6, v9, v10, v11, v12, v13, v21, v23, v24, v29, v30;
    uint64_t v7, v8, v14, v16, v17, v18, v20, v25, v27, v31;
    struct s_145006d10_34 *v15;
    float v19, v22;
    struct s_145006d10_36 *v26;
    uint64_t local_250;
    uint128_t local_248;
    uint8_t local_238[24];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[80];
    uint8_t local_1a8[268];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_145006d10_32 *)sub_145007090(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x660_32 == 7;
    if (!v4) {
        a1->f0x34_8 = v4;
        return;
    }
    v5 = (struct s_145006d10_33 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        a1->f0x34_8 = v4;
        return;
    }
    if (sub_1450f21c0(v2) == 0) {
        a1->f0x34_8 = v4;
        return;
    }
    sub_14016a100(&local_220, v1, 0x8133de19);
    sub_144e40a00(v5, &local_208);
    v6 = local_208;
    v7 = *(uint64_u *)&g_14ab4e7c0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = sub_1450021b0(v5->f0x688_64);
    sub_1406e5a30((void *)v5 + 1600, local_238);
    v15 = *(ptr_u *)&g_14a9b33c0;
    local_248 = *(uint128_t *)((void *)v5 + 1632);
    v16 = v5->f0x680_64;
    v17 = v15->f0x10_64;
    local_250 = v16;
    v18 = v17 & v16;
    if (v18 >= v15->f0x18_32) {
        v18 = 0;
    }
    v19 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), 5.9604645e-7f, 5.0f);
    v20 = v5->f0x688_64;
    v21 = v_fmul32x4(v13, v6);
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v15->f0x20_64 + v15->f0x1c_32 * v18 + 64), 11) == 0) {
        v22 = as_f32((uint32_t)sub_1451a8c50(*(uint64_u *)&g_1492e32c8, local_238, &local_248));
        if (v22 != 0.0f) {
            local_250 = (local_250 & 0xffffffffffffff00) | *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 440);
        }
    }
    v23 = *(uint128_t *)local_238;
    v24 = local_248;
    *(uint64_u *)&local_238[16] = v20;
    *(uint32_u *)&local_1a8[152] = 0;
    *(uint32_u *)&local_1a8[264] = 0;
    *(uint64_u *)local_1f8 = v14;
    *(uint64_u *)&local_1f8[16] = v20;
    v25 = local_220;
    *(ptr_u *)&local_1f8[8] = v1;
    *(uint64_u *)&local_1f8[24] = v25;
    *(uint128_t *)&local_1f8[48] = v23;
    *(uint128_t *)&local_1f8[64] = v24;
    sub_144e40a00(v5, &local_218);
    v26 = *(ptr_u *)&g_14a9b33c0;
    v27 = local_250;
    *(uint128_t *)local_1a8 = local_218 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_1f8[32] = v27;
    *(uint64_u *)&local_1f8[40] = v26->f0x30_64;
    *(uint128_t *)&local_1a8[16] = v21;
    v28 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)) & as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11));
    *(uint32_u *)&local_1a8[32] = v28;
    *(float_u *)&local_1a8[36] = v19;
    *(uint32_u *)&local_1a8[40] = 0x3f800000;
    sub_141cc4d90(local_1f8);
    v29 = *(uint128_t *)local_238;
    v30 = local_248 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&local_1a8[152] = 0;
    *(uint32_u *)&local_1a8[264] = 0;
    v31 = *(uint64_u *)&local_238[16];
    *(ptr_u *)local_1f8 = v1;
    *(uint64_u *)&local_1f8[16] = v25;
    *(uint64_u *)&local_1f8[8] = v14;
    *(uint64_u *)&local_1f8[24] = v31;
    *(uint128_t *)&local_1f8[48] = v29;
    *(uint128_t *)&local_1f8[64] = v30;
    sub_144e40a00(v5, local_1a8);
    *(uint64_u *)&local_1f8[32] = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 48);
    *(uint64_u *)&local_1f8[40] = v27;
    *(uint128_t *)&local_1a8[16] = v21;
    *(uint32_u *)&local_1a8[32] = v28;
    *(float_u *)&local_1a8[36] = v19;
    *(uint32_u *)&local_1a8[40] = 0x3f800000;
    sub_141cc4d90(local_1f8);
    a1->f0x34_8 = v4;
    return;
}
