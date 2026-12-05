#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14259f8b0.h"

float sub_14259f8b0(float a1, float a2, float a3)
{
    uint128_t v1, v2;

    v1 = expf(a1 * as_f32(as_u32(a1) ^ 0x80000000));
    v2 = expf(a1 * a3 * f32_fma(-a1, a3, -0.0f));
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), v2, insert128(v2, as_u32((as_f32((uint32_t)v2) - as_f32((uint32_t)v1)) / (1.0f - as_f32((uint32_t)v1))), 0, 32)));
}
