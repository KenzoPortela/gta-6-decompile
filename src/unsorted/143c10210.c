#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c10210.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140350170.h"
#include "unsorted/141127cd0.h"
#include "unsorted/1422d3120.h"
#include "unsorted/143c2a4a0.h"
#include "unsorted/144d9dab0.h"

void sub_143c10210(struct s_143c10210_0 *a1)
{
    struct s_143c10210_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    uint32_t v6;
    struct s_143c2a4a0_1 *v9;
    uint8_t local_30[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x47ad80bb81fd40b6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c10210_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143c10210_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_30;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_30 = v7;
    *(uint64_u *)&local_30[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_143c2a4a0_1 *)sub_140350170(local_30);
    }
    sub_143c2a4a0(local_30, v9, v6, v3);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_30;
    sub_144d9dab0(&g_14aad44e0);
    return;
}
