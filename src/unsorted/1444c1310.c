#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c1310.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402bc5b0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f14c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c1310(struct s_1444c1310_0 *a1)
{
    struct s_1444c1310_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x99e3b31a96bbcdb7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c1310_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_32;
    local_28 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    local_38 = *(uint128_u *)v1;
    sub_1444f2e80(&local_38, &local_28, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
