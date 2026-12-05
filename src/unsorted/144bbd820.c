#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bbd820.h"
#include "unsorted/140007210.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/1408dc3e0.h"
#include "unsorted/1418f7170.h"
#include "unsorted/141a448f0.h"

void sub_144bbd820(struct s_144bbd820_0 *a1, struct s_144bbd820_1 *a2, uint128_t a3)
{
    uint128_t v1, v3;
    float v2, v4;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(sub_1406efeb0(a2->f0x8_64),   &v1);
    v2 = as_f32((uint32_t)v1) + as_f32((uint32_t)a3);
    ((__regs_t (*)(FD_ANYARGS))sub_1418f7170)(sub_1406efeb0(a2->f0x8_64), insert128(v1, as_u32(v2), 0, 32),   &v3);
    v4 = as_f32((uint32_t)v3) - v2;
    sub_1408dc3e0(a1->f0x68_64, v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v1)), 0, 32), a3), 0); return;
}
