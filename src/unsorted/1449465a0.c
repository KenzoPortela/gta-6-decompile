#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449465a0.h"

uint128_t sub_1449465a0(void *a1, int32_t a2)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32((float)a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a1 = v2;
    return v2;
}
