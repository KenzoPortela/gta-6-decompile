#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3dfe0.h"

uint128_t sub_141a3dfe0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)(a1 + 0x2a2d0) = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 0x2a2e0) = v1;
    return v1;
}
