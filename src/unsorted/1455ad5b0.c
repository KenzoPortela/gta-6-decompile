#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ad5b0.h"
#include "unsorted/145227760.h"

void sub_1455ad5b0(struct s_1455ad5b0_0 *a1, uint128_t a2)
{
    a1->f0x940_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    return;
}
