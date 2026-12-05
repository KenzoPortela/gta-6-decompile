#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d49e0.h"

uint128_t sub_1440d49e0(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint8_t *)(a1 + 196) = 1;
    *(uint128_t *)(a1 + 144) = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 160) = v1;
    *(uint8_t *)(a1 + 200) = 0;
    return v1;
}
