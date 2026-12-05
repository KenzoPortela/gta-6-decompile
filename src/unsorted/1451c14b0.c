#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c14b0.h"
#include "unsorted/140001000.h"

uint128_t sub_1451c14b0(struct s_1451c14b0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm5;
    uint32_t v1;
    int32_t v2, v6, v10;
    float v3, v7, v8, v11, v17;
    uint128_t v4, v9, v12;
    bool v5;
    uint64_t v13, v14, v15;
    void *v16;

    v1 = a1->f0x15f0_32;
    if (v1 == 0) {
        return 0;
    }
    if (!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        return a2;
    }
    v2 = f32_to_i32_trunc(as_f32((uint32_t)a2));
    v3 = as_f32((uint32_t)a2) - f32_round_trunc(as_f32((uint32_t)a2));
    v4 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = as_f32((uint32_t)a3) > as_f32((uint32_t)v4);
    if (!v5) {
        v3 = 1.0f - v3;
    }
    v6 = v5 ? v1 - 1 : 0;
    v7 = *(float_u *)((void *)a1 + (int64_t)v2 * 160 + 160);
    v8 = f32_fma(v7, v3, f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)a3)));
    v9 = insert128(v4, as_u32(v8), 0, 32);
    if (!(v8 > v7)) {
        v10 = v2;
        if (!(as_f32((uint32_t)a3) > 0.0f) || v10 != v6) {
            v11 = as_f32((uint32_t)v9) / v7;
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v9, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
            a2 = insert128(v12, as_u32(as_f32((uint32_t)v12) + (float)v10), 0, 32);
            return a2;
        }
        return insert128(xmm5, as_u32((float)v6), 0, 32);
    }
    v13 = (uint64_t)(as_f32((uint32_t)a3) > 0.0f) << 1;
    v14 = v13 - 1;
    v15 = v2;
    v16 = (void *)a1 + (v2 + v13 - 1) * 160 + 160;
    do {
        if ((uint64_t)v6 == v15) {
            return insert128(xmm5, as_u32((float)v6), 0, 32);
        }
        v17 = as_f32((uint32_t)v9) - v7;
        v9 = insert128(v9, as_u32(v17), 0, 32);
        v7 = *(float_u *)v16;
        v15 = v15 + v14;
        v16 = v16 + ((v14 << 5) + (v14 << 7));
    } while (v17 > v7);
    v10 = v15;
    if (as_f32((uint32_t)a3) > 0.0f && v10 == v6) {
        return insert128(xmm5, as_u32((float)v6), 0, 32);
    }
    v11 = as_f32((uint32_t)v9) / v7;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v9, as_u32(v11), 0, 32), insert128(0x3f800000, as_u32(1.0f - v11), 0, 32));
    a2 = insert128(v12, as_u32(as_f32((uint32_t)v12) + (float)v10), 0, 32);
    return a2;
}
