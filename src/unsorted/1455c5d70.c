#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c5d70.h"

uint128_t sub_1455c5d70(void *a1)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 544;
    v2 = *(uint128_t *)v1 & *(uint128_u *)&g_1492dd4d0;
    *(uint128_t *)v1 = v2;
    return v2;
}
