#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9c6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14013b010.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140229980.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14025d650.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1410f21a0.h"
#include "unsorted/14148cb80.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/141aed920.h"
#include "unsorted/14332e730.h"
#include "unsorted/143c84d10.h"
#include "unsorted/143c84d30.h"
#include "unsorted/143c84dc0.h"
#include "unsorted/143c84f40.h"
#include "unsorted/1448d2b80.h"
#include "unsorted/144c8c560.h"
#include "unsorted/144c99480.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f80780.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1452f16a0.h"
#include "unsorted/1455db8cc.h"

void sub_144c9c6d0(uint8_t a1, struct s_143c84d10_0 *a2, uint32_t a3)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint128_t v4;
    v256_t v5, v6;
    uint32_t v7;
    uint8_t local_33[11];

    v1 = (uint8_t)sub_1452f16a0(a3) & a1;
    v2 = sub_14025d650(a3);
    v3 = (a1 >> 1) & (uint8_t)sub_144f80780(a3);
    v4 = a1;
    v5 = v_mul16x16(v_zext8to16x16(v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), *(v256_u *)&g_146184da0);
    *(uint8_t *)local_33 = (a1 >> 2) & 1;
    v6 = v_lshr16x16(v5, 8);
    v7 = (((uint128_t)v_truncsatsu16to8x8(extract128_256(v6, 128)) << 64) | v_truncsatsu16to8x8(trunc128_256(v6))) & u128(0x101010101010101, 0x101010101010101);
    *(uint32_u *)&local_33[1] = v7;
    *(uint8_t *)&local_33[5] = 0;
    *(uint8_t *)&local_33[6] = (uint8_t)(v7 >> 8) ^ 1;
    *(uint8_t *)&local_33[7] = 1;
    *(uint8_t *)&local_33[8] = v1;
    *(uint8_t *)&local_33[9] = v2;
    *(uint8_t *)&local_33[10] = v3;
    sub_143c84d10(a2, ((struct s_1410f21a0_0 *)(local_33)));
    return;
}

void class_14670d820::vf11(struct class_1463cd830 *a2, void *a3)
{
    struct s_144c9c830_1 *v1;
    struct s_144c9c790_32 *v2;
    uint32_t v3;
    struct s_144c9c830_2 *v4;
    struct s_144c9c790_33 *v5;
    uint64_t local_30;

    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf11(a2, a3);
    v1 = (struct s_144c9c830_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c9c790_32 *)this->f0x18_64;
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        sub_1402499a0(a2, &local_30, v3, 1, 0);
        v5 = (struct s_144c9c790_33 *)local_30;
        if (v5 == NULL) {
            v4 = NULL;
            v2 = (struct s_144c9c790_32 *)this->f0x18_64;
        } else {
            if ((uint32_t)VCALL(v5, 6)(v5)   != 2) {
                v4 = NULL;
            } else {
                v4 = (struct s_144c9c830_2 *)sub_144eae890(v5->f0x110_32);
            }
            v2 = (struct s_144c9c790_32 *)this->f0x18_64;
        }
    }
    ((struct class_146693660 *)(v2))->sub_144c9c830(v1, v4, a2, ((uint64_t)(a3)));
    return;
}

void class_146693660::sub_144c9c830(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v9, v10, v11, v17, v19;
    struct s_144c9c830_33 *v2;
    struct s_143c84d30_3 *v3;
    void *v4;
    struct s_144c9c830_34 *v5;
    struct s_141aed920_0 *v6;
    struct class_146216120 *v7;
    struct s_144c9c830_36 *v8;
    uint64_t v12, v13, v14;
    bool v15;
    uint128_t v16;
    struct s_144c9c830_37 *v18;
    uint8_t local_7b[2];
    uint8_t local_70[60];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144c9c830_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return;
    }
    sub_144c9c6d0((uint8_t)this->f0x18_32, ((struct s_1410f21a0_0 *)(local_7b)), v1);
    v3 = (struct s_143c84d30_3 *)sub_144eb7510(((struct s_14019bd30_0 *)(v2->f0x650_64)), 7);
    if ((uint8_t)sub_143c84d30(*(uint8_t *)local_7b, *(uint8_t *)&local_7b[1], v1, v3) == 0) {
        return;
    }
    sub_143c84f40(local_7b, a2, a3);
    if (a3 != NULL) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0 && *(uint8_t *)local_7b == 0) {
            sub_14332f8f0(a3, a2);
        }
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v4 = (void *)a5;
    v5 = (struct s_144c9c830_34 *)VCALL(v4, 51)(v4, a4, a2);
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0xd0_32 & 0x7ff) != 1) {
        return;
    }
    v6 = (struct s_141aed920_0 *)sub_143c84dc0(local_7b, a2, v5);
    v7 = (struct class_146216120 *)sub_140871a00();
    if (v7 == NULL) {
        if (v6 == NULL) {
            return;
        }
        sub_141aed920(v6);
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = ((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32;
        v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
        v12 = v8->f0x20_64;
        v8->f0x10_32 = v8->f0x10_32 - 1;
        v13 = v11 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
            v14 = v8->f0x20_64;
            v15 = v12 == v14;
            v8->f0x20_64 = v15 ? (v12 & 0xffffffff00000000) + v13 + 0x100000000 : v14;
            if (v12 != v14) {
                v12 = v15 ? v12 : v14;
            } else {
                break;
            }
        }
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v6);
        }
    } else {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v16 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_70[32] = v16;
        *(ptr_u *)local_70 = local_70;
        *(uint32_u *)&local_70[8] = 0;
        *(uint32_u *)&local_70[24] = 0;
        *(uint8_t *)&local_70[28] = 0;
        *(uint64_u *)&local_70[16] = 0xffffffff00000000;
        *(uint32_u *)&local_70[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
        ((struct class_146216120 *)(v7))->ctor((uint32_t)((int32_t)(v5->f0xd0_32 << 14) >> 28), ((struct s_1400016d0_33 *)(v6)), (__clobbered_r9 & 0xffffffffffffff00) | 1, (uint32_t)(((uint64_t)*(uint8_t *)local_7b << 2) + 463), ((uint64_t)(local_70)), 0, 0, 0);
        if (*(uint8_t *)local_7b != 1) {
            v5->f0xb2a_8 = v5->f0xb2a_8 | 1;
        } else {
            v5->f0xb29_8 = v5->f0xb29_8 | 0x80;
        }
        v17 = a2->f0x9c_32;
        v18 = (struct s_144c9c830_37 *)sub_144f12500(v17);
        if (v18 == NULL) {
            v19 = v17;
        } else {
            v18->f0x21b_8 = v18->f0x21b_8 | 4;
            v19 = a2->f0x9c_32;
        }
        sub_144c8d870(v19);
        sub_140871790(a2->f0x9c_32, v7);
    }
    return;
}
