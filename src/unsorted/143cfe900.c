#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cfe900.h"

uint128_t sub_143cfe900(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a4);
    *(uint128_t *)a1 = v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3);
    return v1;
}
