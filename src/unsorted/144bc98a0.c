#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc98a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141310340.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144a8da00.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144bc98a0(struct s_144bc98a0_0 *a1)
{
    struct s_144bc98a0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9ad9ecf1f2c77eed;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc98a0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_8;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_141310340(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
