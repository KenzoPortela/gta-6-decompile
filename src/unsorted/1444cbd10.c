#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444cbd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140064f50.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/1444d2180.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14526e340.h"

void sub_1444cbd10(struct s_1444cbd10_0 *a1)
{
    struct s_1444cbd10_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    struct s_1444d2180_0 *v8;
    uint64_t local_20;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8852786e0e699005;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444cbd10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x10_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1444cbd10_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_18 = v6;
    *(uint64_u *)&local_18[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_1444d2180_0 *)sub_14526e340(local_18);
    }
    sub_1444d2180(v8, local_20);
    sub_144d9dab0(&g_14aad44e0);
    return;
}
