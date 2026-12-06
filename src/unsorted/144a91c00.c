#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a91c00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145bb29f0.h"

uint64_t sub_144a91c00(struct s_144a91c00_0 *a1)
{
    struct s_144a91c00_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x330984446da4d737;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a91c00_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_145bb29f0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
