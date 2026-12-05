#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141980f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140080df0.h"
#include "unsorted/14013b010.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/142faf380.h"
#include "unsorted/142faf3a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144eb7510.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1454d6430.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458f2860.h"

int8_t sub_141980f20(struct s_141980f20_0 *a1, struct s_141980f20_1 *a2, struct s_141980f20_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v3;
    uint32_t v2, v4, v9, v10, v11, v17, v20, v21, v22;
    struct s_141980f20_33 *v5;
    uint64_t v6, v12, v13, v14, v23, v24, v25, v27, v28;
    struct s_1458f2860_0 *v7;
    struct s_141980f20_36 *v8;
    bool v15, v26;
    struct s_141980f20_34 *v16;
    uint128_t v18;
    struct s_1458f2860_0 *v19;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[60];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = a1->f0x9c_32;
        v3 = a6;
        local_98 = (uint64_t)a2;
        v4 = (uint8_t)sub_144db7b20(v2) != 0 ? 473 : a4;
        if (v3 == 0) {
            v5 = (struct s_141980f20_33 *)sub_144da10f0(v2);
            if (v5 != NULL) {
                v6 = sub_144eb7510(((struct s_14019bd30_0 *)(v5->f0x650_64)), 105);
                if (v6 != 0) {
                    sub_1454d6430(((void *)(v6 + 720)), ((struct s_1401774e0_36 *)(local_98)));
                    return 1;
                }
            }
        }
        if ((uint8_t)sub_14506d5a0(v2) == 0) {
            v7 = (struct s_1458f2860_0 *)local_98;
            sub_1458f2860(v7);
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
            v12 = v8->f0x20_64;
            v8->f0x10_32 = v8->f0x10_32 - 1;
            v13 = v11 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
                v14 = v8->f0x20_64;
                v15 = v12 == v14;
                v8->f0x20_64 = v15 ? ((v12 & 0xffffffff00000000) + 0x100000000) | v13 : v14;
                if (v15) break;
                v12 = v15 ? v12 : v14;
            }
        } else {
            v16 = (struct s_141980f20_34 *)sub_140871a00();
            if (v16 != NULL) {
                v17 = a5;
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v18 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_80[32] = v18;
                *(ptr_u *)local_80 = local_80;
                *(uint32_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[24] = 0;
                *(uint8_t *)&local_80[28] = 0;
                *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                *(uint32_u *)&local_80[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                ((struct class_146216120 *)((struct class_146216120 *)v16))->ctor(v17, ((struct s_1400016d0_33 *)(local_98)), (__clobbered_r9 & 0xffffffffffffff00) | 1, v4, ((uint64_t)(local_80)), 0, 0, 0);
                if (a3 != NULL && a3->f0x30_8 == 3) {
                    VCALL(v16, 140)(v16, a3);
                }
                if (v3 == 0) {
                    if (v17 != 1) {
                        sub_140871790(a1->f0x9c_32, v16);
                        return 1;
                    }
                    VCALL(v16, 33)(v16, 0);
                } else {
                    v16->f0xfd_8 = 1;
                }
                sub_140871790(a1->f0x9c_32, v16);
                return 1;
            }
            v19 = (struct s_1458f2860_0 *)local_98;
            sub_1458f2860(v19);
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = ((uint64_t)v19 - v8->f0x0_64) / v8->f0x8_32;
            v21 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v23 = v8->f0x20_64;
            v8->f0x10_32 = v8->f0x10_32 - 1;
            v24 = v22 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0xfffe0000);
                v25 = v8->f0x20_64;
                v26 = v23 == v25;
                v8->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                if (v23 != v25) {
                    v23 = v26 ? v23 : v25;
                } else {
                    break;
                }
            }
        }
        if (v8->f0x18_64 == 0) {
            return 0;
        }
        sub_140189080(v8, ((void *)(local_98)));
        return 0;
    }
    a2->f0xc5_8 = a2->f0xc5_8 | 8;
    if (v1 == 2) {
        *(ptr_u *)local_90 = a1;
        *(ptr_u *)&local_90[8] = a2;
        *(ptr_u *)local_80 = local_90;
        *(ptr_u *)&local_80[8] = (void *)sub_142faf3a0;
        *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
        v27 = (uint64_t)sub_140004380;
        v28 = (uint64_t)local_80;
    } else {
        if (v1 != 4) {
            return 0;
        }
        *(ptr_u *)local_90 = a1;
        *(ptr_u *)&local_90[8] = a2;
        *(ptr_u *)local_80 = local_90;
        *(ptr_u *)&local_80[8] = (void *)sub_142faf380;
        *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
        v27 = (uint64_t)sub_140004380;
        v28 = (uint64_t)local_80;
    }
    *(uint64_u *)(v28 + 24) = v27;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v28)));
    return 1;
}
