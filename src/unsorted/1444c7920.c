#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c7920.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444c44d0.h"
#include "unsorted/1444e0c00.h"
#include "unsorted/144d9dab0.h"

void sub_1444c7920(struct s_1444c7920_0 *a1)
{
    struct s_1444c7920_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint128_t v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xab17c477dc8fc32e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c7920_32 *)a1->f0x0_64;
    local_38 = *(uint128_u *)((void *)v1 + 136);
    local_48 = *(uint128_u *)((void *)v1 + 120);
    v2 = v1->f0x70_32;
    v3 = v1->f0x68_32;
    v4 = v1->f0x60_32;
    v5 = v1->f0x58_32;
    v6 = v1->f0x50_32;
    local_58 = *(uint128_u *)((void *)v1 + 64);
    local_68 = *(uint128_u *)((void *)v1 + 48);
    local_78 = *(uint128_u *)((void *)v1 + 32);
    v7 = *(uint128_u *)((void *)v1 + 16);
    local_88 = *(uint128_u *)v1;
    local_98 = v7;
    sub_1444e0c00(&local_88, &local_98, &local_78, &local_68, &local_58, v6, v5, v4, v3, v2, &local_48, &local_38);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
