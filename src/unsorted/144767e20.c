#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144767e20.h"
#include "unsorted/1400aea90.h"

void sub_144767e20(struct s_144767e20_0 *a1, float a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a1->f0xe8_f32 - a2);
    if ((uint64_t)a1->f0xe4_16 << 32 != 0) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a1->f0xe0_32 = v1;
    return;
}
