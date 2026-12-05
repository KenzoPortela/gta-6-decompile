#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431e0c40.h"

uint128_t sub_1431e0c40(float a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a5);
    if (a1 == -1.0f) {
        return a4;
    }
    if ((a2 & 1) != 0) {
        a4 = a3;
        return a4;
    }
    if (v1 == 0.0f || a1 == 0.0f) {
        a4 = a3;
        return a4;
    }
    v2 = a1 / v1;
    if (0.0f > v2) {
        a4 = a3;
        return a4;
    }
    v3 = f32_min_x86(1.0f, v2);
    if (v3 > 0.0f) {
        v4 = f32_fma(v3, as_f32((uint32_t)a4) - as_f32((uint32_t)a3), as_f32((uint32_t)a3));
        if (as_f32((uint32_t)a4) > as_f32((uint32_t)a3)) {
            a4 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v4)), 0, 32));
            return a4;
        }
        a4 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v4)), 0, 32));
        return a4;
    }
    a4 = a3;
    return a4;
}
