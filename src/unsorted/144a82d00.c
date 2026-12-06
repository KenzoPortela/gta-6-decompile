#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a82d00.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400906e0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144ab2ab0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144a82d00(struct s_144a82d00_0 *a1)
{
    struct s_144a82d00_32 *v1;
    bool v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc2c6f549cea56d14;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a82d00_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32 != 0;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    local_38 = *(uint128_u *)((void *)v1 + 16);
    local_48 = *(uint128_u *)v1;
    v3 = sub_144ab2ab0(&local_48, &local_38, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}
