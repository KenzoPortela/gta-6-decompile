#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14275ff60.h"
#include "unsorted/140548a60.h"

uint128_t sub_14275ff60(void *a1, void *a2)
{
    uint128_t v1;

    *(uint32_u *)&g_14ab56f20 = 2;
    *(uint128_t *)&g_14ab56f30 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)&g_14ab56f40 = v1;
    return v1;
}
