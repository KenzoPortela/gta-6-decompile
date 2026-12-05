#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452984a0.h"
#include "unsorted/140062b50.h"
#include "unsorted/144ea2d70.h"
#include "unsorted/145298520.h"

uint64_t sub_1452984a0(struct s_1452984a0_0 *a1, float a2)
{
    uint128_t v1;
    float v2, v3;
    uint64_t v4, v8;
    int32_t v5, v6, v7;

    v1 = sub_144ea2e50(a1);
    v2 = 1.0f - a2;
    if ((a1->f0xb8_8 & 1) == 0) {
        v3 = as_f32((uint32_t)v1) * v2;
    } else {
        v3 = f32_fma(-as_f32((uint32_t)v1), v2, -0.0f);
    }
    v4 = sub_145298520(a1);
    v5 = a1->f0x120_16;
    v6 = (uint32_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v1) + v3, (float)v5, 0.5f)) - (uint32_t)v4;
    v7 = -(uint32_t)v4;
    if (v6 < v7) {
        v8 = (uint32_t)v7;
    } else {
        v8 = (uint32_t)(v6 < v5 ? v6 : v5);
    }
    return v8;
}
