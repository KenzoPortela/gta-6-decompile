#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454491d0.h"
#include "unsorted/14010e720.h"
#include "unsorted/14152c1e0.h"

void sub_1454491d0(struct s_1454491d0_0 *a1, void *a2, struct s_1454491d0_2 *a3)
{
    uint32_t v1, v16;
    uint128_t v2, v3, v4, v7, v11, v12, v13, v14, v17, v18, v19, v22, v26, v27, v28, v29;
    void *v5, *v6, *v10, *v15, *v20, *v21, *v25, *v30;
    uint64_t v8, v9, v23, v24;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v4 = *(uint128_u *)((void *)a3 + 144);
        v5 = (void *)a1->f0x30_64;
        v6 = *(ptr_u *)a2;
        v7 = *(uint128_u *)((void *)a3 + 160);
        v8 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v9 = v8 + 4;
            v10 = v6 + (uint64_t)*(uint32_u *)(v5 + v8) * 6;
            v11 = insert128((uint128_t)*(uint32_u *)v10, *(uint16_u *)(v10 + 4), 32, 16);
            v12 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v11, v11, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v7, v7, 0, 1, 2, 0))));
            v2 = v_fmin_x86_32x4(v2, v12);
            v3 = v_fmax_x86_32x4(v3, v12);
            v8 = v9;
        } while ((uint64_t)v1 << 2 != v8);
    }
    v13 = a3->f0x2c_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = (void *)a1 + 16;
    *(uint128_t *)v15 = v_shuffle32x4(v_fsub32x4(v2, v14), *(uint128_u *)v15, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 32) = v_fadd32x4(v14, v3);
    v16 = a1->f0x9c_32;
    if (v16 == 0) {
        v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v18 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v19 = *(uint128_u *)((void *)a3 + 144);
        v20 = (void *)a1->f0x90_64;
        v21 = *(ptr_u *)a2;
        v22 = *(uint128_u *)((void *)a3 + 160);
        v23 = 0;
        v17 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v18 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v24 = v23 + 4;
            v25 = v21 + (uint64_t)*(uint32_u *)(v20 + v23) * 6;
            v26 = insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(v25 + 4), 32, 16);
            v27 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v19, v19, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v26, v26, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v22, v22, 0, 1, 2, 0))));
            v17 = v_fmin_x86_32x4(v17, v27);
            v18 = v_fmax_x86_32x4(v18, v27);
            v23 = v24;
        } while ((uint64_t)v16 << 2 != v23);
    }
    v28 = a3->f0x2c_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (void *)a1 + 112;
    *(uint128_t *)v30 = v_shuffle32x4(v_fsub32x4(v17, v29), *(uint128_u *)v30, 0, 1, 2, 7);
    *(uint128_t *)((void *)a1 + 128) = v_fadd32x4(v29, v18);
    return;
}
