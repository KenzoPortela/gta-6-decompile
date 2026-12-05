#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144341540.h"
#include "unsorted/140001000.h"
#include "unsorted/14025cfe0.h"
#include "unsorted/14132fa10.h"
#include "unsorted/142b1d680.h"
#include "unsorted/142b1d770.h"
#include "unsorted/142d2d7f0.h"
#include "unsorted/1442b2d90.h"
#include "unsorted/1442b2df0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1453219e0.h"

uint64_t sub_144341540(struct s_144341540_0 *a1, struct s_145224ba0_1 *a2)
{
    uint64_t v1, v3, v7, v8;
    uint32_t v2, v5, v6;
    void *v4, *v9;
    uint32_t local_84;
    uint8_t local_80[24];
    uint8_t local_68[72];

    local_84 = 0;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
    ((struct class_1465d24b0 *)((struct class_1465d24b0 *)((uint64_t)a1 + 176)))->vf3(((struct s_14025cfe0_0 *)(local_80)), ((struct s_1401013c0_1 *)(local_68)), 0x2391f568, ((uint64_t)(&local_84)), 0);
    v1 = sub_1453219e0(((struct s_14025cfe0_0 *)(local_80)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144341670(((struct s_14025cfe0_0 *)(local_80)), 0);
    sub_144341680(((struct s_14025cfe0_0 *)(local_80)), 0);
    sub_1442b2d90(a1, ((struct s_14025cfe0_0 *)(local_80)));
    sub_1442b2df0(a1, ((struct s_14025cfe0_0 *)(local_80)));
    v2 = a1->f0x54_32;
    if (v2 != a1->f0x50_32) {
        v3 = v2;
        v4 = (void *)a1->f0x58_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
        v6 = a1->f0x54_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x58_64)), ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
        }
        v7 = a1->f0x58_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x58_64 = (uint64_t)v4;
        a1->f0x50_32 = v5;
        v3 = a1->f0x54_32;
    }
    v8 = (uint32_t)v3;
    a1->f0x54_32 = v3 + 1;
    v9 = ((char *)(v4)) + v8 * 24;
    *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)&local_80[16];
    *(uint128_u *)v9 = *(uint128_u *)local_80;
    return v8 * 3;
}

void sub_144341670(struct s_142b1d680_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_142b1d9f0(a1, a2); return;
    }
    return;
}

void sub_144341680(struct s_142b1d680_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_142b1da50(a1, a2); return;
    }
    return;
}
