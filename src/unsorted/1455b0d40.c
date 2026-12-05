#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b0d40.h"

float sub_1455b0d40(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v12;
    uint128_t v2, v5, v6, v7, v8, v9;
    float v3, v10, v11;
    uint64_t v4;

    if (a2 != 0) {
        v1 = a2;
        v2 = *(uint128_t *)a1;
        v3 = 0.0f;
        v4 = 0;
        for (;;) {
            v5 = *(uint128_t *)a1;
            v6 = v_fsub32x4(v5, v2);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32(rsqrtss((uint32_t)v9));
            v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32)));
            v3 = v11 + v3;
            v12 = as_u32(v3);
            if ((int32_t)a3 < 0 || v4 >= (a3 < v1 ? a3 : v1)) {
                return as_f32(v12);
            }
            v4 = v4 + 1;
            if (v4 >= a2) {
                return as_f32(v12);
            }
            v2 = v5;
            a1 = a1 + 80;
        }
    }
    return 0.0f;
}
