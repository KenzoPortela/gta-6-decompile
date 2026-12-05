#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bece70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/140ba28a0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145335670.h"
#include "unsorted/14571fe80.h"

void sub_142bece70(struct s_142bece70_0 *a1, struct class_1462e68f0 *a2)
{
    struct s_142bece70_32 *v1;
    uint16_t v2;
    void *v3, *v9;
    uint64_t v4, v5, v8;
    uint32_t v6, v7;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1462e68f0 *)(a2))->vf15(((struct s_1402452f0_33 *)(&local_28)));
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_142bece70_32 *)a1->f0x40_64;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = local_40;
    v5 = 0;
    while (*(uint64_u *)(((char *)(v3)) + v5) != v4) {
        v5 = v5 + 8;
        if ((uint32_t)v2 << 3 == v5) {
            return;
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(0, 0, 0);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf41_off1(1, 0, 6);
    v6 = a2->f0x9c_32;
    v7 = a1->f0x64_32;
    if (v7 == a1->f0x60_32) {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 96)), (v7 > 1 ? v7 >> 1 : 1) + v7);
        v8 = a1->f0x64_32;
    } else {
        v8 = v7;
    }
    v9 = (void *)a1->f0x68_64;
    a1->f0x64_32 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v6;
    return;
}
