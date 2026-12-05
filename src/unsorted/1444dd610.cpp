#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dd610.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14087ac80.h"
#include "unsorted/1414e6290.h"
#include "unsorted/141795430.h"
#include "unsorted/141a5f680.h"
#include "unsorted/144b566f0.h"

void sub_1444dd610(void *a1, void *a2, int32_t a3)
{
    uint128_t xmm0;
    uint128_t v1;
    struct s_1444dd610_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 < 0) {
        v1 = 0xbf800000;
    } else if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = insert128(xmm0, as_u32((float)a3 * 0.001f), 0, 32);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            local_38 = *(uint128_t *)a2;
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v9))->ctor_3(&local_38, v1);
            sub_141799710(((struct class_1466d9f80 *)(v9)), *(uint32_u *)&g_14a955124);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v9)), 187, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
