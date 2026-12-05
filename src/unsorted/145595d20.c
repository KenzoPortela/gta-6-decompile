#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145595d20.h"
#include "unsorted/14147e780.h"
#include "unsorted/144dd2120.h"

float sub_145595d20(struct s_145595d20_0 *a1, float a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;

    if (!(a3 + 99.0f >= 0.0f)) {
        v1 = 0;
    } else {
        v1 = exp2f(a3 * 0.1660964f);
    }
    if (!(a2 + 99.0f >= 0.0f)) {
        v2 = 0;
    } else {
        v2 = exp2f(a2 * 0.1660964f);
    }
    if (!(a4 + 99.0f >= 0.0f)) {
        v3 = 0;
    } else {
        v3 = exp2f(a4 * 0.1660964f);
    }
    v4 = sub_144dd2120(v2, v1, v3);
    v5 = a1->f0xb4_f32;
    v6 = as_f32((uint32_t)v4) * v5;
    a1->f0xb0_f32 = as_f32((uint32_t)v3) * v5;
    a1->f0xb4_f32 = v6;
    return v6;
}
