#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba2cc0.h"

uint128_t sub_143ba2cc0(struct s_143ba2cc0_0 *a1, void *a2)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x84_f32;
    v2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f000000, (uint128_t)as_u32(a1->f0xc4_f32 - a1->f0xbc_f32), 0, 4, 2, 3), (uint128_t)as_u32(v1 + v1), 0, 1, 4, 3), 0x3f000000, 0, 1, 2, 4);
    *(uint128_t *)a2 = v2;
    return v2;
}
