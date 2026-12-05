#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142092910.h"
#include "unsorted/140830720.h"

uint128_t sub_142092910(struct s_142092910_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    float v2, v3;
    uint64_t v4;

    v1 = sub_140830c20(a1, a5);
    if (!(f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1)) > 0.05f)) {
        return v1;
    }
    v2 = a1->f0x1a4_f32;
    v3 = a1->f0x1b0_f32 - v2;
    if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) >= 0.1f)) {
        return v1;
    }
    if (!(as_f32((uint32_t)v1) > 0.0f) || !(1.0f > *(float_u *)a4)) {
        if (!(0.0f > as_f32((uint32_t)v1))) {
            return v1;
        }
        if (!(1.0f > *(float_u *)a3)) {
            return 0x3f800000;
        }
        v1 = 0x3f800000;
        v4 = (uint64_t)a3;
        a3 = a4;
        a4 = (void *)v4;
    }
    *(float_u *)a2 = v2;
    *(uint32_u *)a4 = 0x3f800000;
    *(uint32_u *)a3 = 0;
    return v1;
}
