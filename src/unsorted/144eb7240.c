#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb7240.h"

void *sub_144eb7240(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144eb7270(a1, 0, &local_18);
    return a1;
}

uint128_t sub_144eb7270(void *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32((float)a2 + 1.0f);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a1 = v2;
    return v2;
}
