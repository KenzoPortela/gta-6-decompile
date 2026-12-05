#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b7040.h"

uint128_t sub_1455b7040(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 80);
    *(uint128_t *)a2 = v1;
    return v1;
}
