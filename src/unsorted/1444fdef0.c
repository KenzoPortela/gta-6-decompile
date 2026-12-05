#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fdef0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444fdbd0.h"
#include "unsorted/14451ab20.h"
#include "unsorted/144d9dab0.h"

void sub_1444fdef0(struct s_1444fdef0_0 *a1)
{
    struct s_1444fdef0_32 *v1;
    uint64_t v2, v5, v7, v8, v9, v10, v11;
    uint32_t v3, v4, v6, v12;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x53b7109e57a7520a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fdef0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_48 = *(uint128_u *)((void *)v1 + 104);
    v3 = v1->f0x60_32;
    v4 = v1->f0x58_32;
    local_58 = *(uint128_u *)((void *)v1 + 72);
    local_68 = *(uint128_u *)((void *)v1 + 56);
    v5 = v1->f0x28_64;
    v6 = v1->f0x30_32;
    local_30 = v5;
    if (((v2 + 0x1fffff >= v5) & (v2 <= v5)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_30 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_30 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_1444fdef0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v9 = v1->f0x20_64;
    local_70 = v9;
    if (((v2 + 0x1fffff >= v9) & (v2 <= v9)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_70 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_70 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v1 = (struct s_1444fdef0_32 *)a1->f0x0_64;
        }
    }
    v12 = v1->f0x18_32;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_14451ab20(v1->f0x0_8, &local_28, v12, &local_70, &local_30, v6 != 0, &local_68, &local_58, v4, v3, &local_48);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
