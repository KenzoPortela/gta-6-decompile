#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8f670.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aa21e0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a8f670(struct s_144a8f670_0 *a1)
{
    struct s_144a8f670_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xee1a7c2d94ac0b47;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8f670_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_144aa21e0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
