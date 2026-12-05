#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6e4c0.h"
#include "unsorted/140076cb0.h"

int32_t sub_143b6e4c0(uint32_t a1, uint128_t a2)
{
    *(uint32_u *)(g_149274020 + ((uint64_t)a1 << 2)) = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    return a1;
}
