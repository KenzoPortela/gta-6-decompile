#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0e890.h"
#include "unsorted/14175f210.h"
#include "unsorted/1418efec0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/1448628c0.h"
#include "unsorted/144862a20.h"

void sub_144c0e890(uint32_t a1, void *a2)
{
    uint128_t local_28;

    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    local_28 = *(uint128_t *)a2;
    sub_1448628c0(a1 < 100 ? (uint64_t)a1 * 160 + (uint64_t)g_14aa4e820 : (uint64_t)&g_14aa4d570, &local_28);
    return;
}
