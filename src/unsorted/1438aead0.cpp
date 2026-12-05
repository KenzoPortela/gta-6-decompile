#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438aead0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080b90.h"
#include "unsorted/14020c490.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140ecec60.h"
#include "unsorted/140ee6340.h"
#include "unsorted/1413214e0.h"
#include "unsorted/141457d00.h"
#include "unsorted/1418b5bc0.h"
#include "unsorted/1418b5fa0.h"
#include "unsorted/1438aed50.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ef6110.h"

void sub_1438aead0(struct class_14651a0e0 *a1)
{
    struct s_1438aead0_32 *v1;
    struct s_1438aed50_2 *v2;
    struct s_1438aead0_34 *v3;
    uint64_t v4, v5, v6, v8, v16, v17, v18, v20;
    bool v7, v19;
    void *v9, *v10, *v21, *v22;
    uint128_t v11, v12, v13;
    uint32_t v14;
    struct s_1438aead0_33 *v15;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1438aead0_32 *)a1->f0x10_64;
    v2 = (struct s_1438aed50_2 *)sub_1438aed20(v1);
    if (v2 == NULL) {
        local_6c = 0;
        sub_140ecec60(*(uint32_u *)(a1->f0x10_64 + 156), &local_6c);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v10);
                }
                v11 = local_6c;
                sub_141322380(((struct s_140341340_1 *)(local_68)), v1);
                ((struct class_14651ad40 *)((struct class_14651ad40 *)v10))->ctor(((struct s_14040bfb0_1 *)(local_68)), v11, 1, 0x3f000000, 1, 0);
                sub_1418b5fa0(((struct class_14651ad40 *)(v10)), v11);
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v10)), 0);
                return;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    sub_141322380(((struct s_140341340_1 *)(local_68)), v1);
    v12 = sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), v1, &local_6c, 0, 0);
    v13 = *(uint32_u *)&g_14908fdb0;
    v14 = *(uint32_u *)&g_14908fdb4;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v22))->ctor(v12, v2, v13, v14, 2);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v22)), 0); return;
        }
        v16 = v19 ? v16 : v18;
    }
    __trap("bp");
}

void *sub_1438aed20(struct s_1438aed20_0 *a1)
{
    struct s_140ee6340_0 *v1;
    void *v2;

    v1 = (struct s_140ee6340_0 *)sub_144ef6110(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_140ee6340(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
