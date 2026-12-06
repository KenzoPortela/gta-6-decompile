#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a91450.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144a9fcf0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a91450(struct s_144a91450_0 *a1)
{
    struct s_144a91450_32 *v1;
    uint32_t v2;
    bool v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe56dfa02b0c7b1a4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a91450_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144a9fcf0(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
