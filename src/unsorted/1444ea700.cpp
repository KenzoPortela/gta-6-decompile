#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ea700.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141a5f680.h"
#include "unsorted/142ce0990.h"
#include "unsorted/144a2f080.h"
#include "unsorted/1450caf90.h"

void sub_1444ea700(void *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    struct s_1444ea700_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a6;
    v3 = a5;
    v4 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v1->f0x20_64;
        v7 = v4 == v6;
        v1->f0x20_64 = v7 ? (*(uint32_u *)(v1->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v8 = v1->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v4;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a3 = (uint32_t)a3;
            }
            ((struct class_1466c8f50 *)((struct class_1466c8f50 *)v10))->ctor_2(a2, a3, a4, v3, v2);
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v10)), 32, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
