#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b14e0.h"

uint128_t sub_1426b14e0(uint8_t a1, void *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v5, v6;
    void *v2, *v3;
    uint128_t v4, v7, v8, v9, v10, v11;

    v1 = as_f32(a7);
    v2 = (void *)a5;
    v3 = (void *)a6;
    if (a3 == 0) {
        v4 = *(uint128_t *)a4;
        *(uint128_t *)a2 = v4;
    } else {
        v5 = (float)a3;
        v6 = v5 * 2.3999631f;
        v7 = *(uint128_t *)v3;
        v8 = *(uint128_t *)v2;
        v9 = (uint32_t)as_u128(cosf(v6));
        v10 = (uint32_t)as_u128(sinf(v6));
        v11 = (uint128_t)as_u32(f32_sqrt((v5 + 0.5f) / (float)(int32_t)(uint32_t)a1) * v1);
        v4 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
        *(uint128_t *)a2 = v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a4);
    }
    return v4;
}
