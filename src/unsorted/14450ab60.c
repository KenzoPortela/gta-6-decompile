#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450ab60.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/14450cf80.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_14450ab60(struct s_14450ab60_0 *a1)
{
    struct s_14450ab60_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1347937aa833a71a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14450ab60_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 64);
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32 != 0;
    local_38 = *(uint128_u *)((void *)v1 + 24);
    local_48 = *(uint128_u *)((void *)v1 + 8);
    sub_14450cf80(v1->f0x0_8, &local_48, &local_38, v4, v3, v2, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
