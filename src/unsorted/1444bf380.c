#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444bf380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c91500.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f56f0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444bf380(struct s_1444bf380_0 *a1)
{
    struct s_1444bf380_32 *v1;
    bool v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbe6d5abed21e81d5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bf380_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_38 = *(uint128_u *)v1;
    sub_1444f56f0(&local_28, &local_38, v2);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return sub_144d9dab0(&g_14aad44e0);
}
