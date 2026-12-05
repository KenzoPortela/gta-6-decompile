#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437f4990.h"
#include "unsorted/140c81020.h"

uint128_t sub_1437f4990(void *a1)
{
    uint128_t v1;

    *(uint128_t *)(a1 + 160) = *(uint128_t *)&g_14929c470;
    *(uint128_t *)(a1 + 176) = *(uint128_t *)&g_14929c440;
    v1 = *(uint128_t *)&g_14929c460;
    *(uint128_t *)(a1 + 192) = v1;
    return v1;
}
