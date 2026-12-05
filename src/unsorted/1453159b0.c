#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453159b0.h"

uint128_t sub_1453159b0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)(a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 64) = *(uint128_t *)(a2 + 16);
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 80) = v1;
    return v1;
}
