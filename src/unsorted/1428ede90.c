#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ede90.h"
#include "unsorted/140007b80.h"
#include "unsorted/140668c70.h"

uint128_t sub_1428ede90(struct s_1428ede90_0 *a1, struct s_1428ede90_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    float v1;
    uint128_t v2;

    v1 = (float)(int64_t)(uint64_t)a3 * 0.001f;
    a1->f0x0_64 = a2->f0x0_64;
    v2 = v_shuffle32x4(as_u128(sinf(f32_fma(v1, a2->f0x10_f32, a2->f0x18_f32))), insert128(xmm0, as_u32(v1), 0, 32), 0, 4, 2, 3);
    a1->f0x8_64 = v_fmuladd32x4(v2, v_shuffle32x4((uint128_t)a2->f0x14_32, (uint128_t)a2->f0x1c_32, 0, 4, 2, 3), (uint128_t)a2->f0x8_64);
    return v2;
}
