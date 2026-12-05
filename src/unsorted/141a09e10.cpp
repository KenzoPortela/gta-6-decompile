#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a09e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140090e10.h"
#include "unsorted/140155e40.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ad260.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e7620.h"
#include "unsorted/140321750.h"
#include "unsorted/140374e20.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14061ad70.h"
#include "unsorted/140e28840.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1415d9d80.h"
#include "unsorted/141968c60.h"
#include "unsorted/141a0a560.h"
#include "unsorted/141a0a670.h"
#include "unsorted/141a0aa90.h"
#include "unsorted/144b5d850.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f340.h"
#include "unsorted/1452e3a20.h"
#include "unsorted/145418c10.h"
#include "unsorted/1454c5750.h"
#include "unsorted/145805ea0.h"
#include "unsorted/145dac6e0.h"

int8_t sub_141a09e10(struct class_1463fc300 *a1, struct s_141a09e10_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_141a09e10_32 *v1;
    struct s_141a09e10_33 *v2;
    uint128_t v3, v4, v5, v8, v11, v12, v15;
    struct s_141a09e10_34 *v6;
    uint64_t v7;
    struct s_141a09e10_35 *v9;
    uint32_t v10;
    float v13, v14, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141a09e10_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 != NULL && (int8_t)v1->f0x5d_8 < 0) {
        return 0;
    }
    v2 = (struct s_141a09e10_33 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v3 = v_fsub32x4(*(uint128_t *)a2, local_78);
    ((void (*)(FD_ANYARGS))sub_141a0a050)(a1,   &v4);
    ((void (*)(FD_ANYARGS))sub_141a0a080)(a1,   &v5);
    v6 = (struct s_141a09e10_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v6 != NULL && (v6->f0x2f_8 & 2) != 0) {
        v5 = 0x7f7fffff;
    }
    v7 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v7 == 0) {
        v8 = atan2f(v2->f0x44_32, v2->f0x54_32);
    } else {
        v9 = (struct s_141a09e10_35 *)sub_144ecfea0(((void *)(v7)));
        v10 = v9->f0x10_32;
        local_a8 = *(uint128_t *)v9;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v10, 1,   &v8);
    }
    v11 = v_fmul32x4(v3, v3);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v4) * as_f32((uint32_t)v4))) {
        v12 = v_shuffle64x2(v3, v3, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) > *(float_u *)&g_149dc5cd0)) {
            v13 = as_f32((uint32_t)v8) - as_f32((uint32_t)a3);
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v13, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            if (!(as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v15, as_u32(v16 * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v5))) {
                return 0;
            }
        }
    }
    if ((int32_t)(a2->f0x0_32 & 0x7fffffff) > 2139095039 || (int32_t)(a2->f0x4_32 & 0x7fffffff) > 2139095039 || (int32_t)(a2->f0x8_32 & 0x7fffffff) > 2139095039) {
        sub_140e35c00(a1);
    } else {
        local_88 = *(uint128_t *)a2;
        sub_141a0a0b0(a1, &local_88, a3, a4);
    }
    return 1;
}

void sub_141a0a050(struct class_1463fc300 *a1)
{
    (void)(sub_1454c5750(((struct s_140321750_0 *)(a1))) == 0);
    return;
}

void sub_141a0a080(struct class_1463fc300 *a1)
{
    (void)(sub_1454c5750(((struct s_140321750_0 *)(a1))) == 0);
    return;
}

void sub_141a0a0b0(struct class_1463fc300 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint16_t v1, v17;
    uint8_t v2, v5;
    uint64_t v3, v8, v9, v10, v12;
    uint128_t v4;
    struct s_141a0a670_2 *v6;
    struct s_141a0a0b0_32 *v7;
    bool v11;
    void *v13, *v14, *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[88];
    uint8_t local_90[20];
    uint64_t local_78;

    local_108 = *(uint128_t *)a2;
    if (a4 == 1) {
        sub_1415da360(a1, &local_108, a3);
    }
    v1 = a1->f0x110_16;
    v2 = (uint32_t)(a1->f0x598_64 >> 49) & 1;
    sub_141322380(((struct s_140341340_1 *)(local_f8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_141a0a560(((struct s_141a0a560_0 *)(local_e8)), &local_108, a3, ((struct s_140007b80_0 *)(local_f8)));
    v3 = a1->f0x6c0_64;
    v4 = sub_141a0a2e0(a1);
    v5 = a1->f0x59c_32 & 1;
    v6 = (struct s_141a0a670_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    sub_141a0a670(((struct s_141a0a670_0 *)(local_e8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v6, v1, v5, v2, ((uint64_t)(((char *)((void *)a1)) + 1388)), (uint32_t)v4, v3);
    a1->f0x580_32 = 0x7f7fffff;
    sub_141a0a420(a1, ((struct s_141a0a420_1 *)(local_e8)));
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
            ((struct class_1466dc680 *)((struct class_1466dc680 *)v14))->ctor(((struct s_141a0aa90_1 *)(local_e8)));
            v15 = (void *)a1->f0x538_64;
            if (v15 != NULL) {
                sub_144b5e4b0(((struct class_1466dc680 *)(v14)), ((struct s_1400016d0_33 *)(VCALL(v15, 4)(v15))));
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v14)), 0);
            sub_141a0a350(((struct s_141a0a350_0 *)(v14)));
            v16 = (struct s_1450cb0e0_0 *)local_78;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, &local_78);
            }
            local_78 = 0;
            v17 = *(uint16_u *)&local_90[18];
            if (v17 != 0) {
                sub_140155e40(((void *)(*(uint64_u *)&local_90[8])), v17);
            }
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_90));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, local_90);
            }
            return;
        }
        v8 = v11 ? v8 : v10;
    }
    __trap("bp");
}

