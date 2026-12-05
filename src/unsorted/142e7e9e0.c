#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7e9e0.h"
#include "unsorted/142969ad0.h"

int8_t sub_142e7e9e0(struct s_142e7e9e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v5;
    uint8_t v3;
    float v4;

    v1 = *(uint128_t *)a2;
    v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v3 & 7) != 0) {
        return v3;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f)) {
        return v3;
    }
    if (!(10000.0f > as_f32((uint32_t)v2))) {
        return v3;
    }
    v4 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (f32_lessgreater(v4, 0.0f) && 10000.0f > as_f32(as_u32(v4) & 0x7fffffff)) {
        v5 = v_shuffle64x2(v1, v1, 1, 2);
        if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
            if (10000.0f > as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                a1->f0x70_32 = a1->f0x70_32 | 4;
            }
        }
    }
    return v3;
}
