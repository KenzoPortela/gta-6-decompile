#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249b950.h"
#include "unsorted/140004380.h"
#include "unsorted/1400049b0.h"
#include "unsorted/140006410.h"
#include "unsorted/140048a30.h"
#include "unsorted/140048b50.h"
#include "unsorted/140048c90.h"
#include "unsorted/1400fd870.h"
#include "unsorted/140164010.h"
#include "unsorted/14027ce40.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140979bc0.h"
#include "unsorted/14186c7b0.h"
#include "unsorted/141936dd0.h"
#include "unsorted/141962470.h"
#include "unsorted/141964780.h"
#include "unsorted/141a1a0e0.h"
#include "unsorted/141b6a7f0.h"
#include "unsorted/141d75520.h"
#include "unsorted/141f7a220.h"
#include "unsorted/141f7a390.h"
#include "unsorted/142493550.h"
#include "unsorted/14274bf20.h"
#include "unsorted/1428c8700.h"
#include "unsorted/14497e420.h"
#include "unsorted/14497ebd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1451d2260.h"
#include "unsorted/145204e60.h"
#include "unsorted/145647140.h"

void sub_14249b950(struct s_14249b950_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    void *v1;
    uint64_t v2, v3, v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    __chkstk();
    local_38 = (uint64_t)&local_38 - (((uint64_t)(uint32_t)(a3 * 3) + 15) & 0xfffffffffffffff0);
    if (a1->f0x98_32 >= a1->f0x78_32) {
        return;
    }
    if ((uint32_t)a3 == 0) {
        for (;;) {
            sub_144980ae0(a1);
            if (a1->f0x98_32 >= a1->f0x78_32) {
                return;
            }
        }
    }
    do {
        sub_144980ae0(a1);
        v1 = (void *)local_38;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 3;
            *(uint32_u *)(((char *)(a2)) + ((uint32_t)v3 & 0xfffffffc)) = ((uint32_t)*(uint8_t *)(((char *)(v1)) + (uint32_t)(v2 + 2)) << 16) | *(uint8_t *)(((char *)(v1)) + (uint32_t)v2) | ((uint32_t)*(uint8_t *)(((char *)(v1)) + (uint32_t)(v2 + 1)) << 8) | 0xff000000;
            v2 = v4;
            v3 = v3 + 4;
        } while ((uint64_t)(uint32_t)a3 * 3 != v2);
        a2 = ((char *)(a2)) + a4;
    } while (a1->f0x98_32 < a1->f0x78_32);
    return;
}

