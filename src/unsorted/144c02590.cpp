#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c02590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/14013b010.h"
#include "unsorted/14020c490.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/143854460.h"
#include "unsorted/14471a5d0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1455db8cc.h"

void sub_144c02590(struct s_144c02590_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v9, v10, v11, v13, v19, v20, v21, v23;
    struct s_144c02590_33 *v3;
    struct s_144c02590_34 *v4;
    int8_t v5;
    struct s_144c02590_35 *v6;
    struct s_144c02590_36 *v7;
    struct s_144c02590_37 *v8;
    bool v12, v22;
    void *v14, *v15, *v24, *v25;
    struct class_146216120 *v16;
    uint128_t v17, v27;
    struct s_144c02590_39 *v18;
    struct class_146216120 *v26;
    uint8_t local_80[60];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_80 = v1;
    *(uint64_u *)&local_80[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144c02590_33 *)sub_140d35050(((struct s_1404372d0_0 *)(local_80)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c02590_34 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x40_8;
    v6 = (struct s_144c02590_35 *)sub_144db6390(((char *)((void *)v4)) + 64, (uint32_t)v5);
    v7 = (struct s_144c02590_36 *)sub_144db6390(((char *)((void *)v4)) + 64, v5 == 0);
    if (v6 == NULL || v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_14385e4e0(v6) == 0) {
        return;
    }
    if ((uint8_t)sub_14385e4e0(v7) == 0) {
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
            ((struct class_14666bfc0 *)((struct class_14666bfc0 *)v15))->ctor(a2);
            v16 = (struct class_146216120 *)sub_140871a00();
            if (v16 != NULL) {
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v17 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_80[32] = v17;
                *(ptr_u *)local_80 = local_80;
                *(uint32_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[24] = 0;
                *(uint8_t *)&local_80[28] = 0;
                *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                *(uint32_u *)&local_80[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                ((struct class_146216120 *)(v16))->ctor(1, ((struct s_1400016d0_33 *)(v15)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_80)), 0, 0, 0);
                sub_140871790(v6->f0x9c_32, v16);
            }
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = v18->f0x20_64;
                v22 = v19 == v21;
                v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
                if (v19 == v21) {
                    v18->f0x10_32 = v18->f0x10_32 + 1;
                    v23 = v18->f0x28_64 + v20;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                    v24 = (void *)v18->f0x0_64;
                    if (v24 == NULL) break;
                    v25 = ((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v25);
                    }
                    ((struct class_14666bfc0 *)((struct class_14666bfc0 *)v25))->ctor(a2 ^ 1);
                    v26 = (struct class_146216120 *)sub_140871a00();
                    if (v26 == NULL) {
                        return;
                    }
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v27 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_80[32] = v27;
                    *(ptr_u *)local_80 = local_80;
                    *(uint32_u *)&local_80[8] = 0;
                    *(uint32_u *)&local_80[24] = 0;
                    *(uint8_t *)&local_80[28] = 0;
                    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_80[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                    ((struct class_146216120 *)(v26))->ctor(1, ((struct s_1400016d0_33 *)(v25)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_80)), 0, 0, 0);
                    sub_140871790(v7->f0x9c_32, v26);
                    return;
                }
                v19 = v22 ? v19 : v21;
            }
            __trap("bp");
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
