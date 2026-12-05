#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14254b2f0.h"

float sub_14254b2f0(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16;
    uint128_t v11, v12;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a4 * a3;
    v4 = -a4;
    v5 = f32_fma(v4, a4, 1.0f);
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_sqrt(v5) * a3;
    v8 = f32_fma(v4, a3, -0.0f) * v2;
    v9 = f32_fma(v8 * v8, 0.5f, v8 + 1.0f);
    v10 = v7 * v2;
    v11 = cosf(v10);
    v12 = sinf(v10);
    v13 = *(float_u *)a1 - v1;
    v14 = v3 * v13;
    v15 = v6 * -0.5f * f32_fma(v6, v5 * v6, -3.0f) / a3 * (v14 + *(float_u *)a2);
    *(float_u *)a1 = f32_fma(v9, f32_fma(v15, as_f32((uint32_t)v12), v13 * as_f32((uint32_t)v11)), v1);
    v16 = v9 * f32_fma(as_f32((uint32_t)v11), f32_fma(v15, v7, -v14), -(f32_fma(v15, v3, v7 * v13) * as_f32((uint32_t)v12)));
    *(float_u *)a2 = v16;
    return v16;
}
