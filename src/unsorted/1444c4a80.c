#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c4a80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c0acb0.h"
#include "unsorted/1444ea840.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c4a80(struct s_1444c4a80_0 *a1)
{
    struct s_1444c4a80_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x716f71eac14e0161;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c4a80_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_1444ea840(&local_38, v3, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
