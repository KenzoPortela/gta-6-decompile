#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145802b30.h"

uint128_t sub_145802b30(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v1;
    return v1;
}
