#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444cd080.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140989c90.h"
#include "unsorted/14133bc10.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"

void sub_1444cd080(struct s_1444cd080_0 *a1)
{
    struct s_1444cd080_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x471e04dbeaf88d46;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cd080_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x8_64;
    v4 = v1->f0x10_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = (struct s_1444cd080_32 *)a1->f0x0_64;
        }
    }
    sub_14133bc10(v1->f0x0_32, &local_10, v4);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
