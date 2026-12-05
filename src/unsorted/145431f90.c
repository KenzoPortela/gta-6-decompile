#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145431f90.h"

uint128_t sub_145431f90(void *a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint128_t v2;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 32) = *(v256_u *)(a2 + 32);
    *(v256_u *)a1 = v1;
    *(uint128_t *)(a1 + 64) = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    *(uint128_t *)(a1 + 80) = v2;
    return v2;
}
