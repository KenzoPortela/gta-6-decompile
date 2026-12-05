#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c4a40.h"

uint128_t sub_1455c4a40(void *a1, void *a2)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 8080);
    v1 = *(uint128_t *)(a1 + 8096);
    *(uint128_t *)(a2 + 16) = v1;
    return v1;
}
