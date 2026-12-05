#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412638a0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140626740.h"
#include "unsorted/140881770.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140c578c0.h"
#include "unsorted/140d841d0.h"
#include "unsorted/140f20360.h"
#include "unsorted/141259440.h"
#include "unsorted/141263af0.h"
#include "unsorted/141263b00.h"
#include "unsorted/141263b30.h"
#include "unsorted/141263be0.h"
#include "unsorted/141263ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/14529f340.h"

void sub_1412638a0(struct class_14640f810 *a1)
{
    struct s_1412638a0_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v5;
    void *v4, *v14, *v15;
    struct s_1412638a0_34 *v6;
    struct s_1412638a0_35 *v7;
    struct s_1412638a0_33 *v8;
    uint64_t v9, v10, v11, v13, v16;
    bool v12;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[16];
    uint8_t local_538[237];
    uint8_t local_438[144];
    uint8_t local_3a8[858];

    v1 = (struct s_1412638a0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_568 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_568, local_548);
    sub_141263af0(a1, *(uint32_u *)&local_548[8]);
    sub_14125bdf0(a1);
    v3 = *(uint128_t *)local_548;
    v4 = ((char *)((void *)a1)) + 528;
    v5 = v_fsub32x4(*(uint128_t *)v4, v3);
    if ((uint32_t)sub_140c57940(a1->f0xd0_32) == 1) {
        v6 = (struct s_1412638a0_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1412638a0_35 *)v6->f0x1eb0_64;
            if (v7 != NULL) {
                v7->f0x48a_8 = 1;
            }
        }
    }
    local_558 = v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), v3);
    ((struct class_1465f6360 *)((struct class_1465f6360 *)local_538))->ctor(&local_558, 0.8f);
    sub_144fb81a0(((struct s_140030e40_0 *)(((char *)((void *)a1)) + 640)), local_3a8, 1);
    sub_141263b00(((struct s_1400f9670_36 *)(local_538)), v4, local_3a8);
    *(uint8_t *)&local_538[236] = *(uint8_t *)&local_538[236] | 0x11;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_6(((struct s_141263ce0_1 *)(local_538)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_3a8[857] = 1;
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
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
            ((struct class_146417250 *)((struct class_146417250 *)v15))->ctor(((struct class_1461bf888 *)(local_438)));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v15)), 0);
            class_14641c458__dtor((struct class_14641c458 *)local_3a8);
            *(ptr_u *)local_538 = (void *)&g_1465f6360;
            if (*(uint16_u *)&local_538[226] == 0) {
                return;
            }
            v16 = *(uint64_u *)&local_538[216];
            if (v16 == 0) {
                return;
            }
            sub_144d9c130(v16);
            return;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
