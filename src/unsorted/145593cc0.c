#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145593cc0.h"
#include "unsorted/1420ad210.h"
#include "unsorted/142d9c270.h"
#include "unsorted/144de8fd0.h"
#include "unsorted/144de9000.h"

void sub_145593cc0(struct s_145593cc0_0 *a1, void *a2, struct s_144de9070_0 *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v3;
    uint64_t v4;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xdc_32;
    if (v1 == 0) {
        sub_144de8fd0(a3, &local_78, 0);
        v2 = local_78;
    } else {
        v3 = (void *)a1->f0xe0_64;
        v4 = 0;
        v5 = 0;
        do {
            sub_144de8fd0(a3, &local_88, *(uint32_u *)(v3 + v4));
            v5 = v_fadd32x4(v5, local_88);
            v4 = v4 + 4;
        } while ((uint64_t)v1 << 2 != v4);
        v6 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0xdc_32);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v5);
    }
    v9 = *(uint128_t *)(a4 + 32);
    v10 = *(uint128_t *)(a4 + 48);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = *(uint128_t *)(a4 + 16);
    v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v9, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    v14 = (uint32_t)v13;
    v15 = v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a4, v10)));
    v16 = v_shuffle32x4(v15, v10, 0, 1, 2, 7);
    v17 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    return;
}
