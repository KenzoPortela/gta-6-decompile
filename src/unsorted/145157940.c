#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145157940.h"

uint128_t sub_145157940(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)a3;
    v3 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 1, 1), v_shuffle32x4(v2, v2, 1, 2, 3, 0));
    v4 = (uint32_t)v3;
    v5 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 3, 3, 7, 7));
    *(uint128_t *)a1 = v5;
    return v5;
}
