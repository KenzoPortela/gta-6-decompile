#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a86550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144aabef0.h"
#include "unsorted/144d9dab0.h"

void sub_144a86550(struct s_144a86550_0 *a1)
{
    struct s_144a86550_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x81289c2011ed8a5d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a86550_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    sub_144aabef0(&local_38, &local_28, v2);
    *(uint128_u *)a1->f0x8_64 = local_38;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
