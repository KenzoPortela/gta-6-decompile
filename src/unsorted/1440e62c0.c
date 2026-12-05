#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440e62c0.h"
#include "unsorted/140218100.h"
#include "unsorted/144dc06e0.h"

float sub_1440e62c0(void *a1, struct s_1440e62c0_1 *a2)
{
    uint128_t v1, v2, v3, v6, v7, v8;
    float v4, v5, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    v1 = *(uint128_t *)((void *)a2 + 48);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = atan2f(v_shuffle64x2(v2, v2, 1, 2), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
    v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + 3.1415927f), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32));
    if (as_f32((uint32_t)v7) > 0.174f) {
        v8 = v_shuffle64x2(v1, v1, 1, 2);
        v9 = f32_fma(as_f32((uint32_t)v7), 1.1547345f, -0.2009238f);
        v10 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4(insert128(0x3f93ce57, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x3e999999, as_u32(f32_fma(f32_min_x86(1.0f, v9), 0.29999998f, 0.15f)), 0, 32)));
        a2->f0x38_f32 = v10;
        v7 = insert128(v8, as_u32(v10), 0, 32);
    }
    return as_f32((uint32_t)v7);
}
