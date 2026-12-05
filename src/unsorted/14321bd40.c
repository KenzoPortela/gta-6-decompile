#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14321bd40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14055d480.h"
#include "unsorted/143211990.h"
#include "unsorted/1441f9750.h"
#include "unsorted/1442192d0.h"
#include "unsorted/14507f990.h"

void sub_14321bd40(void *a1)
{
    struct s_14321bd40_32 *v1;
    uint64_t v2, v4, v5, v10;
    struct s_14321bd40_33 *v3;
    uint32_t v6, v7, v8;
    struct s_14321bd40_34 *v9;
    uint32_t local_24;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321bd40_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321bd40_33 *)local_20;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 == 0) {
        return;
    }
    sub_14421d980(sub_14507f990(), &local_24, v6);
    v7 = local_24;
    if (v7 == 0) {
        return;
    }
    v8 = v3->f0x18_32;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v7 % v8) << 3));
    for (; v9 != NULL; v9 = v9->f0x40_64) {
        if (v7 != v9->f0x0_32) continue;
        if ((*(uint8_t *)(sub_143212050((void *)v3 + 16, &local_24) + 48) & 1) == 0) break;
        sub_1441f9750(v6, 1);
        v10 = sub_143212050((void *)v3 + 16, &local_24) + 48;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfb;
        break;
    }
    return;
}
