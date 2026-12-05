#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e67c0.h"
#include "unsorted/1401d5fa0.h"

float sub_1434e67c0(struct s_1434e67c0_0 *a1)
{
    uint8_t v1;
    float v2, v5, v11, v12;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10;

    v1 = a1->f0x965_8;
    if (v1 < 2) {
        v2 = 0.0f;
    } else {
        v3 = 16;
        v4 = *(uint128_t *)a1;
        v5 = 0.0f;
        do {
            v6 = *(uint128_t *)((void *)a1 + v3);
            v3 = v3 + 16;
            v7 = v_fsub32x4(v6, v4);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32(rsqrtss((uint32_t)v10));
            v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
            v5 = v12 + v5;
            v4 = v6;
        } while ((uint32_t)v1 << 4 != v3);
        v2 = v5;
    }
    return v2 * v2;
}
