#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444eb1d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/141934090.h"
#include "unsorted/141a5f680.h"
#include "unsorted/14526e340.h"

void sub_1444eb1d0(void *a1)
{
    uint128_t v1, v10;
    struct s_1444eb1d0_33 *v2;
    uint64_t v3, v4, v5, v7, v11, v13, v14, v15, v17;
    bool v6, v16;
    void *v8, *v18;
    struct class_1466d57e0 *v9;
    struct s_1444eb1d0_32 *v12;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = ((struct class_1466d57e0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                ((struct class_1466d57e0 *)(v9))->ctor(1, 0);
                v10 = *(uint128_u *)a1;
                v11 = (uint64_t)local_38;
                goto L_b19;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    if (sub_14526e340(((struct s_1404372d0_0 *)(local_48))) == 0) {
        return;
    }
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
            v9 = ((struct class_1466d57e0 *)(((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13));
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v9);
            }
            ((struct class_1466d57e0 *)(v9))->ctor(1, 0);
            v10 = *(uint128_u *)a1;
            v11 = (uint64_t)local_28;
            goto L_b19;
        }
        v13 = v16 ? v13 : v15;
    }
    __trap("bp");
L_b19:
    *(uint128_t *)v11 = v10;
    sub_141a5f680(((struct s_141322e40_0 *)(v11)), ((struct s_1400016d0_33 *)(v9)), 19, 0.0, 0, 0, 0, 0, 0);
    return;
}
