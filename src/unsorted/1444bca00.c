#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444bca00.h"
#include "unsorted/140004b40.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444f8290.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444bca00(struct s_1444bca00_0 *a1)
{
    struct s_1444bca00_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7db69a82c6dc136a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444bca00_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_1444f8290(&local_38, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
