#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ab4b0.h"

uint128_t sub_1458ab4b0(void *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)(a1 + 9248) = v2;
    return trunc128_256(v2);
}
