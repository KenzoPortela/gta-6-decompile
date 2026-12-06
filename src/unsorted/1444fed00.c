#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fed00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144519ee0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444fed00(struct s_1444fed00_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x585cc9ed7deb5b4a;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144519ee0(&local_38, &local_28);
    *(uint128_u *)a1->f0x8_64 = local_38;
    return sub_144d9dab0(&g_14aad44e0);
}
