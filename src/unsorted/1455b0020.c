#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b0020.h"

uint128_t sub_1455b0020(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_fmul32x4(u128(0x40e0000040e00000, 0x40e0000040e00000), *(uint128_u *)a2);
    *(uint128_t *)a1 = v1;
    return v1;
}
