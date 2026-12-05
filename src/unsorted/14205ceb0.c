#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205ceb0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14524fbf0.h"

float sub_14205ceb0(struct s_14205ceb0_0 *a1, uint32_t a2, struct s_14205ceb0_2 *a3)
{
    uint128_t v1;
    float v2, v3, v5, v6;
    uint32_t v4;

    ((struct s_14524fbf0_16 * (*)(FD_ANYARGS))sub_14524fbf0)(a2,   &v1);
    v2 = as_f32((uint32_t)v1) + as_f32((uint32_t)v1);
    v3 = a3->f0x0_f32 * 0.01f * as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v2), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v2), 0, 32)));
    if (!(v3 > 0.0f)) {
        v4 = as_u32(v3);
    } else {
        v5 = a1->f0x444_f32;
        if (!(v5 > a3->f0x4_f32) || !(a3->f0x8_f32 > v5)) {
            v4 = as_u32(v3);
        } else {
            v6 = f32_max_x86(f32_fma(-v3, *(float_u *)&g_14abbef4c, v5), 0.0f);
            a1->f0x444_f32 = v6;
            v4 = as_u32(v6);
        }
    }
    return as_f32(v4);
}
