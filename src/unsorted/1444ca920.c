#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ca920.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444d2180.h"
#include "unsorted/1444d48b0.h"
#include "unsorted/144d9dab0.h"

void sub_1444ca920(struct s_1444ca920_0 *a1)
{
    struct s_1444ca920_32 *v1;
    uint64_t v2, v6, v7;
    struct s_1444d48b0_1 *v3;
    uint128_t v4;
    uint8_t v5;
    uint64_t local_20;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x4add532bd741b248;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444ca920_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1444d48b0_1 *)v1->f0x10_64;
    v4 = v1->f0x18_32;
    v5 = v1->f0x20_32;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = (struct s_1444ca920_32 *)a1->f0x0_64;
            v3 = (struct s_1444d48b0_1 *)local_20;
        }
    }
    local_18 = *(uint128_u *)v1;
    sub_1444d48b0(&local_18, v3, v4, v5);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
