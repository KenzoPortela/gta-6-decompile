#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145302f20.h"
#include "unsorted/14010b1d0.h"

uint128_t sub_145302f20(struct s_145302f20_0 *a1, struct s_145302f20_1 *a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    v1 = a1->f0x54_f32;
    v2 = a1->f0x50_f32 - v1;
    if (!(v2 > 0.0001f)) {
        v2 = 0.0001f;
    }
    v3 = 1.0f / v2;
    a2->f0x0_f32 = v3;
    a2->f0x4_f32 = v3 * as_f32(as_u32(v1) ^ 0x80000000);
    if (!(a1->f0x38c_f32 > 0.0f)) {
        v4 = 0.0f;
    } else {
        v4 = f32_min_x86(1.0f / a1->f0x39c_f32, 65504.0f);
    }
    a2->f0x8_f32 = v4;
    a2->f0xc_32 = a1->f0x390_32;
    v5 = v_fmin_x86_32x4(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)a1->f0x394_64), u128(0x477fe000477fe000, 0x477fe000477fe000));
    a2->f0x10_64 = v5;
    return v5;
}
