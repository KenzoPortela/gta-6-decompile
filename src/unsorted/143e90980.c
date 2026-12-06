#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e90980.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a980.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143e96110.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e90980(struct s_143e90980_0 *a1)
{
    struct s_143e90980_32 *v1;
    struct s_1410ff7b0_0 *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9b10d2f10dc7c11e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e90980_32 *)a1->f0x0_64;
    v2 = (struct s_1410ff7b0_0 *)v1->f0x18_64;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_143e96110(v1->f0x0_32, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
