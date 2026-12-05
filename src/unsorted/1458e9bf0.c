#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e9bf0.h"
#include "unsorted/141bdf820.h"

void sub_1458e9bf0(struct s_1458e9bf0_0 *a1)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5, v7;

    v1 = a1->f0xd0_64;
    v2 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    a1->f0xd8_64 = v2;
    v4 = as_f32((uint32_t)v3) * 0.00046296295f * as_f32((uint32_t)VCALL(a1, 18)(a1, v2));
    v5 = v4 - a1->f0x98_f32;
    v6 = insert128(v3, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = f32_max_x86(as_f32((uint32_t)v6), v5);
    a1->f0x9c_8 = !(1e-6f > v7);
    a1->f0x98_f32 = v4;
    VCALL(a1, 15)(a1, insert128(v6, as_u32(v7), 0, 32), v6, 1e-6f); return;
}
