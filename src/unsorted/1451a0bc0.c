#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a0bc0.h"
#include "unsorted/1451a0c50.h"

float sub_1451a0bc0(uint128_t a1)
{
    float v1, v2, v3, v4, v6;
    uint128_t v5;

    v1 = f32_round_trunc(as_f32((uint32_t)a1));
    v2 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v1) & 0x3f800000);
    v3 = v1 - v2;
    v4 = v2 - v1 + as_f32((uint32_t)a1);
    v5 = sub_1451a0c50(insert128(a1, as_u32(v3 + 1.0f), 0, 32));
    v6 = as_f32((uint32_t)sub_1451a0c50(insert128(a1, as_u32(v3), 0, 32)));
    return f32_fma(v4 * v4 * f32_fma(v4, -2.0f, 3.0f), as_f32((uint32_t)v5) - v6, v6);
}