int32_t sub_14249ba40(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3;
    void *v2;
    uint8_t local_478[32];
    uint64_t local_458;
    uint8_t local_398[256];
    uint8_t local_298[56];

    sub_144981f60(((struct s_144981f60_0 *)(&local_458)));
    *(ptr_u *)local_298 = &local_458;
    local_458 = (uint64_t)sub_14249bb10;
    v1 = (uint32_t)__intrinsic_setjmp(local_398, local_478);
    if (v1 == 0) {
        v2 = (void *)a5;
        sub_14497e420(((struct s_14497e420_0 *)(local_298)));
        sub_14249bb40(((struct s_14249bb40_0 *)(local_298)), ((uint64_t)(a1)), a2);
        sub_1449805a0(((struct s_141a1a0e0_0 *)(local_298)));
        *(uint32_u *)a4 = *(uint32_u *)&local_298[52];
        v3 = *(uint32_u *)&local_298[48];
        *(uint32_u *)a3 = v3;
        *(uint32_u *)v2 = v3 << 2;
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_298)));
    return (a2 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

void sub_14249bb10(void *a1)
{
    void *v1;
    uint8_t local_d8[208];

    v1 = *(ptr_u *)a1;
    VTCALL(v1, 3)(a1, local_d8);
    longjmp(((char *)(v1)) + 192, 1);
}

void sub_14249bb40(struct s_14249bb40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14249bb40_32 *v1, *v2;

    v1 = (struct s_14249bb40_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = (struct s_14249bb40_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 96);
        a1->f0x28_64 = (uint64_t)v2;
        v2->f0x50_64 = VCALL(&a1->f0x8_64, 0)(a1, 0, 4096);
        v1 = (struct s_14249bb40_32 *)a1->f0x28_64;
    }
    v1->f0x10_64 = (uint64_t)sub_14249bbf0;
    v1->f0x18_64 = (uint64_t)sub_14249bc00;
    v1->f0x20_64 = (uint64_t)sub_14249bcc0;
    v1->f0x28_64 = (uint64_t)sub_144980b90;
    v1->f0x30_64 = (uint64_t)sub_140004380;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = a2;
    v1->f0x48_64 = a3;
    *(uint128_u *)v1 = 0;
    return;
}

void sub_14249bbf0(struct s_14249bbf0_0 *a1)
{
    *(uint8_t *)(a1->f0x28_64 + 88) = 1;
    return;
}

int8_t sub_14249bc00(struct s_14249bc00_0 *a1)
{
    struct s_14249bc00_32 *v1;
    struct s_1451d2260_0 *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5;

    v1 = (struct s_14249bc00_32 *)a1->f0x28_64;
    v2 = (struct s_1451d2260_0 *)v1->f0x38_64;
    if (v2 == NULL) {
        v3 = (void *)v1->f0x40_64;
        if (v3 == NULL) goto L_b5;
        v4 = v1->f0x48_64;
        v5 = v4 < 4096 ? v4 : 4096;
        memcpy(((void *)(v1->f0x50_64)), v3, v5);
        v1->f0x48_64 = v1->f0x48_64 - v5;
        v1->f0x40_64 = v1->f0x40_64 + v5;
    } else {
        v5 = (int32_t)sub_1451d2260(v2, ((void *)(v1->f0x50_64)), 4096);
    }
    if (v5 == 0) {
    L_b5:
        if (v1->f0x58_8 != 0) {
            v6 = (void *)a1->f0x0_64;
            *(uint32_u *)(((char *)(v6)) + 40) = 42;
            VTCALL(v6, 0)(a1);
        }
        v7 = (void *)a1->f0x0_64;
        *(uint32_u *)(((char *)(v7)) + 40) = 120;
        VTCALL(v7, 1)(a1, 0xffffffff);
        *(uint8_t *)v1->f0x50_64 = 255;
        *(uint8_t *)(v1->f0x50_64 + 1) = 217;
        v5 = 2;
    }
    v1->f0x0_64 = v1->f0x50_64;
    v1->f0x8_64 = v5;
    v1->f0x58_8 = 0;
    return 1;
}

void sub_14249bcc0(struct s_14249bcc0_0 *a1, int32_t a2)
{
    struct s_14249bcc0_32 *v1;
    int32_t v2, v4;
    uint64_t v3, v5;

    if (a2 >= 1) {
        v1 = (struct s_14249bcc0_32 *)a1->f0x28_64;
        v2 = a2;
        v3 = v1->f0x8_64;
        if ((int32_t)v3 < a2) {
            for (;;) {
                v4 = v2 - (uint32_t)v3;
                sub_14249bc00(a1);
                v3 = v1->f0x8_64;
                if (v4 > (int32_t)v3) {
                    v2 = v4;
                } else {
                    v2 = v4;
                    break;
                }
            }
        }
        v5 = v2;
        v1->f0x0_64 = v1->f0x0_64 + v5;
        v1->f0x8_64 = v3 - v5;
    }
    return;
}

int32_t sub_14249bd10(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14249bd70_0 *v1;

    v1 = (struct s_14249bd70_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("jpg")), 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14249bd70(v1, a2, a3, a4);
}

int32_t sub_14249bd70(struct s_14249bd70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (uint32_t)sub_140048a50(((void *)(a1->f0x0_64)), a1->f0x8_64);
    v2 = (void *)sub_144f97130((int64_t)v1);
    v3 = sub_1451d2260(a1, v2, (uint32_t)v1);
    sub_140048b50(a1);
    if ((uint32_t)v3 != (uint32_t)v1) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_14249ba40(v2, (int64_t)v1, a2, a3, a4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return v4;
}

uint64_t sub_14249be00(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14249be60_0 *v1;

    v1 = (struct s_14249be60_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("jpg")), 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14249be60(v1, a2, a3, a4);
}

uint64_t sub_14249be60(struct s_14249be60_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (uint32_t)sub_140048a50(((void *)(a1->f0x0_64)), a1->f0x8_64);
    v2 = (void *)sub_144f97130((int64_t)v1);
    v3 = sub_1451d2260(a1, v2, (uint32_t)v1);
    sub_140048b50(a1);
    if ((uint32_t)v3 != (uint32_t)v1) {
        v4 = 0;
    } else {
        v4 = sub_14249bef0(v2, (int64_t)v1, a2, a3, a4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return v4;
}

uint64_t sub_14249bef0(void *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6;
    uint8_t local_528[80];
    uint64_t local_4d8;
    uint8_t local_418[264];
    uint8_t local_310[560];
    uint8_t local_b8[37];
    uint128_t local_88;
    uint8_t local_6e[14];
    uint32_t local_60;
    uint32_t local_5c;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a5;
    local_60 = a4;
    local_5c = v1;
    sub_144981f60(((struct s_144981f60_0 *)(&local_4d8)));
    *(ptr_u *)local_310 = &local_4d8;
    local_4d8 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_418, local_528)   == 0) {
        sub_14497e420(((struct s_14497e420_0 *)(local_310)));
        sub_14249bb40(((struct s_14249bb40_0 *)(local_310)), ((uint64_t)(a1)), a2);
        sub_1449805a0(((struct s_141a1a0e0_0 *)(local_310)));
        sub_14249c110(*(uint32_u *)(*(uint64_u *)&local_310[8] + 92), ((struct s_144981920_1 *)(*(uint64_u *)&local_310[552])));
        v2 = sub_14249c120(*(uint32_u *)&local_310[48], *(uint32_u *)&local_310[52], &local_60, &local_5c);
        *(uint32_u *)&local_310[68] = 1;
        *(uint32_u *)&local_310[72] = v2;
        sub_144983410(((struct s_144980910_0 *)(local_310)));
        v3 = local_60;
        if (v3 == *(uint32_u *)&local_310[116]) {
            v4 = local_5c;
            if (v4 == *(uint32_u *)&local_310[120]) {
                *(uint128_t *)local_b8 = 0;
                *(ptr_u *)&local_b8[16] = a3;
                *(uint64_u *)&local_b8[24] = (v3 * v4) << 2;
                *(uint32_u *)&local_b8[32] = 0;
                *(uint8_t *)&local_b8[36] = 0;
                v5 = ((uint32_t)sub_144d9f3c0(28) >> 3) * v3;
                sub_144980910(((struct s_144980910_0 *)(local_310)));
                sub_14249b950(((struct s_14249b950_0 *)(local_310)), a3, v3, v5);
                sub_144980860(((struct s_141a1a0e0_0 *)(local_310)));
                sub_14186c7b0(((struct s_14186c7c0_0 *)(local_310)));
                local_88 = 0;
                sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 28, (uint16_t)v3, (uint16_t)v4, 1, 0, 0, 1, 1);
                *(uint128_u *)&local_528[64] = 0;
                v6 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_6e)), 1, 2, ((uint64_t)(local_b8)), 8, 2, ((uint64_t)(&local_88)), *(uint64_u *)&local_528[64], __unset(stack_50));
                return v6;
            }
        }
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_310)));
    return 0;
}

