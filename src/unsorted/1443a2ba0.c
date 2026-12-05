#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443a2ba0.h"
#include "unsorted/140040580.h"

uint128_t sub_1443a2ba0(struct s_1443a2ba0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        if (!(0.5f > as_f32((uint32_t)v1))) {
            a1->f0x14_f32 = f32_fma(as_f32((uint32_t)v1), 0.79999995f, 0.19999999f);
            if (as_f32((uint32_t)v1) > 0.9f) {
                v2 = 250.0f;
                a1->f0x10_f32 = v2;
                return v1;
            }
        } else {
            a1->f0x14_32 = 0;
        }
        v2 = f32_fma(as_f32((uint32_t)v1), 0.99600005f, 0.004f);
    } else {
        a1->f0x14_32 = 0;
        v2 = 0.0f;
    }
    a1->f0x10_f32 = v2;
    return v1;
}
