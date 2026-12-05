#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e5a40.h"

uint128_t sub_1454e5a40(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)a1 = v2;
    return v2;
}
