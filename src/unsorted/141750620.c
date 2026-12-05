#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141750620.h"
#include "unsorted/140075a70.h"

uint128_t sub_141750620(struct s_141750620_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)((void *)a1 + 32);
    v5 = a1->f0x28_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v3, v1, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 1, 2), v_shuffle32x4(v8, v8, 1, 2, 0, 1));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 2, 0));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v1, v4, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v1, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 0, 0);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v4, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v22 = (uint32_t)v19;
    v23 = a1->f0x0_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a1->f0x14_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v10);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v6) & v_fcmp_olt32x4(v24, v6), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v11, 4, 1, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)(a2 + 32) = v18;
    return v18;
}
