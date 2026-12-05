#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426332b0.h"
#include "unsorted/142629550.h"

uint128_t sub_1426332b0(uint32_t a1, void *a2)
{
    uint128_t v1;

    *(uint32_u *)&g_1468becc0 = a1;
    v1 = *(uint128_u *)a2;
    *(uint128_u *)&g_1476cf3bc = v1;
    return v1;
}
