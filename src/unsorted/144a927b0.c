#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a927b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142e0f620.h"
#include "unsorted/144a9e430.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a927b0(struct s_144a927b0_0 *a1)
{
    struct s_144a927b0_32 *v1;
    uint32_t v2, v5;
    bool v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x10bb3cfc3250a9d5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a927b0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32 != 0;
    v4 = v1->f0x18_32 != 0;
    v5 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a9e430(&local_28, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v5 != 0), v4, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
