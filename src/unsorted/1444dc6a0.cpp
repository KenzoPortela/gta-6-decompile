#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dc6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14020c490.h"
#include "unsorted/1412be990.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141f7f100.h"
#include "unsorted/1438aabc0.h"
#include "unsorted/1438b1ec0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14526e340.h"

void sub_1444dc6a0(struct s_1444dc6a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10, v14, v15, v16, v18;
    struct s_1450caf90_0 *v3;
    struct s_1444dc6a0_32 *v5;
    bool v9, v17;
    void *v11, *v12, *v19, *v20;
    struct s_1444dc6a0_33 *v13;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1450caf90_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_1412c2690(a2)));
    if (v4 == 0) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            sub_141f7f100(((struct s_14012fcd0_2 *)(local_40)), v3);
            ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v12))->ctor_2(v4, ((struct s_14012fcd0_2 *)(local_40)));
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = v13->f0x20_64;
                v17 = v14 == v16;
                v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
                if (v14 == v16) {
                    v13->f0x10_32 = v13->f0x10_32 + 1;
                    v18 = v13->f0x28_64 + v15;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
                    v19 = (void *)v13->f0x0_64;
                    if (v19 == NULL) break;
                    v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v20);
                    }
                    ((struct class_14651a920 *)((struct class_14651a920 *)v20))->ctor(v12);
                    local_58 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v20)), 197, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v14 = v17 ? v14 : v16;
            }
            __trap("bp");
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
