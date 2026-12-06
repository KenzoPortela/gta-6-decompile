#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a82e70.h"
#include "unsorted/140004b40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14213cc40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a82e70(struct s_144a82e70_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9c8175d8d69c4a3e;
    }
    sub_140004b40(&g_14aad44e0);
    local_38 = *(uint128_u *)a1->f0x0_64;
    sub_14213cc40(&local_28, &local_38);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
