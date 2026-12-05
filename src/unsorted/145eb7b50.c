#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb7b50.h"
#include "unsorted/140d8c280.h"
#include "unsorted/141baf210.h"
#include "unsorted/142629550.h"

float sub_145eb7b50(void)
{
    uint32_t v1, v3, v5;
    uint128_t v2;
    float v4;

    v1 = *(uint32_u *)&g_1476cfab8;
    v2 = *(uint128_t *)&g_1476cfac0;
    v3 = *(uint32_u *)&g_1476cfb50;
    v4 = *(float_u *)&g_1476cfd04 + *(float_u *)&g_1476cfab4;
    *(float_u *)&g_1476cfd04 = v4;
    *(uint32_u *)&g_1476cfd08 = *(uint32_u *)&g_1476cfd08 + v1;
    v5 = *(uint32_u *)&g_1476cfad0;
    *(uint128_t *)&g_1476cfd10 = v2;
    *(uint32_u *)&g_1476cfd20 = v5;
    *(uint32_u *)&g_1476cfda0 = *(uint32_u *)&g_1476cfda0 | v3;
    return v4;
}
