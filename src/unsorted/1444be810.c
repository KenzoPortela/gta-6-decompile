#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444be810.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f6190.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444be810(struct s_1444be810_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x83361f73537fd2c;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_1444f6190(&local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
