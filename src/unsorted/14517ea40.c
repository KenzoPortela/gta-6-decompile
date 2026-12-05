#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517ea40.h"
#include "unsorted/1402b16a0.h"

int32_t sub_14517ea40(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v6, v7, v8;
    uint32_t v4;
    uint8_t v5;
    uint64_t v9, v10, v11, v13, v17;
    void *v12;
    float v14, v15, v16, v18;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a2;
    v4 = movemask32x4(v_fcmp_ole32x4(v2, v3));
    v5 = ~(uint8_t)v4;
    if ((v5 & 7) != 0) {
        v6 = (uint32_t)v3;
        local_78 = v3;
        v7 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), v_shuffle32x4(v3, v3, 2, 2, 6, 6));
        v8 = rcpps(v7);
        sub_1402b16a0(&local_78, &local_7c, &local_80, &local_84);
        v9 = local_7c;
        v10 = local_84;
        v11 = v9 << 2;
        v12 = a1 + v11;
        *(float_u *)v12 = a3;
        v13 = v10 << 2;
        v14 = *(float_u *)(a2 + v13);
        v15 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8)) * as_f32((uint32_t)v2) * v14, as_f32((uint32_t)v2)), f32_max_x86(v14, as_f32((uint32_t)v2) * 3.0f));
        *(float_u *)(a1 + v13) = v15;
        v16 = *(float_u *)(a2 + v11);
        v17 = (uint64_t)local_80 << 2;
        v18 = *(float_u *)v12;
        *(float_u *)(a1 + v17) = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == v14), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((*(float_u *)(a2 + v17) - v16) / (v14 - v16)))), v15 - v18, v18);
    } else {
        v9 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    return v9;
}