void sub_14249c110(uint32_t a1, struct s_144981920_1 *a2)
{
    sub_144981920(a1, a2); return;
}

int32_t sub_14249c120(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9;
    int64_t v6;

    v1 = *(uint32_u *)a3;
    v2 = *(uint32_u *)a4;
    if (((v2 > a2) | (v1 > a1)) != 0) {
        v3 = a1;
        v4 = a2;
        v5 = 1;
    } else {
        v6 = sub_141964780(a1, v1);
        v7 = (uint32_t)sub_141964780(a2, v2);
        v8 = (uint32_t)sub_14249c1b0((uint32_t)v6 <= v7 ? v7 : (uint32_t)v6);
        v9 = v8 < 8 ? v8 : 8;
        v3 = (uint32_t)sub_141964780(a1, v9);
        v4 = (uint32_t)sub_141964780(a2, v9);
        v5 = v9;
    }
    *(uint32_u *)a3 = v3;
    *(uint32_u *)a4 = v4;
    return v5;
}

uint32_t sub_14249c1b0(uint32_t a1)
{
    uint32_t v1;

    v1 = 1;
    for (;;) {
        if (v1 < a1) {
            v1 = v1 << 1;
        } else {
            break;
        }
    }
    return v1;
}

int32_t sub_14249c1c0(struct s_14249c220_0 *a1, uint64_t a2)
{
    struct s_140048b50_0 *v1;
    uint32_t v2;

    v1 = (struct s_140048b50_0 *)sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), 0, ((void *)("jpg")));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14249c220(a1, v1, a2) != 0;
        sub_140048b50(v1);
    }
    return v2;
}

