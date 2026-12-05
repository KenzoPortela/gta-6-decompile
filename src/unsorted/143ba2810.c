#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba2810.h"

uint128_t sub_143ba2810(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(a1 + 240);
    *(uint128_t *)a2 = v1;
    return v1;
}
