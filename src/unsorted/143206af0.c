#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143206af0.h"

float sub_143206af0(void *a1, uint128_t a2, uint128_t a3)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = *(float_u *)a1;
    v2 = as_f32((uint32_t)a2) - v1;
    v3 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < as_f32((uint32_t)v3)), 0, 32), v3, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v2)), 0, 32))) + v1;
    *(float_u *)a1 = v4;
    return v4;
}
