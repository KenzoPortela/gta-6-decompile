#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444cbf10.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c04930.h"
#include "unsorted/1444d1cf0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1444cbf10(struct s_1444cbf10_0 *a1)
{
    struct s_1444cbf10_32 *v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa15b990021f374eb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cbf10_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_1444d1cf0(&local_28, v6, v5, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
