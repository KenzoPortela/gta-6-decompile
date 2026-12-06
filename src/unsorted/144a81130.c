#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a81130.h"
#include "unsorted/140004b40.h"
#include "unsorted/14020a340.h"
#include "unsorted/141a20ea0.h"
#include "unsorted/141a20f20.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a81130(struct s_144a81130_0 *a1)
{
    struct s_144a81130_32 *v1;
    uint128_t v2;
    struct s_141a20f20_1 *v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe9287c410f231e23;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a81130_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = (struct s_141a20f20_1 *)v1->f0x18_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_141a20ea0(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
