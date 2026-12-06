#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14451bb50.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/145206a40.h"

void sub_14451bb50(void *a1)
{
    uint16_t v1;
    uint16_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_145206a40(&local_1c, &local_18, 0);
    v1 = local_1c;
    if (v1 != 0xffff) {
        sub_1430f70c0(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v1 << 3)), 1); return;
    }
    return;
}
