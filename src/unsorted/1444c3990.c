#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c3990.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1438268e0.h"
#include "unsorted/1444edab0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c3990(struct s_1444c3990_0 *a1)
{
    struct s_1444c3990_32 *v1;
    uint64_t v2;
    bool v3;
    uint32_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x62b93b18d3732493;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c3990_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x20_32 != 0;
    v4 = v1->f0x18_32;
    local_28 = *(uint128_u *)v1;
    sub_1444edab0(&local_28, v2, v4 != 0, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
