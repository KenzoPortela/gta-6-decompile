#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444c1c70.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145a50840.h"

void sub_1444c1c70(struct s_1444c1c70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xba7724030088670d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_145a50840(v1);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
