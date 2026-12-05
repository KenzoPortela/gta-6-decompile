#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439093a0.h"

uint128_t sub_1439093a0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 0xbd090) = v1;
    return v1;
}
