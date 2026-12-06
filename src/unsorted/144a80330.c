#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a80330.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141b9dbf0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a80330(struct s_144a80330_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe5062379afdfdd05;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 40);
    local_38 = *(uint128_u *)(v1 + 24);
    local_48 = *(uint128_u *)(v1 + 8);
    v2 = sub_141b9dbf0(*(uint32_u *)v1, &local_48, &local_38, &local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
