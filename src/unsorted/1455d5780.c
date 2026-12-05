#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d5780.h"
#include "unsorted/1400fe9c0.h"

float sub_1455d5780(struct s_1455d5780_0 *a1)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0xbf4_f32;
    v2 = a1->f0xbf8_f32;
    if (v2 == v1) {
        return v2;
    }
    v3 = a1->f0xbf0_f32;
    v4 = a1->f0xbfc_f32;
    v5 = v4 / v3;
    if (v5 > 1.0f || 0.0f > v5) {
        if (!(v3 >= 1e-6f)) {
            return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= v4), (uint128_t)as_u32(v2), (uint128_t)as_u32(v1)));
        }
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
    } else if (!(v3 >= 1e-6f)) {
        return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= v4), (uint128_t)as_u32(v2), (uint128_t)as_u32(v1)));
    }
    return f32_fma(v5, v2 - v1, v1);
}
