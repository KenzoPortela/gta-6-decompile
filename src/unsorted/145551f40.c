#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145551f40.h"
#include "unsorted/140055dd0.h"

uint128_t sub_145551f40(struct s_145551f40_0 *a1, uint128_t a2, float a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(a2, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), a3)), 0, 32), 0, 4, 2, 3);
    v2 = v_fmul32x4(v1, v1);
    a1->f0x48_64 = v2;
    return v2;
}