uint64_t sub_14249c220(struct s_14249c220_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v27, v28,
        v29, v30, v32, v34;
    uint32_t v3;
    uint16_t v4;
    uint8_t v5;
    void *v8, *v16, *v22, *v31;
    float v24, v25, v26;
    struct s_14249c220_32 *v33;
    uint64_t local_488;
    uint8_t local_3c8[264];
    uint8_t local_2c0[292];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a1->f0x18_64 == 0) {
        return 0;
    }
    *(ptr_u *)local_c8 = (void *)&g_146202d60;
    if (a3 == 0) {
        ((struct class_146202d60 *)(local_c8))->sub_141f7a220(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 8)));
        a3 = (uint64_t)local_c8;
    }
    sub_144981f60(((struct s_144981f60_0 *)(&local_488)));
    *(ptr_u *)local_2c0 = &local_488;
    local_488 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_3c8, &local_488)   == 0) {
        sub_141b6a7f0(((struct s_141b6a7f0_0 *)(local_2c0)));
        *(ptr_u *)&local_c8[40] = a2;
        sub_141f7a390(((struct s_141f7a390_0 *)(local_2c0)), ((uint64_t)(a2)));
        *(uint32_u *)&local_2c0[60] = 2;
        sub_141936dd0(((struct s_141936dd0_0 *)(local_2c0)));
        *(uint64_u *)&local_2c0[48] = v_zext16to32x4(a1->f0x8_64);
        *(uint32_u *)&local_2c0[56] = 3;
        *(uint32_u *)&local_2c0[72] = 8;
        sub_141936ec0(((struct s_141936dd0_0 *)(local_2c0)), 90);
        sub_141962470(((struct s_141962470_0 *)(local_2c0)));
        v1 = (uint32_t)((uint64_t)a1->f0x8_16 * 3 + 15) & 0xfffffff0;
        __chkstk();
        v2 = (uint64_t)&local_488 - v1;
        v3 = *(uint32_u *)&local_2c0[288];
        *(uint64_u *)&local_98[24] = v2;
        if (v3 < *(uint32_u *)&local_2c0[52]) {
            do {
                v4 = a1->f0x8_16;
                v5 = a1->f0xf_8;
                if (v5 == 28) {
                    if (v4 == 0) goto continue_b26;
                    v6 = 0;
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)a3;
                        v9 = a1->f0x18_64;
                        v10 = *(uint32_u *)&local_2c0[288];
                        *(uint32_u *)(v2 - 16) = 0;
                        v11 = v9 + VTCALL(v8, 2)(a3, (uint32_t)v7, v10, 0);
                        v7 = v7 + 1;
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v6) = *(uint8_t *)v11;
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v6 + 1) = *(uint8_t *)(v11 + 1);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v6 + 2) = *(uint8_t *)(v11 + 2);
                        v6 = v6 + 3;
                    } while (v7 < a1->f0x8_16);
                } else if (v5 == 24) {
                    if (v4 == 0) goto continue_b26;
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = a1->f0x18_64;
                        v15 = *(uint32_u *)&local_2c0[288];
                        v16 = *(ptr_u *)a3;
                        *(uint32_u *)(v2 - 16) = 0;
                        v17 = v14 + VTCALL(v16, 2)(a3, (uint32_t)v12, v15, 0);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v13) = (uint8_t)(*(uint32_u *)v17 >> 2);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v13 + 1) = (uint8_t)(*(uint32_u *)v17 >> 12);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v13 + 2) = (uint8_t)(*(uint32_u *)v17 >> 22);
                        v12 = v12 + 1;
                        v13 = v13 + 3;
                    } while (v12 < a1->f0x8_16);
                } else if (v5 != 21) {
                    if (v4 == 0) goto continue_b26;
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = a1->f0x18_64;
                        v21 = *(uint32_u *)&local_2c0[288];
                        v22 = *(ptr_u *)a3;
                        *(uint32_u *)(v2 - 16) = 0;
                        v23 = VTCALL(v22, 2)(a3, (uint32_t)v18, v21, 0);
                        sub_14027d780(((struct s_14027d780_0 *)(local_98)), ((void *)(v20 + v23)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xf_8, 2);
                        v24 = *(float_u *)local_98;
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v19) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24) * 255.0f)));
                        v25 = *(float_u *)&local_98[4];
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v19 + 1) = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25) * 255.0f)));
                        v26 = *(float_u *)&local_98[8];
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v19 + 2) = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26) * 255.0f), 0, 32))));
                        v18 = v18 + 1;
                        v19 = v19 + 3;
                    } while (v18 < a1->f0x8_16);
                } else {
                    if (v4 == 0) goto continue_b26;
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = a1->f0x18_64;
                        v30 = *(uint32_u *)&local_2c0[288];
                        v31 = *(ptr_u *)a3;
                        *(uint32_u *)(v2 - 16) = 0;
                        v32 = v29 + VTCALL(v31, 2)(a3, (uint32_t)v27, v30, 0);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v28) = (uint8_t)(*(uint32_u *)v32 >> 22);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v28 + 1) = (uint8_t)(*(uint32_u *)v32 >> 12);
                        *(uint8_t *)(*(uint64_u *)&local_98[24] + v28 + 2) = (uint8_t)(*(uint32_u *)v32 >> 2);
                        v27 = v27 + 1;
                        v28 = v28 + 3;
                    } while (v27 < a1->f0x8_16);
                }
            continue_b26:
                sub_1400fd870(((struct s_1400fd870_0 *)(local_2c0)));
            } while (*(uint32_u *)&local_2c0[288] < *(uint32_u *)&local_2c0[52]);
        }
        sub_141a1a0e0(((struct s_141a1a0e0_0 *)(local_2c0)));
        sub_14186c7b0(((struct s_14186c7c0_0 *)(local_2c0)));
        v33 = ((struct s_1400049b0_16 *)(*(ptr_u *)&local_c8[40]));
        v34 = ((uint64_t)(sub_1428ca230(((void *)(v33->f0x18_64)), v33->f0x20_32)));
        return v34;
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_2c0)));
    return 0;
}

