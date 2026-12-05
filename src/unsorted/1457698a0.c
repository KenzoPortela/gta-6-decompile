#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457698a0.h"

uint128_t sub_1457698a0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 1632) = *(v256_u *)(a2 + 24);
    *(v256_u *)(a1 + 1608) = v1;
    return trunc128_256(v1);
}
