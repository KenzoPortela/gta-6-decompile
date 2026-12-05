#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433e110.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14013b010.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1416d2380.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1419beda0.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/14213e740.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

void sub_14433e110(struct s_14213e740_1 *a1, struct s_14433e110_1 *a2)
{
    struct s_14433e110_34 *v1;
    uint64_t v2, v3, v4, v6, v14, v15, v16;
    bool v5, v17;
    void *v7, *v8;
    struct class_146216120 *v9;
    struct s_14433e110_37 *v10;
    uint32_t v11, v12, v13;
    uint128_t v18;
    uint8_t local_70[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v8)), a1, 0x4201);
            v9 = (struct class_146216120 *)sub_140871a00();
            if (v9 == NULL) {
                sub_1416d2380(((struct class_1463fa7c0 *)(v8)));
                v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v11 = ((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32;
                v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
                v14 = v10->f0x20_64;
                v10->f0x10_32 = v10->f0x10_32 - 1;
                v15 = v13 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v10->f0x28_64 + (v15 << 2)) = ((uint32_t)v14 & 0x1ffff) | (v13 & 0xfffe0000);
                    v16 = v10->f0x20_64;
                    v17 = v14 == v16;
                    v10->f0x20_64 = v17 ? (v14 & 0xffffffff00000000) + v15 + 0x100000000 : v16;
                    if (v14 != v16) {
                        v14 = v17 ? v14 : v16;
                    } else {
                        break;
                    }
                }
                if (v10->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v10, v8); return;
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v18 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v18;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v9))->ctor(1, ((struct s_1400016d0_33 *)(v8)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a2->f0x9c_32, v9);
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
