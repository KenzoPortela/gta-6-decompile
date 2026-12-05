#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201e730.h"
#include "unsorted/1402a2c40.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/14501bc70.h"

void sub_14201e730(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14927f930;
    if (v1 == 0) {
        sub_144f8c5c0(a1); return;
    }
    *(uint128_t *)a1 = *(uint128_t *)sub_14501bc70(v1);
    return;
}
