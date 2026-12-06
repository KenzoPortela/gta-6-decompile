#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445e100.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144484a00.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14445e100(struct s_14445e100_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd301044dad16b74d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    v2 = sub_144484a00(&local_38, &local_28);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
