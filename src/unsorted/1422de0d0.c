#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de0d0.h"

uint128_t sub_1422de0d0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 1072) = v1;
    return v1;
}
