#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be3410.h"

uint128_t sub_143be3410(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 144);
    *(uint128_t *)a2 = v1;
    return v1;
}
