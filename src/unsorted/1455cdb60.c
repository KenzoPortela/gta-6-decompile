#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cdb60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1405d6920.h"

void sub_1455cdb60(struct s_1455cdb60_0 *a1)
{
    uint128_t xmm5;
    struct s_1455cdb60_32 *v1;
    void *v2, *v19, *v36;
    uint128_t v3, v4, v5, v7, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v33, v34, v35;
    uint64_t v6, v8, v14;
    float v9;
    uint16_t v30;

    if (a1->f0x18_16 == 0) {
        return;
    }
    if (a1->f0x10c_8 != 1 || (a1->f0x10d_8 & 1) == 0) {
        if (a1->f0x1a_16 == 0) {
            return;
        }
    } else {
        v1 = (struct s_1455cdb60_32 *)a1->f0x0_64;
        v1->f0x2a_8 = 2;
        v1->f0x20_64 = 0xffffffff00000000;
        *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
        v2 = (void *)v1 + 16;
        v3 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
        __unknown("unlifted vcvtps2ph",   0.0,   &v4);
        *(uint128_t *)v2 = v3;
        *(uint64_u *)((void *)v1 + 44) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 52) = 0x3f80000000000000;
        v5 = (uint16_t)v4;
        v1->f0x3c_32 = v_shuffle16x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
        v1->f0xc_32 = 0;
        v1->f0x1c_32 = 0;
        a1->f0x1a_16 = 1;
    }
    v6 = 62;
    v7 = v_eq32x4(xmm5, xmm5);
    v8 = 0;
    do {
        v9 = a1->f0xf4_f32;
        v10 = *(uint128_t *)((void *)a1 + 96);
        v11 = *(uint128_t *)((void *)a1 + 80);
        v12 = *(uint128_t *)((void *)a1 + 64);
        v13 = *(uint128_t *)((void *)a1 + 48);
        v14 = a1->f0x0_64 + v6;
        v15 = *(uint32_u *)(v14 - 18);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint32_u *)(v14 - 14);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        if (v9 != 0.0f && (~(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v16, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v7) == 0) {
            v19 = (void *)(v14 - 46);
            v20 = *(uint128_t *)v19;
            v21 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v22 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v21));
            v24 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v22));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            *(uint128_t *)v19 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), v20), v20, 0, 1, 2, 7);
            v7 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        }
        v29 = *(uint32_u *)(v14 - 10);
        v8 = v8 + 1;
        v30 = *(uint16_u *)v14;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v14 - 2),   &v31);
        v32 = *(uint32_u *)(v14 - 6);
        v33 = (uint32_t)v31;
        __unknown("unlifted vcvtph2ps",   v30,   &v34);
        v35 = (uint32_t)v34;
        v36 = (void *)(v14 - 62);
        *(uint128_t *)v36 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v13, v18, v10))), v_fmuladd32x4(v11, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v13, v16, v10)))), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v36, 0, 1, 2, 7);
        v6 = v6 + 64;
    } while (v8 < a1->f0x1a_16);
    return;
}
