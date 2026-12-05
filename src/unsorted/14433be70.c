#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433be70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/1443144f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void sub_14433be70(struct s_14433be70_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x278_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x278_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 632);
        }
        a1->f0x278_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x280_64 = 0;
    a1->f0x288_64 = 0x40490fdb;
    a1->f0x290_8 = 0;
    *(uint64_u *)((void *)a1 + 672) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 680) = 0;
    *(uint64_u *)((void *)a1 + 688) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 696) = 0;
    *(uint64_u *)((void *)a1 + 704) = 0;
    *(uint64_u *)((void *)a1 + 712) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 720) = 0;
    a1->f0x2dd_64 = 0;
    *(uint64_u *)((void *)a1 + 752) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 760) = 0;
    *(uint64_u *)((void *)a1 + 768) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 776) = 0;
    *(uint64_u *)((void *)a1 + 784) = 0;
    *(uint64_u *)((void *)a1 + 792) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 800) = 0;
    a1->f0x330_64 = 0;
    a1->f0x1b0_64 = 24;
    sub_144319f60(a1, 1); return;
}
