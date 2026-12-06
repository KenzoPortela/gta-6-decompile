#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c2650.h"
#include "unsorted/140004b40.h"
#include "unsorted/14020a340.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444ef440.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444c2650(struct s_1444c2650_0 *a1)
{
    struct s_1444c2650_32 *v1;
    struct s_1444ef440_2 *v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xfc28595ca0088af6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c2650_32 *)a1->f0x0_64;
    v2 = (struct s_1444ef440_2 *)v1->f0x20_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    local_38 = *(uint128_u *)v1;
    v3 = sub_1444ef440(&local_38, &local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}
