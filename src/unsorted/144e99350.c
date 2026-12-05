#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e99350.h"

uint128_t sub_144e99350(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 2320);
    *(uint128_t *)a2 = v1;
    return v1;
}
