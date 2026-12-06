#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8d3d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aa3f50.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a8d3d0(struct s_144a8d3d0_0 *a1)
{
    struct s_144a8d3d0_32 *v1;
    uint32_t v2;
    struct s_1410ff7b0_0 *v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6e7eeb7aae3c48ea;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8d3d0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = (struct s_1410ff7b0_0 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144aa4f90(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
