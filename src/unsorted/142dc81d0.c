#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc81d0.h"
#include "unsorted/141756590.h"

uint128_t sub_142dc81d0(struct s_142dc81d0_0 *a1, float a2, float a3)
{
    float v1, v3, v5;
    uint128_t v2, v4;

    sub_141757270(a1);
    v1 = a1->f0x1600_f32 - a2;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        v2 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v3 = a1->f0x1604_f32 - a3;
        v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
        v2 = insert128(v4, as_u32(v5), 0, 32);
        if (1e-6f >= v5) {
            return v2;
        }
    }
    a1->f0x1600_f32 = a2;
    a1->f0x1604_f32 = a3;
    a1->f0x1630_8 = a1->f0x1630_8 | 2;
    return v2;
}
