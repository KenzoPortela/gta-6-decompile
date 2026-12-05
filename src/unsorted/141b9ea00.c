#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9ea00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/141b9ea70.h"
#include "unsorted/1451e87f0.h"

void sub_141b9ea00(struct s_141b9ea70_0 *a1, struct s_141b9ea00_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_141b9ea70(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v2 + 24) = 0;
        *(uint128_u *)(v2 + 36) = 0;
        sub_1451e87f0(v2 + 52);
        *(uint64_u *)(v2 + 64) = 0;
        *(uint64_u *)(v2 + 72) = 0xffffffff;
    }
    return;
}
