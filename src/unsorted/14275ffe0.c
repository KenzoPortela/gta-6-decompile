#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14275ffe0.h"
#include "unsorted/1418b4c30.h"
#include "unsorted/142760050.h"

void sub_14275ffe0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14ab59dd4;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(g_14ab59df0 + v2);
            local_38 = *(uint128_t *)(g_14ab59de0 + v2);
            sub_142760050(&local_38, v3);
            v2 = v2 + 1968;
        } while ((uint64_t)v1 * 1968 != v2);
    }
    *(uint32_u *)&g_14ab59dd4 = 0;
    return;
}
