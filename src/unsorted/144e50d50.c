#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e50d50.h"

uint128_t sub_144e50d50(void *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v3;
    uint32_t v4;

    v1 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = 1.0f - (as_f32((uint32_t)v2) + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 7, 7)));
    if (-1.0f > v3) {
        v4 = 0x3f800000;
    } else {
        v4 = as_u32(v3) ^ 0x80000000;
    }
    v5 = ~(int32_t)-(int32_t)(0.0f < v3) & v4;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_select32x4(v_fcmp_ole32x4(0, v1), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 1, -1, 4), v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 1, 6, 4), insert128(0x3f800000, as_u32(v3), 0, 32), 0, 1, 4, 3));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
    *(uint128_t *)a1 = v13;
    return v13;
}
