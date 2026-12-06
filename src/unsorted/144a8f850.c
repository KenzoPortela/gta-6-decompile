#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a8f850.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144aa1ff0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a8f850(struct s_144a8f850_0 *a1)
{
    struct s_144a8f850_32 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2190bed3eceb9ae7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a8f850_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_144aa1ff0(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
