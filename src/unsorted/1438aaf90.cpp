#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aaf90.h"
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
#include "unsorted/144ecf830.h"
#include "unsorted/1450caf90.h"

void sub_1438aaf90(struct class_146519000 *a1)
{
    uint32_t v1;
    struct s_1450caf90_0 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;
    struct s_141392d00_1 *v5;
    struct s_1438aaf90_34 *v6;
    uint64_t v7, v8, v9, v11, v14, v16, v17, v18, v20, v24, v25, v26, v28;
    bool v10, v19, v27;
    void *v12, *v21, *v22, *v29;
    struct class_14651a0e0 *v13;
    struct s_1438aaf90_32 *v15;
    struct s_1438aaf90_33 *v23;
    uint16_t local_88;
    uint8_t local_80[18];
    uint8_t local_68[24];
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x7a0_32;
    if (v1 == 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    if (a1->f0x7a4_8 != 1) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
        *(ptr_u *)local_80 = v3;
        if (v3 != NULL) {
            local_88 = (uint16_t)sub_1450caf90(v3, local_80);
        }
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
        *(uint64_u *)&local_80[8] = *(uint64_u *)&g_14a0206e8;
        *(ptr_u *)local_68 = v4;
        if (v4 != NULL) {
            *(uint16_u *)&local_80[16] = (uint16_t)sub_1450caf90(v4, local_68);
        }
        *(uint128_u *)&local_68[8] = *(uint128_u *)&g_14a020700;
        sub_141f7f100(((struct s_14012fcd0_2 *)(local_50)), v2);
        v5 = (struct s_141392d00_1 *)sub_141393340(a1->f0x7a0_64, ((struct s_14012fcd0_2 *)(local_50)), ((struct s_141393340_2 *)(&local_88)));
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_14651a0e0 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v13);
                }
                ((struct class_14651a0e0 *)(v13))->ctor(v5, 0);
                *(uint8_t *)(((char *)((void *)v13)) + 1056) = 1;
                goto L_b29;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
    v14 = ((uint64_t)(sub_1412c2690(v1)));
    if (v14 != 0) {
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = v15->f0x20_64;
            v19 = v16 == v18;
            v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000) : v18;
            if (v16 == v18) {
                v15->f0x10_32 = v15->f0x10_32 + 1;
                v20 = v15->f0x28_64 + v17;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                v21 = (void *)v15->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16;
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v22);
                }
                sub_141f7f100(((struct s_14012fcd0_2 *)(local_40)), v2);
                ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v22))->ctor_2(v14, ((struct s_14012fcd0_2 *)(local_40)));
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
                        v13 = ((struct class_14651a0e0 *)(((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24));
                        if (v23->f0x18_64 != 0) {
                            sub_14004c030(v23, v13);
                        }
                        ((struct class_14651a920 *)((struct class_14651a920 *)v13))->ctor(v22);
                        goto L_b29;
                    }
                    v24 = v27 ? v24 : v26;
                }
                __trap("bp");
            }
            v16 = v19 ? v16 : v18;
        }
        __trap("bp");
    L_b29:
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0);
    }
    sub_1438b2030(((struct s_1401774e0_36 *)(a1)));
    sub_144ecf9b0();
    return;
}
