#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc61a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/142b78a20.h"
#include "unsorted/144bed600.h"
#include "unsorted/144d9dab0.h"

void sub_144bc61a0(struct s_144bc61a0_0 *a1)
{
    struct s_144bc61a0_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd0524070845c8ea8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc61a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x18_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144bc61a0_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    v7 = sub_144bef9a0(&local_18, v6, &local_20);
    *(uint64_u *)a1->f0x8_64 = v7;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
