#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dacc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140058310.h"
#include "unsorted/140070be0.h"
#include "unsorted/140958e70.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/141bf1fe0.h"
#include "unsorted/144e8b4f0.h"

void sub_1458dacc0(struct s_1458dacc0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint32_t v1, v3, v6, v15;
    bool v2;
    uint8_t v4;
    struct s_1458dacc0_32 *v5;
    struct s_1458dacc0_33 *v7;
    uint128_t v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v34;
    void *v13, *v14;
    v256_t v32;
    uint8_t local_171;
    uint8_t local_170[24];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = *(uint32_u *)sub_141bf1fe0(a2);
    v2 = a1 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = a1->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_170 = v3;
    *(uint32_u *)&local_170[4] = 0;
    *(ptr_u *)&local_170[8] = a1;
    *(uint64_u *)&local_170[16] = (int32_t)(a4 + 78);
    v7 = (struct s_1458dacc0_33 *)sub_140058310(local_170, v1, &local_171, 0, 0, 0);
    if (v7 == NULL) {
        return;
    }
    v8 = a11;
    v9 = a10;
    v10 = a9;
    v11 = a8;
    v12 = a7;
    v13 = (void *)a6;
    v14 = (void *)a5;
    if ((*(uint8_t *)(v7->f0x0_64 + 85) & 2) == 0) {
        v15 = (rbp & 0xffffffffffff0000) | 0xffff;
    } else {
        v15 = (uint32_t)sub_14095b900(a12);
    }
    v7->f0x388_8 = (a4 & 0xfffffffd) == 0;
    v16 = *(uint128_t *)v13;
    v17 = *(uint128_t *)v14;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_fcmp_ole32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v16);
    v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    *(uint128_t *)local_d8 = v26;
    v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
    *(uint128_t *)&local_d8[32] = v16;
    *(uint128_t *)&local_d8[48] = *(uint128_t *)a3;
    v32 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_158[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_158 = v32;
    v33 = *(uint128_t *)((void *)a1 + 112);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    sub_14095b370(local_118, local_158, local_d8);
    sub_140b6c670(v7, local_118);
    sub_144e90590(v7, a1, 0xffffffff, 0, 0);
    sub_144e90390(v7, 0xbca972d6, v12);
    sub_144e90390(v7, 0xf997622b, v11);
    sub_144e90390(v7, 0xc052dea7, v10);
    sub_144e90390(v7, 0x34df9828, v9);
    sub_144e90390(v7, 0xa53f2e56, v8);
    if ((*(uint8_t *)(v7->f0x0_64 + 85) & 2) != 0) {
        sub_14095b8a0(v7, v15);
    }
    v7->f0x370_32 = 0x3f800000;
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1 || v2) {
        v7->f0x3bc_8 = v7->f0x3bc_8 | 0x10;
    }
    if (local_171 == 1) {
        sub_140b6c9d0(v7);
    }
    return;
}
