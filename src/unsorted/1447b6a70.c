#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b6a70.h"

uint128_t sub_1447b6a70(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = a1 + 304;
    *(uint128_t *)(a1 + 224) = *(uint128_t *)v1;
    v2 = *(uint128_t *)(a1 + 48);
    v3 = *(uint128_t *)v1;
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    *(uint128_t *)(a1 + 208) = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(a1 + 288)));
    return v4;
}
