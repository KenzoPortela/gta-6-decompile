#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b1160.h"

void sub_1455b1160(int32_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v5, v6, v8, v9, v10;
    uint64_t v3;
    float v4, v7;

    *(uint32_u *)a4 = 0;
    v1 = a4 + 80;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0.0f;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)a2 + v3 + 12);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v2 = v_fmuladd32x4(v6, *(uint128_u *)(*(uint64_u *)a3 + (v3 << 2) + 48), v2);
            v3 = v3 + 16;
            v7 = v4 + as_f32((uint32_t)v6);
            *(float_u *)a4 = v7;
            *(uint128_t *)v1 = v2;
            v4 = v7;
        } while ((uint64_t)(uint32_t)a1 << 4 != v3);
    }
    v8 = *(uint32_u *)a4;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rcpps(v9);
    *(uint128_t *)v1 = v_fcmp_une32x4(v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v2);
    return;
}