float sub_141a0a2e0(struct class_1463fc300 *a1)
{
    float v1;
    uint32_t v2;
    struct s_141a0a2e0_32 *v3;

    v1 = a1->f0x580_f32;
    if (v1 != 3.4028235e38f) {
        v2 = as_u32(v1);
    } else if ((a1->f0x59c_8 & 4) != 0) {
        v3 = (struct s_141a0a2e0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_145805ea0(((struct s_140001440_32 *)(v3))) != 0) {
            return atan2f(v3->f0x44_32, v3->f0x54_32);
        }
        v2 = 0xbf800000;
    } else {
        v2 = 0xbf800000;
    }
    return as_f32(v2);
}

void sub_141a0a350(struct s_141a0a350_0 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    uint128_t v3;
    void *v4;
    struct s_14047f650_0 *v5;
    struct s_141a0a350_32 *v6;

    v1 = (struct s_14529f360_0 *)sub_141a0a3f0(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x160_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = *(uint32_u *)(g_14a950bc0 + ((uint64_t)((v2 >> 10) & 1) << 2));
    } else {
        v3 = *(uint32_u *)&g_14a950bbc;
    }
    v4 = ((char *)((void *)a1)) + 600;
    sub_145dac6e0(v1, v3, ((struct class_1461bf888 *)(v4)));
    a1->f0x160_8 = a1->f0x160_8 & 0xf7;
    v5 = (struct s_14047f650_0 *)sub_145418c10(v1, ((struct class_1461bf888 *)(v4)));
    if (v5 != NULL) {
        v6 = (struct s_141a0a350_32 *)sub_14047f650(v5, 0xffffffff);
        if (v6 != NULL) {
            v6->f0x2fd_8 = 1;
        }
    }
    return;
}

uint64_t sub_141a0a3f0(uint64_t a1)
{
    struct s_141a0a3f0_32 *v1;

    v1 = (struct s_141a0a3f0_32 *)sub_1415da190(((void *)(a1)));
    if (v1 != NULL) {
        return sub_144dd79f0(v1->f0x9c_32);
    }
    return 0;
}

void sub_141a0a420(struct class_1463fc300 *a1, struct s_141a0a420_1 *a2)
{
    uint64_t v1, v3;
    struct s_141a0a420_32 *v2;

    v1 = a1->f0x598_64;
    if ((v1 >> 33) & 1) {
        a2->f0x40_8 = a2->f0x40_8 | 0x80;
    }
    if ((int32_t)v1 < 0) {
        a2->f0x40_8 = a2->f0x40_8 | 0x10;
    }
    v2 = (struct s_141a0a420_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (a2->f0x90_8 == 0) {
        a2->f0x90_8 = a1->f0x198_8;
    }
    if (v2 != NULL && (v2->f0x56_8 & 4) != 0) {
        a1->f0xb72_8 = a1->f0xb72_8 | 8;
    }
    if ((a1->f0xb72_8 & 8) != 0) {
        a2->f0x41_8 = a2->f0x41_8 | 2;
    }
    if ((a1->f0xb73_8 & 8) != 0) {
        a2->f0x41_8 = a2->f0x41_8 | 0x80;
    }
    if ((uint8_t)sub_141a0a500(a1) != 0) {
        a2->f0x41_8 = a2->f0x41_8 | 0x40;
    }
    v3 = a1->f0x598_64;
    if ((v3 >> 24) & 1) {
        a2->f0x41_8 = a2->f0x41_8 | 8;
    }
    if ((v3 >> 25) & 1) {
        a2->f0x41_8 = a2->f0x41_8 | 0x10;
    }
    if ((v3 >> 34) & 1) {
        if (a2->f0x30_f32 >= 0.0f) {
            a2->f0x42_8 = a2->f0x42_8 | 4;
        }
    }
    return;
}

int32_t sub_141a0a500(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_141a0a500_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xb73_8 & 2) != 0) {
        return v1;
    }
    v2 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 70) & 0x40) != 0 || (*(uint8_t *)(v2 + 210) & 0x40) != 0) {
            return v1;
        }
    }
    v3 = (struct s_141a0a500_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v3 == NULL || (v3->f0x71_8 & 0x20) == 0) {
        v1 = 0;
    }
    return v1;
}
