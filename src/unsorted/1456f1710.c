#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f1710.h"

uint128_t sub_1456f1710(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a2 + 80)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(a2 + 96)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    *(uint128_t *)a1 = v7;
    return v7;
}