uint64_t sub_14249c710(struct s_14249c710_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v7, v9, v10, v11, v12, v14;
    uint32_t v2, v3, v5, v6;
    void *v8;
    struct s_14249c710_32 *v13;
    uint64_t local_438;
    uint8_t local_378[256];
    uint8_t local_278[292];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x18_64;
    *(uint32_u *)&local_80[52] = a3;
    if (v1 == 0) {
        return 0;
    }
    *(ptr_u *)local_80 = (void *)&g_146202d60;
    ((struct class_146202d60 *)(local_80))->sub_141f7a220(((struct s_140317be0_1 *)(((char *)((void *)a1)) + 8)));
    sub_144981f60(((struct s_144981f60_0 *)(&local_438)));
    *(ptr_u *)local_278 = &local_438;
    local_438 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_378, &local_438)   == 0) {
        v2 = a5;
        v3 = a6;
        sub_141b6a7f0(((struct s_141b6a7f0_0 *)(local_278)));
        *(ptr_u *)&local_80[40] = a2;
        sub_141f7a390(((struct s_141f7a390_0 *)(local_278)), ((uint64_t)(a2)));
        *(uint32_u *)&local_278[60] = 2;
        sub_141936dd0(((struct s_141936dd0_0 *)(local_278)));
        *(uint32_u *)&local_278[48] = v2;
        *(uint32_u *)&local_278[52] = v3;
        *(uint32_u *)&local_278[56] = 3;
        *(uint32_u *)&local_278[72] = 8;
        sub_141936ec0(((struct s_141936dd0_0 *)(local_278)), 90);
        sub_141962470(((struct s_141962470_0 *)(local_278)));
        __chkstk();
        v4 = (uint64_t)&local_438 - (((uint64_t)(v2 * 3) + 15) & 0xfffffffffffffff0);
        v5 = *(uint32_u *)&local_278[288];
        *(uint64_u *)&local_80[56] = v4;
        if (v5 < *(uint32_u *)&local_278[52]) {
            if (v2 == 0) {
                do {
                    sub_1400fd870(((struct s_1400fd870_0 *)(local_278)));
                } while (*(uint32_u *)&local_278[288] < *(uint32_u *)&local_278[52]);
            } else {
                do {
                    if (a1->f0xf_8 != 28) goto continue_b10;
                    v6 = *(uint32_u *)&local_80[52];
                    v7 = 0;
                    do {
                        v8 = *(ptr_u *)local_80;
                        v9 = *(uint32_u *)&local_278[288] + a4;
                        *(uint32_u *)(v4 - 16) = 0;
                        v10 = VTCALL(v8, 2)(local_80, v6, v9, 0);
                        v11 = a1->f0x18_64 + v10;
                        *(uint8_t *)(*(uint64_u *)&local_80[56] + (uint32_t)v7) = *(uint8_t *)v11;
                        *(uint8_t *)(*(uint64_u *)&local_80[56] + ((uint32_t)v7 + 1)) = *(uint8_t *)(v11 + 1);
                        v12 = v7 + 3;
                        *(uint8_t *)(*(uint64_u *)&local_80[56] + ((uint32_t)v7 + 2)) = *(uint8_t *)(v11 + 2);
                        v6 = v6 + 1;
                        v7 = v12;
                    } while ((uint64_t)v2 * 3 != v7);
                continue_b10:
                    sub_1400fd870(((struct s_1400fd870_0 *)(local_278)));
                } while (*(uint32_u *)&local_278[288] < *(uint32_u *)&local_278[52]);
            }
        }
        sub_141a1a0e0(((struct s_141a1a0e0_0 *)(local_278)));
        sub_14186c7b0(((struct s_14186c7c0_0 *)(local_278)));
        v13 = ((struct s_1400049b0_16 *)(*(ptr_u *)&local_80[40]));
        v14 = ((uint64_t)(sub_1428ca230(((void *)(v13->f0x18_64)), v13->f0x20_32)));
        return v14;
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_278)));
    return 0;
}

