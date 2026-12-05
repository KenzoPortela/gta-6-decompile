#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447bc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142d3c980.h"
#include "unsorted/143a5daa0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/1450caf90.h"

void sub_14447bc20(void *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v8;
    struct s_14447bc20_32 *v2;
    uint32_t v3;
    bool v7;
    void *v9, *v10;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144f1f810(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = a5;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v2->f0x20_64;
        v7 = v4 == v6;
        v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            ((struct class_146524da0 *)((struct class_146524da0 *)v10))->ctor(a4, a3, v3, 0, v1);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v10)), 29, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
