#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142107c20.h"
#include "unsorted/14112ff80.h"
#include "unsorted/144dc06e0.h"

uint128_t sub_142107c20(void *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, &local_18);
    v1 = local_18;
    *(uint128_t *)&g_149e39e40 = v1;
    return v1;
}
