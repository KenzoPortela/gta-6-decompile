#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a82230.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144ab40a0.h"
#include "unsorted/144d9dab0.h"

void sub_144a82230(struct s_144a82230_0 *a1)
{
    struct s_144a82230_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x96f1441fcf093b9a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a82230_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    v3 = sub_144ab40a0(&local_38, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
