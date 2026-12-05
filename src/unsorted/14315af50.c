#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315af50.h"

uint128_t sub_14315af50(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)a1 = v2;
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    return v2;
}
