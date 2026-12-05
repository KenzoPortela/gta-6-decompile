#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428eb560.h"
#include "unsorted/140001000.h"
#include "unsorted/1428eb540.h"

struct s_1428eb560_0 *sub_1428eb560(struct s_1428eb560_0 *a1, float a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_u *)a1 = v_fmul32x4(v2, *(uint128_u *)a1);
    a1->f0x10_64 = v_fmul32x4((uint128_t)a1->f0x10_64, v2);
    return a1;
}
