#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f42e0.h"

uint128_t sub_1456f42e0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 48) = v1;
    return v1;
}
