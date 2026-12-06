#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445f020.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145e524b0.h"

uint64_t sub_14445f020(struct s_14445f020_0 *a1)
{
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1682c3978b98e9a1;
    }
    sub_140004b40(&g_14aad44e0);
    sub_145e524b0(&local_28, *(uint64_u *)a1->f0x0_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
