#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c1310.h"

uint128_t sub_1451c1310(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a3;
    local_28 = v2;
    local_48 = v1;
    sub_1451c13a0(&local_18, &local_28, &local_38, &local_48);
    v3 = local_18;
    v4 = rsqrtps(v3);
    v5 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v3) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v4, v4), v3), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), v3);
    *(uint128_t *)a1 = v5;
    return v5;
}

uint128_t sub_1451c13a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = *(uint32_u *)a3;
    v5 = *(uint32_u *)a2;
    v6 = v_fsub32x4(v3, v2);
    v7 = v_fsub32x4(v2, v1);
    v8 = v_fsub32x4(v1, v3);
    v9 = *(uint32_u *)a4;
    v10 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    if ((v_fcmp_une32x4(v10, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v12 = v_fmul32x4(v6, v6);
        v13 = v_fmul32x4(v7, v7);
        v14 = v_fmul32x4(v8, v8);
        v15 = v_fmul32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
        v17 = v_fmul32x4(v_fmul32x4(v15, v15), u128(0x4180000041800000, 0x4180000041800000));
        v18 = rcpps(v17);
        v11 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
    }
    *(uint128_t *)a1 = v11;
    return v11;
}
