#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a952c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144a9b290.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a952c0(struct s_144a952c0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfffc09603f21411;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = *(uint64_u *)a1->f0x0_64;
    local_28 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    sub_144a9b290(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
