#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cdac30.h"

uint128_t sub_144cdac30(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 480) = v1;
    return v1;
}
