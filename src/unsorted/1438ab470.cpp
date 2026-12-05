#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ab470.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050c850.h"
#include "unsorted/1412be990.h"
#include "unsorted/141392b20.h"
#include "unsorted/141393340.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141f7f100.h"
#include "unsorted/1438aabc0.h"
#include "unsorted/1438b1ec0.h"
#include "unsorted/1450caf90.h"

void sub_1438ab470(struct class_146519000 *a1)
{
    uint32_t v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v5, v6, v7, v9, v13, v14, v15, v17, v24, v25, v26, v28;
    struct s_1438ab470_32 *v4;
    bool v8, v16, v27;
    void *v10, *v11, *v18, *v29;
    struct s_1438ab470_33 *v12;
    struct class_14651a0e0 *v19, *v30;
    struct s_1450caf90_0 *v20;
    struct s_1450caf90_0 *v21;
    struct s_141392d00_1 *v22;
    struct s_1438ab470_34 *v23;
    uint16_t local_88;
    uint8_t local_80[18];
    uint8_t local_68[24];
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = a1->f0x7a0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    if (a1->f0x7a4_8 == 1) {
        v3 = ((uint64_t)(sub_1412c2690(v1)));
        if (v3 == 0) {
            sub_1438b2030(((struct s_1401774e0_36 *)(a1)));
            return;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v11);
                }
                sub_141f7f100(((struct s_14012fcd0_2 *)(local_40)), v2);
                ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v11))->ctor_2(v3, ((struct s_14012fcd0_2 *)(local_40)));
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = v12->f0x20_64;
                for (;;) {
                    if ((uint32_t)v13 == 0x1fffe) break;
                    v14 = (uint64_t)(uint32_t)v13 << 2;
                    v15 = v12->f0x20_64;
                    v16 = v13 == v15;
                    v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
                    if (v13 == v15) {
                        v12->f0x10_32 = v12->f0x10_32 + 1;
                        v17 = v12->f0x28_64 + v14;
                        *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
                        v18 = (void *)v12->f0x0_64;
                        if (v18 == NULL) break;
                        v19 = ((struct class_14651a0e0 *)(((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13));
                        if (v12->f0x18_64 != 0) {
                            sub_14004c030(v12, v19);
                        }
                        ((struct class_14651a920 *)((struct class_14651a920 *)v19))->ctor(v11);
                        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v19)), 0);
                        sub_1438b2030(((struct s_1401774e0_36 *)(a1)));
                        return;
                    }
                    v13 = v16 ? v13 : v15;
                }
                __trap("bp");
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    *(ptr_u *)local_80 = v20;
    if (v20 != NULL) {
        local_88 = (uint16_t)sub_1450caf90(v20, local_80);
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    *(uint64_u *)&local_80[8] = *(uint64_u *)&g_14a0206e8;
    *(ptr_u *)local_68 = v21;
    if (v21 != NULL) {
        *(uint16_u *)&local_80[16] = (uint16_t)sub_1450caf90(v21, local_68);
    }
    *(uint128_u *)&local_68[8] = *(uint128_u *)&g_14a020700;
    sub_141f7f100(((struct s_14012fcd0_2 *)(local_50)), v2);
    v22 = (struct s_141392d00_1 *)sub_141393340(a1->f0x7a0_64, ((struct s_14012fcd0_2 *)(local_50)), ((struct s_141393340_2 *)(&local_88)));
    if (v22 == NULL) {
        sub_1438b2030(((struct s_1401774e0_36 *)(a1)));
        return;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = v23->f0x20_64;
        v27 = v24 == v26;
        v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
        if (v24 == v26) {
            v23->f0x10_32 = v23->f0x10_32 + 1;
            v28 = v23->f0x28_64 + v25;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
            v29 = (void *)v23->f0x0_64;
            if (v29 == NULL) break;
            v30 = ((struct class_14651a0e0 *)(((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24));
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v30);
            }
            ((struct class_14651a0e0 *)(v30))->ctor(v22, 0);
            *(uint8_t *)(((char *)((void *)v30)) + 1056) = 1;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v30)), 0);
            sub_1438b2030(((struct s_1401774e0_36 *)(a1)));
            return;
        }
        v24 = v27 ? v24 : v26;
    }
    __trap("bp");
}
