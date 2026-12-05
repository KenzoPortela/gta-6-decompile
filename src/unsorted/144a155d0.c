#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a155d0.h"
#include "unsorted/1449c19a0.h"

uint128_t sub_144a155d0(struct s_144a155d0_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    float v1, v3;
    uint128_t v2;

    if (a1->f0x21_8 == 1) {
        v1 = as_f32((uint32_t)a2) - a1->f0x18_f32;
        v2 = insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v3 = f32_max_x86(as_f32((uint32_t)v2), v1);
        xmm0 = insert128(v2, as_u32(v3), 0, 32);
        if (1e-6f > v3) {
            return xmm0;
        }
    }
    a1->f0x21_16 = 257;
    a1->f0x18_32 = a2;
    return xmm0;
}
