#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c8680.h"
#include "unsorted/140004b40.h"
#include "unsorted/140450a80.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444dd820.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c8680(struct s_1444c8680_0 *a1)
{
    struct s_1444c8680_32 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_1444c8680_33 *v6;
    void *v7;
    uint64_t v8;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd3102dea56e81c60;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c8680_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x40_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_32;
    v6 = (struct s_1444c8680_33 *)v1->f0x20_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = (void *)v6 + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = v1->f0x10_64;
    local_18 = *(uint128_u *)v1;
    sub_1444dd820(&local_18, v8, v7, v5, v4 != 0, v2, v3 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
