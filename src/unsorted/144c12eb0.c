#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c12eb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c06b50.h"
#include "unsorted/144c203c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c12eb0(struct s_144c12eb0_0 *a1)
{
    struct s_144c12eb0_32 *v1;
    uint128_t v2;
    uint64_t v3, v5;
    bool v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbe8dec0405b71d0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c12eb0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_64;
    v4 = v1->f0x20_32 != 0;
    local_28 = *(uint128_u *)v1;
    v5 = sub_144c203c0(&local_28, v2, v3, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}
