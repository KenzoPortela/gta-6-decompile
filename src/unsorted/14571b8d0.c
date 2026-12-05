#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571b8d0.h"

uint128_t sub_14571b8d0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 16);
    *(uint128_t *)a2 = v1;
    return v1;
}
