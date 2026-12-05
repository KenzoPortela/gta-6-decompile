#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423fdb0.h"
#include "unsorted/145220e30.h"

float sub_14423fdb0(void)
{
    float v1;

    v1 = *(float_u *)(sub_145220e30() + 120);
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
}
