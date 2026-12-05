#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e1290.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/143049bd0.h"
#include "unsorted/145b26f20.h"
#include "unsorted/145b26fe0.h"

void sub_1444e1290(void *a1, uint32_t a2, uint128_t a3, float a4)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    struct s_1444e1290_32 *v3;
    bool v7;
    void *v9, *v10;
    uint128_t local_48;

    v1 = sub_145b26f20(a2);
    if ((uint32_t)v1 > 127) {
        return;
    }
    v2 = (uint32_t)v1;
    if (*(uint8_t *)(g_149e1dae0 + v2) != 0) {
        return;
    }
    if (*(uint64_u *)(g_149e1db68 + v2 * 216) == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1463bd850 *)((struct class_1463bd850 *)v10))->ctor_3((uint32_t)v1);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v10)), 141, a3, a4, 0, 0, 0, 0);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
