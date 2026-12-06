#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e8aab0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c19390.h"
#include "unsorted/143ea65a0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_143e8aab0(struct s_143e8aab0_0 *a1)
{
    struct s_143e8aab0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb88da9e042a8057;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e8aab0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    v4 = v1->f0x0_32;
    v5 = v1->f0x8_32;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    v6 = sub_143ea7230(v4, v5, v3, v2, __unset(stack_28), __unset(stack_30));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}
