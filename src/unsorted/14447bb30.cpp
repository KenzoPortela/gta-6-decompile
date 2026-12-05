#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447bb30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142d3c980.h"
#include "unsorted/143a5daa0.h"
#include "unsorted/1450caf90.h"

void sub_14447bb30(void *a1, struct s_1450caf90_0 *a2, uint8_t a3, uint64_t a4)
{
    struct s_14447bb30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint8_t local_68[16];
    uint128_t local_38;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
                a4 = (uint32_t)a4;
            }
            *(uint128_u *)local_68 = 0;
            ((struct class_146524da0 *)((struct class_146524da0 *)v8))->ctor(a3, a2, a4, *(uint64_u *)local_68, *(uint64_u *)&local_68[8]);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v8)), 29, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
