#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444db120.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141636520.h"
#include "unsorted/141a5f680.h"
#include "unsorted/143c73a80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14526e340.h"
#include "unsorted/145b61180.h"

void sub_1444db120(struct s_1444db120_0 *a1, struct s_1444db120_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v8, v9, v10, v12;
    struct s_1444db120_32 *v3;
    struct s_1444db120_33 *v6;
    struct s_1444db120_34 *v7;
    bool v11;
    void *v13, *v14;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444db120_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return;
    }
    if (sub_144dd7510(v3->f0x9c_32) == 0) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_48 = v4;
    *(uint64_u *)&local_48[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_1444db120_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
    if (v6 == NULL) {
        return;
    }
    if (sub_144dd7510(v6->f0x9c_32) == 0) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v14 = ((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v14);
            }
            ((struct class_14653ad30 *)((struct class_14653ad30 *)v14))->ctor_2(v6);
            sub_143c73a80(((struct class_14653ad30 *)(v14)), a3);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v14)), 203, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}
