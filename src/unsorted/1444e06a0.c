#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e06a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140350170.h"
#include "unsorted/1419beda0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/14213e740.h"
#include "unsorted/14526e340.h"
#include "unsorted/1455db8cc.h"

void sub_1444e06a0(struct s_1444e06a0_0 *a1, struct s_1444e06a0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v8, v9, v10, v12;
    uint8_t v3;
    struct s_14213e740_1 *v6;
    struct s_1444e06a0_34 *v7;
    bool v11;
    void *v13, *v14;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_14526e340(local_48) != 0;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_14213e740_1 *)sub_140350170(local_48);
    if (((v3 ^ 1) | (v6 == NULL)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_14ab56668;
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = v7->f0x20_64;
        v11 = v8 == v10;
        v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
        if (v8 == v10) {
            v7->f0x10_32 = v7->f0x10_32 + 1;
            v12 = v7->f0x28_64 + v9;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
            v13 = (void *)v7->f0x0_64;
            if (v13 == NULL) break;
            v14 = v13 + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(v14, v6, a3 & 0x1fffff);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(&local_38, v14, 50, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
