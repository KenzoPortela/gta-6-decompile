#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c1e60.h"
#include "unsorted/140004b40.h"
#include "unsorted/14016d020.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f14c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c1e60(struct s_1444c1e60_0 *a1)
{
    struct s_1444c1e60_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xcb94482dd1e29278;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c1e60_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x28_32 != 0);
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_1444f20f0(&local_38, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
