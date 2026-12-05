#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145384ee0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1405dcc20.h"

float sub_145384ee0(void *a1, float a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v4, v5, v6;
    uint32_t v3;

    v1 = a5;
    v2 = f32_fma(as_f32((uint32_t)a3) - a2, *(float_u *)&g_14ab46198, a2);
    if (*(uint32_u *)&g_14ab461b0 == -1) {
        v3 = as_u32(v2);
    } else {
        v3 = as_u32(f32_fma(a4 - v2, *(float_u *)&g_14ab461bc, v2));
    }
    *(uint32_u *)a1 = v3;
    if (v1 != 0 && *(uint32_u *)&g_14ab461b0 == -1) {
        v4 = as_f32(v3) - as_f32(v3);
        v5 = *(float_u *)&g_14abbef4c * 0.1f;
        if (!(v5 > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
            v6 = as_f32(v3) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000)));
            *(float_u *)a1 = v6;
            v3 = as_u32(v6);
        }
    }
    return as_f32(v3);
}
