#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141832e90.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1408e0b80.h"

float sub_141832e90(struct s_141832e90_0 *a1, uint128_t a2)
{
    float v1;
    uint32_t v2, v3, v4, v5;

    if (!(0.0f > as_f32((uint32_t)a2))) {
        v1 = as_f32((uint32_t)a2) * 1000.0f;
        v2 = as_u32(v1);
        v3 = f32_to_i64_trunc(v1);
        if (a1->f0x130_32 != v3) {
            a1->f0x130_32 = v3;
        }
        if (a1->f0x278_32 != 0) {
            v4 = v3 + *(uint32_u *)&g_14a955174;
            if (a1->f0x118_32 != v4) {
                a1->f0x118_32 = v4;
            }
        }
    } else {
        if (a1->f0x130_32 != 0) {
            a1->f0x130_32 = 0;
        }
        if (a1->f0x118_32 != 0) {
            a1->f0x118_32 = 0;
        }
        v5 = a1->f0x1e0_32;
        if ((int16_t)v5 >= 0) {
            a1->f0x1e0_32 = v5 | 0x8000;
            return 0.0f;
        }
        v2 = 0;
    }
    return as_f32(v2);
}
