#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0f00.h"
#include "unsorted/140591410.h"

float sub_145ca0f00(struct s_145ca0f00_0 *a1)
{
    uint128_t v1, v2;
    float v3, v6;
    uint64_t v4;
    uint32_t v5;

    v1 = v_fmul32x4((uint128_t)a1->f0x238_64, 0x3c8efa353c0efa35);
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    a1->f0x2d0_64 = v1;
    v3 = as_f32((uint32_t)v2) - as_f32((uint32_t)v1);
    a1->f0x2d8_f32 = v3;
    v4 = sub_140591f60(*(uint64_u *)&g_14999abf0, a1->f0x250_32);
    if (v4 == 0) {
        v5 = as_u32(v3);
    } else {
        v6 = *(float_u *)v4 * 1000.0f;
        a1->f0x2c8_32 = f32_to_i32_trunc(v6);
        v5 = as_u32(v6);
    }
    return as_f32(v5);
}
