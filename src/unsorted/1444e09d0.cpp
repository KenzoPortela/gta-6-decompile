#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444e09d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141944e30.h"
#include "unsorted/141b7e490.h"
#include "unsorted/1449e61a0.h"
#include "unsorted/14526e340.h"

uint64_t sub_1444e09d0(struct s_1444e09d0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1444e09d0_32 *v1;
    uint64_t v2, v6, v7, v8, v10, v14, v15, v16, v18;
    uint128_t v3, v5;
    struct s_1444e09d0_33 *v4;
    bool v9, v17;
    void *v11, *v12, *v19, *v20;
    struct s_1444e09d0_34 *v13;
    uint8_t local_90[16];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1444e09d0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_90 = v1;
    *(uint64_u *)&local_90[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1444e09d0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_90)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint128_u *)a2;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_90 = v3;
    *(uint64_u *)&local_90[8] = (uint64_t)(v3 >> 64);
    if ((uint64_t)v3 == 0) {
        return (uint64_t)(uint32_t)(v3 >> 32) << 32;
    }
    v1 = (struct s_1444e09d0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_90)));
    if (v1 == NULL || v1->f0xfa_8 != 1) {
        return (uint64_t)v1;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = a5;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v4->f0x20_64;
        v9 = v6 == v8;
        v4->f0x20_64 = v9 ? (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v10 = v4->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v4->f0x30_32;
            v11 = (void *)v4->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v12);
            }
            local_58 = *(uint128_t *)a4;
            local_68 = *(uint128_t *)a3;
            ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v12))->ctor(&local_68, &local_58, v5);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(ptr_u *)local_90 = v12;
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
                    ((struct class_14666b350 *)((struct class_14666b350 *)v20))->ctor(v1, 2, 0);
                    local_80 = (uint64_t)v20;
                    local_78 = *(uint128_u *)a1;
                    v1 = (struct s_1444e09d0_32 *)sub_141b7e490(v1, local_90, &local_80, ((struct s_14007c4d0_32 *)(&local_78)), 0, 0, 148);
                    return (uint64_t)v1;
                }
                v14 = v17 ? v14 : v16;
            }
            __trap("bp");
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
