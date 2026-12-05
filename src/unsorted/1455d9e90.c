#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9e90.h"

uint128_t sub_1455d9e90(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(a1 + 16) = v1;
    return v1;
}
