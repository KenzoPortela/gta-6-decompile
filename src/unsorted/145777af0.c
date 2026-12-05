#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145777af0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140070be0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1415d5650.h"
#include "unsorted/14339bc50.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eaa5a0.h"

void sub_145777af0(struct s_145777af0_0 *a1)
{
    struct s_145777af0_32 *v1;
    float v2, v4, v11, v12, v15, v23, v27, v40, v41;
    uint128_t v3, v17, v18, v19, v20, v21, v22, v24, v25, v26, v28, v29, v32, v35, v38, v39;
    struct s_145777af0_33 *v5;
    uint32_t v6, v33, v34, v36, v37;
    struct s_145777af0_34 *v7;
    bool v8, v10, v16;
    uint8_t v9;
    uint64_t v13, v14;
    v256_t v30, v31;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[112];

    if (*(uint8_t *)&g_1499a62f8 != 1) {
        return;
    }
    v1 = (struct s_145777af0_32 *)a1->f0x0_64;
    v2 = a1->f0x44_f32;
    v3 = a1->f0x40_32;
    v4 = a1->f0x14_f32;
    v5 = (struct s_145777af0_33 *)a1->f0x8_64;
    v6 = *(uint32_u *)&g_1499a62e4;
    v7 = (struct s_145777af0_34 *)sub_144eaa5a0(v1->f0x9c_32);
    v8 = v7 != NULL;
    if (v8) {
        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v7->f0x28_64 + 40) + 16) + 842) >> 7;
    } else {
        v9 = 0;
    }
    v10 = v9 != 0;
    if (!v10) {
        if (*(float_u *)&g_1499a6304 > v2) {
            return;
        }
    }
    v11 = *(float_u *)&g_1499a62fc;
    v12 = *(float_u *)&g_1499a6300;
    v13 = sub_144e258f0(v1);
    v14 = v5->f0x30_64;
    v15 = v12 * v12;
    v16 = v11 * v11 > v4;
    if (!v16 && !(v15 > v4)) {
        return;
    }
    v17 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 48), 4, 5, 2, 7);
    local_168 = u128(0x3f800000, 0x0);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), 0x3f800000);
    local_178 = *(uint128_t *)((void *)v5 + 32);
    local_188 = v22;
    sub_1410ccec0(local_158, &local_178, &local_188, &local_168);
    v23 = a1->f0x44_f32;
    v24 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = *(uint32_u *)&g_1499a62dc;
    v26 = (uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < v23), 0, 32), v24, (uint128_t)a1->f0x48_32);
    v27 = *(float_u *)&g_1499a62d8;
    v28 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    if (v10) {
        v6 = *(uint32_u *)&g_1499a62f4;
        v29 = (uint128_t)as_u32(v27);
    } else if (v8 || !(v27 > v5->f0x3c_f32)) {
        if (v16 || !(v15 > v4)) {
            if (v13 == v14) {
                v29 = (uint128_t)as_u32(v27);
            } else {
                v6 = *(uint32_u *)&g_1499a62f0;
                v29 = (uint128_t)as_u32(v27);
            }
        } else {
            v6 = *(uint32_u *)&g_1499a62ec;
            v29 = (uint128_t)as_u32(v27);
        }
    } else {
        v6 = *(uint32_u *)&g_1499a62e8;
        v29 = *(uint32_u *)&g_1499a62d4;
        v25 = (uint128_t)as_u32(v27);
    }
    v30 = *(v256_u *)local_158;
    v31 = *(v256_u *)&local_158[32];
    *(uint32_u *)local_118 = v6;
    *(uint64_u *)&local_118[8] = a1->f0x0_64;
    *(uint32_u *)&local_118[16] = 2;
    *(uint32_u *)&local_118[20] = a1->f0x10_32;
    *(v256_u *)&local_118[32] = v30;
    *(v256_u *)&local_118[64] = v31;
    v32 = sub_144e8f130(v5->f0x3c_32, v29, v25);
    v33 = *(uint32_u *)&g_1499a6314;
    v34 = *(uint32_u *)&g_1499a6310;
    *(uint32_u *)&local_118[96] = v32;
    v35 = sub_144e8f130(v3, v34, v33);
    v36 = *(uint32_u *)&g_1499a630c;
    v37 = *(uint32_u *)&g_1499a6308;
    *(uint32_u *)&local_118[100] = v35;
    *(uint32_u *)&local_118[104] = (uint32_t)sub_144e8f130(v2, v37, v36);
    v38 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
    v41 = as_f32(rsqrtss(as_u32(v40)));
    *(uint32_u *)&local_118[108] = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v40), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40), 0, 32), *(uint32_u *)&g_1499a6318, *(uint32_u *)&g_1499a631c);
    sub_145777e80(local_118);
    return;
}

void sub_145777e80(struct s_145777e80_0 *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 32);
    sub_144e90590(v1, a1->f0x8_64, a1->f0x14_32, a1->f0x10_32, 0);
    sub_144e90390(v1, 0xc052dea7, a1->f0x60_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x64_32);
    sub_144e90390(v1, 0x82b6875e, a1->f0x68_32);
    sub_144e90390(v1, 0xd6b2c7cf, a1->f0x6c_32);
    sub_140b6c9d0(v1); return;
}

void sub_145777f30(struct s_145777f30_0 *a1)
{
    float v1, v5, v6;
    struct s_145777f30_32 *v2;
    uint128_t v3, v4, v10, v13;
    v256_t v7, v8;
    uint32_t v9, v11, v12, v14, v15;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[108];

    if (*(uint8_t *)&g_1499a6324 == 1) {
        v1 = a1->f0x48_f32;
        if (!(*(float_u *)&g_1499a632c > v1)) {
            v2 = (struct s_145777f30_32 *)a1->f0x8_64;
            v3 = a1->f0x40_32;
            v4 = *(uint128_t *)((void *)a1 + 48);
            v5 = a1->f0x14_f32;
            local_108 = u128(0x3f800000, 0x0);
            local_118 = *(uint128_t *)((void *)v2 + 32);
            local_128 = v4;
            sub_1410ccec0(local_f8, &local_118, &local_128, &local_108);
            v6 = *(float_u *)&g_1499a6328;
            if (!(v5 > v6 * v6)) {
                v7 = *(v256_u *)local_f8;
                v8 = *(v256_u *)&local_f8[32];
                v9 = *(uint32_u *)&g_1499a62dc;
                *(uint32_u *)local_b8 = *(uint32_u *)&g_1499a6320;
                *(uint64_u *)&local_b8[8] = a1->f0x0_64;
                *(uint32_u *)&local_b8[16] = 2;
                *(uint32_u *)&local_b8[20] = a1->f0x10_32;
                *(v256_u *)&local_b8[64] = v8;
                *(v256_u *)&local_b8[32] = v7;
                v10 = sub_144e8f130(v2->f0x3c_32, *(uint32_u *)&g_1499a62d4, v9);
                v11 = *(uint32_u *)&g_1499a6334;
                v12 = *(uint32_u *)&g_1499a6330;
                *(uint32_u *)&local_b8[96] = v10;
                v13 = sub_144e8f130(v3, v12, v11);
                v14 = *(uint32_u *)&g_1499a633c;
                v15 = *(uint32_u *)&g_1499a6338;
                *(uint32_u *)&local_b8[100] = v13;
                *(uint32_u *)&local_b8[104] = (uint32_t)sub_144e8f130(v1, v15, v14);
                sub_14339bc50(local_b8);
            }
        }
    }
    return;
}
