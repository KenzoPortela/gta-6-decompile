#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444dc4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14020c490.h"
#include "unsorted/14050c850.h"
#include "unsorted/141029ce0.h"
#include "unsorted/141392b20.h"
#include "unsorted/141393340.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141f7f100.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14526e340.h"

void sub_1444dc4b0(struct s_1444dc4b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v9, v10, v11, v13;
    struct s_1450caf90_0 *v3;
    uint32_t v4;
    struct s_1450caf90_0 *v5;
    struct s_1450caf90_0 *v6;
    struct s_141392d00_1 *v7;
    struct s_1444dc4b0_32 *v8;
    bool v12;
    void *v14, *v15;
    uint8_t local_98[16];
    uint32_t local_84;
    uint16_t local_80;
    uint8_t local_78[18];
    uint8_t local_60[24];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1450caf90_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_98)));
    if (v3 == NULL) {
        return;
    }
    sub_14012f050(((struct s_1400554e0_0 *)(local_98)), a2);
    v4 = *(uint32_u *)local_98;
    if (v4 == 0) {
        return;
    }
    sub_141029ce0(v4, *(uint8_t *)&local_98[4], &local_84);
    if ((~local_84 & 0x3fffff) == 0) {
        return;
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    *(ptr_u *)local_78 = v5;
    if (v5 != NULL) {
        local_80 = (uint16_t)sub_1450caf90(v5, local_78);
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    *(uint64_u *)&local_78[8] = *(uint64_u *)&g_14a0206e8;
    *(ptr_u *)local_60 = v6;
    if (v6 != NULL) {
        *(uint16_u *)&local_78[16] = (uint16_t)sub_1450caf90(v6, local_60);
    }
    *(uint128_u *)&local_60[8] = *(uint128_u *)&g_14a020700;
    sub_141f7f100(((struct s_14012fcd0_2 *)(local_38)), v3);
    v7 = (struct s_141392d00_1 *)sub_141393340(*(uint64_u *)local_98, ((struct s_14012fcd0_2 *)(local_38)), ((struct s_141393340_2 *)(&local_80)));
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            ((struct class_14651a0e0 *)((struct class_14651a0e0 *)v15))->ctor(v7, 0);
            if (a3 != 0) {
                *(uint8_t *)(((char *)(v15)) + 1072) = 1;
            }
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v15)), 196, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