uint64_t sub_14249c9c0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140048b50_0 *v1;

    v1 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a1, ((void *)("jpg")), 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14249ca20(v1, a2, a3, a4, a5, a6, a7, a8, a9);
}

uint64_t sub_14249ca20(struct s_140048b50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v7, v14, v15, v18, v23, v24, v27, v28;
    void *v2, *v17, *v19, *v21, *v22, *v26, *v37;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v13, v16, v20, v25, v29, v30, v32, v33, v34, v35, v36, v38,
        v39;
    int32_t v5;
    uint16_t v31;
    uint64_t local_4f8;
    uint8_t local_438[264];
    uint8_t local_330[560];
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_96[62];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a5;
    *(uint32_u *)local_58 = a4;
    if (a2 == 0) {
        sub_140048b50(a1);
        return 0;
    }
    v2 = (void *)a6;
    if (v2 == NULL) {
        sub_140048b50(a1);
        return 0;
    }
    if (((a4 > 3) & (v1 > 3)) == 0) {
        sub_140048b50(a1);
        return 0;
    }
    v3 = a7;
    if (a4 << 4 > v3) {
        sub_140048b50(a1);
        return 0;
    }
    v4 = a8;
    if (v4 == 0) {
        sub_140048b50(a1);
        return 0;
    }
    *(ptr_u *)&local_96[54] = a1;
    *(uint64_u *)&local_58[16] = a2;
    sub_144981f60(((struct s_144981f60_0 *)(&local_4f8)));
    *(ptr_u *)local_330 = &local_4f8;
    local_4f8 = (uint64_t)sub_14249bb10;
    if ((uint32_t)__intrinsic_setjmp(local_438, &local_4f8)   == 0) {
        v5 = a4 & 0xfffffffc;
        sub_14497e420(((struct s_14497e420_0 *)(local_330)));
        sub_14249d050(((struct s_14249d050_0 *)(local_330)), *(uint64_u *)&local_96[54]);
        sub_1449805a0(((struct s_141a1a0e0_0 *)(local_330)));
        sub_14249c110(*(uint32_u *)(*(uint64_u *)&local_330[8] + 92), ((struct s_144981920_1 *)(*(uint64_u *)&local_330[552])));
        v6 = sub_14249c120(*(uint32_u *)&local_330[48], *(uint32_u *)&local_330[52], local_58, &a5);
        *(uint32_u *)&local_330[68] = 1;
        *(uint32_u *)&local_330[72] = v6;
        sub_144983410(((struct s_144980910_0 *)(local_330)));
        if ((uint32_t)v5 == (*(uint32_u *)&local_330[116] & 0xfffffffc) && *(uint32_u *)&local_330[120] == v1) {
            v7 = v5 << 2;
            *(uint32_u *)&local_58[12] = v7 >> 3;
            sub_144980910(((struct s_144980910_0 *)(local_330)));
            v8 = ((uint64_t)(*(uint32_u *)local_58 * 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v9 = (uint64_t)&local_4f8 - v8;
            *(uint32_u *)&local_96[42] = v5;
            *(uint32_u *)&local_58[8] = v7;
            *(uint64_u *)&local_96[46] = v9;
            if (*(uint32_u *)&local_330[152] >= v1) {
                v10 = *(uint64_u *)&local_58[16];
                v11 = a3;
                v12 = v10;
            } else {
                v13 = a3;
                v12 = *(uint64_u *)&local_58[16];
                *(uint64_u *)&local_96[14] = v13;
                *(uint32_u *)&local_58[4] = v7 >> 1;
                *(uint64_u *)&local_96[30] = v3;
                *(uint64_u *)&local_96[22] = v13 + v12;
                if (v5 < 1) {
                    v14 = 1;
                    do {
                        sub_144980ae0(((struct s_14249b950_0 *)(local_330)));
                        if (((uint8_t)v14 & 3) == 0) {
                            if (v12 < *(uint64_u *)&local_96[22]) {
                                v15 = *(uint32_u *)&local_58[12];
                                v16 = *(uint32_u *)&local_58[8];
                                *(uint32_u *)(v9 - 16) = 1;
                                sub_14274d260(v12, v2, v15, v16, __unset(stack_28));
                            }
                            v12 = (v14 >> 2) * *(uint32_u *)&local_58[4] + *(uint64_u *)&local_58[16];
                            memset(v2, 0, *(uint64_u *)&local_96[30]);
                        }
                        v14 = v14 + 1;
                    } while (*(uint32_u *)&local_330[152] < v1);
                    v11 = *(uint64_u *)&local_96[14];
                    v10 = *(uint64_u *)&local_58[16];
                } else {
                    *(uint64_u *)&local_c8[40] = v7;
                    v17 = v2;
                    v18 = 0;
                    do {
                        sub_144980ae0(((struct s_14249b950_0 *)(local_330)));
                        v19 = *(ptr_u *)&local_96[46];
                        v20 = 0;
                        v21 = v17;
                        do {
                            v22 = ((char *)(v19)) + v20;
                            v20 = v20 + 3;
                            *(uint32_u *)v21 = ((uint32_t)*(uint8_t *)(((char *)(v22)) + 2) << 16) | *(uint16_u *)v22 | 0xff000000;
                            v21 = ((char *)(v21)) + 4;
                        } while ((uint64_t)(uint32_t)v5 * 3 != v20);
                        v10 = *(uint64_u *)&local_58[16];
                        v23 = v18 + 1;
                        if (((uint8_t)v23 & 3) == 0) {
                            if (v12 < *(uint64_u *)&local_96[22]) {
                                v24 = *(uint32_u *)&local_58[12];
                                v25 = *(uint32_u *)&local_58[8];
                                *(uint32_u *)(v9 - 16) = 1;
                                sub_14274d260(v12, v2, v24, v25, __unset(stack_28));
                                v10 = *(uint64_u *)&local_58[16];
                            }
                            v12 = (v23 >> 2) * *(uint32_u *)&local_58[4] + v10;
                            memset(v2, 0, *(uint64_u *)&local_96[30]);
                            v26 = v2;
                            v10 = *(uint64_u *)&local_58[16];
                        } else {
                            v26 = ((char *)(v17)) + *(uint64_u *)&local_c8[40];
                        }
                        v17 = (uint64_t)v26 > (uint64_t)v2 + v3 ? v2 : v26;
                        v18 = v23;
                    } while (*(uint32_u *)&local_330[152] < v1);
                    v11 = *(uint64_u *)&local_96[14];
                }
                v4 = a8;
            }
            v27 = a9;
            if (((uint8_t)v1 & 3) != 0) {
                if (v12 < v11 + v10) {
                    v28 = *(uint32_u *)&local_58[12];
                    v29 = *(uint32_u *)&local_58[8];
                    *(uint32_u *)(v9 - 16) = 1;
                    sub_14274d260(v12, v2, v28, v29, __unset(stack_28));
                }
            }
            v30 = v9 - 32;
            sub_144980860(((struct s_141a1a0e0_0 *)(local_330)));
            sub_14186c7b0(((struct s_14186c7c0_0 *)(local_330)));
            sub_140048b50(((struct s_140006410_0 *)(*(uint64_u *)&local_96[54])));
            v31 = *(uint32_u *)&local_96[42];
            v32 = v9 - 24;
            *(uint32_u *)v32 = 1;
            v33 = v9 - 48;
            *(uint32_u *)v33 = 1;
            v34 = v9 - 16;
            *(uint8_t *)v34 = 1;
            *(uint8_t *)v30 = 255;
            v35 = v9 - 40;
            *(uint8_t *)v35 = 0;
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_96)), 71, v31, (uint16_t)v1, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            if (v27 == 0) {
                return 0;
            }
            v36 = *(uint64_u *)local_96;
            *(uint64_u *)&local_c8[6] = *(uint64_u *)&local_96[6];
            *(uint64_u *)local_c8 = v36;
            *(uint8_t *)&local_c8[14] = 1;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_c8[24] = 8;
            *(uint8_t *)&local_c8[28] = 0;
            v37 = (void *)sub_140979bc0(((struct s_14025e1e0_0 *)(local_c8)));
            if (v37 == NULL) {
                return 0;
            }
            if (VCALL(v37, 6)(v37)   > v27) {
                sub_140164010(v37);
                return 0;
            }
            v38 = VCALL(v37, 4)(v37, v4, *(uint64_u *)&local_58[16]);
            sub_140164010(v37);
            if ((uint8_t)v38 == 0) {
                return 0;
            }
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = v4;
            *(uint64_u *)&local_c8[24] = v27;
            *(uint32_u *)&local_c8[32] = 0;
            *(uint8_t *)&local_c8[36] = 0;
            local_d8 = 0;
            *(uint128_u *)v34 = 0;
            *(ptr_u *)v32 = &local_d8;
            *(uint8_t *)v30 = 0;
            *(ptr_u *)v33 = local_c8;
            *(uint32_u *)v35 = 8;
            v39 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_96)), 1, 2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
            return v39;
        }
    }
    sub_14186c7b0(((struct s_14186c7c0_0 *)(local_330)));
    a1 = ((struct s_140006410_0 *)(*(ptr_u *)&local_96[54]));
    sub_140048b50(a1);
    return 0;
}

void sub_14249d050(struct s_14249d050_0 *a1, uint64_t a2)
{
    struct s_14249d050_32 *v1, *v2;

    v1 = (struct s_14249d050_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = (struct s_14249d050_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 96);
        a1->f0x28_64 = (uint64_t)v2;
        v2->f0x50_64 = VCALL(&a1->f0x8_64, 0)(a1, 0, 4096);
        v1 = (struct s_14249d050_32 *)a1->f0x28_64;
    }
    v1->f0x10_64 = (uint64_t)sub_14249bbf0;
    v1->f0x18_64 = (uint64_t)sub_14249bc00;
    v1->f0x20_64 = (uint64_t)sub_14249bcc0;
    v1->f0x28_64 = (uint64_t)sub_144980b90;
    v1->f0x30_64 = (uint64_t)sub_140004380;
    v1->f0x38_64 = a2;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    return;
}
