#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142866810.h"

uint128_t sub_142866810(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 32) = v1;
    return v1;
}
