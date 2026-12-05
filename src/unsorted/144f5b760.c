#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f5b760.h"

uint128_t sub_144f5b760(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a1);
    *(uint128_t *)a2 = v2;
    return v2;
}
