#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141661c00.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14026d370.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/14041fdc0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1408febe0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141514f30.h"
#include "unsorted/1415345a0.h"
#include "unsorted/141534680.h"
#include "unsorted/141534720.h"
#include "unsorted/141534790.h"
#include "unsorted/142213c90.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"

int32_t sub_141661c00(struct s_141661c00_0 *a1, struct s_141661c00_1 *a2, struct s_140d09d10_1 *a3)
{
    void *v1, *v4, *v7, *v9, *v11, *v18, *v19, *v21, *v23, *v26;
    int64_t v2;
    uint64_t v3, v10, v13, v14, v15, v16, v17, v20, v22, v24, v25;
    struct class_146636e10 *v5, *v8;
    uint32_t v6;
    struct s_141661c00_32 *v12;
    uint8_t local_48[16];

    v1 = ((char *)((void *)a1)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = sub_141661e80(((char *)((void *)a1)) + 56, a3);
    if (v2 > -1) {
        v3 = a1->f0x38_64 + (v2 << 5);
        v4 = (void *)(v3 + 40);
        v5 = ((struct class_146636e10 *)(*(ptr_u *)v4));
        if (*(uint32_u *)(v3 + 32) != 0) {
            a2->f0x8_64 = (uint64_t)v5;
            a2->f0x0_32 = 2;
            sub_14503e5b0(((struct class_146568df0 *)(v5)));
            v6 = a2->f0x0_32;
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
        if ((uint8_t)sub_141661e60(v5) != 0) {
            a2->f0x8_64 = *(uint64_u *)v4;
            a2->f0x0_32 = 1;
            v6 = 1;
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return v6;
        }
        sub_140d09d10(((char *)((void *)a1)) + 56, a3);
    }
    v7 = *(ptr_u *)&g_14abcc310;
    v8 = (struct class_146636e10 *)VCALL(v7, 10)(v7, 152, 0);
    if (v8 == NULL) {
        v6 = 4;
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return v6;
    }
    ((struct class_146636e10 *)(v8))->ctor(((struct class_146568df0 *)(a1)), a3);
    sub_141661ff0(((struct s_140007b80_0 *)(local_48)), ((struct s_140045f20_0 *)(((char *)((void *)v8)) + 40)));
    v9 = *(ptr_u *)local_48;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v9, 4)(v9, *(uint64_u *)&local_48[8]);
        v11 = *(ptr_u *)local_48;
        if (v11 != NULL) {
            VCALL(v11, 2)(v11, *(uint64_u *)&local_48[8]);
        }
    }
    v12 = (struct s_141661c00_32 *)a1->f0x38_64;
    if (v12 == NULL) {
        v13 = 8;
        sub_1416626a0(((char *)((void *)a1)) + 56, ((void *)(v13)));
        v12 = (struct s_141661c00_32 *)a1->f0x38_64;
        v14 = v12->f0x0_64;
        v15 = v12->f0x8_64;
    } else {
        v14 = v12->f0x0_64;
        v15 = v12->f0x8_64;
        if (v14 * 5 > (v15 << 2) + 4) {
            v16 = (v15 + 1) << 1;
            sub_1416626a0(((char *)((void *)a1)) + 56, ((void *)(v16)));
            v12 = (struct s_141661c00_32 *)a1->f0x38_64;
            v14 = v12->f0x0_64;
            v15 = v12->f0x8_64;
        }
    }
    v17 = v10 & v15;
    v12->f0x0_64 = v14 + 1;
    v18 = ((char *)((void *)v12)) + (v17 << 5);
    v19 = ((char *)(v18)) + 16;
    v20 = *(uint64_u *)v19;
    if (v20 != -2) {
        v21 = ((char *)((void *)v12)) + 16;
        v22 = v17;
        do {
            v22 = (v22 + 1) & v15;
            v23 = ((char *)(v21)) + (v22 << 5);
        } while (*(uint64_u *)v23 != -2);
        v24 = *(uint64_u *)(((char *)(v18)) + 24);
        if (v24 != v17) {
            v25 = v24;
            do {
                v26 = ((char *)(v21)) + (v25 << 5);
                v25 = *(uint64_u *)v26;
            } while (v25 != v17);
            *(uint64_u *)v23 = v20;
            *(uint64_u *)(((char *)(v23)) + 8) = v24;
            *(uint128_u *)(((char *)(v23)) + 16) = *(uint128_u *)(((char *)(v18)) + 32);
            *(uint64_u *)v26 = v22;
            v22 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v23 = v20;
            *(uint64_u *)(((char *)(v23)) + 8) = v17;
            *(uint128_u *)(((char *)(v23)) + 16) = *(uint128_u *)(((char *)(v18)) + 32);
        }
        *(uint32_u *)(((char *)(v18)) + 32) = 1;
        *(ptr_u *)(((char *)(v18)) + 40) = v8;
        *(uint64_u *)v19 = v22;
    } else {
        *(uint64_u *)v19 = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v18)) + 32) = 1;
        *(ptr_u *)(((char *)(v18)) + 40) = v8;
    }
    *(uint64_u *)(((char *)(v18)) + 24) = v17;
    a2->f0x8_64 = (uint64_t)v8;
    a2->f0x0_32 = 3;
    v6 = 3;
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v6;
}

int8_t sub_141661e60(struct s_141661e60_0 *a1)
{
    uint32_t v1, v2;

    do {
        v1 = a1->f0x8_32;
        if (v1 == 0) break;
        v2 = a1->f0x8_32;
        a1->f0x8_32 = v1 == v2 ? v1 + 1 : v2;
    } while (v1 != v2);
    return v1 != 0;
}

uint64_t sub_141661e80(void *a1, struct s_141661e80_1 *a2)
{
    struct s_141661e80_32 *v1;
    void *v2, *v5, *v10, *v12;
    uint64_t v3, v4, v7, v8, v14;
    struct s_141661e80_33 *v6;
    struct s_141661e80_34 *v9, *v11;
    uint8_t v13;
    uint8_t local_48[16];

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 4)(v2, a2->f0x8_64);
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    }
    v4 = v3 & v1->f0x8_64;
    v5 = ((char *)((void *)v1)) + (v4 << 5);
    v6 = ((struct s_141661e80_33 *)(((char *)(v5)) + 16));
    if (v6->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (*(uint64_u *)(((char *)(v5)) + 24) != v4) {
        return 0xffffffffffffffff;
    }
    v7 = v4;
    v8 = v4;
    for (;;) {
        if (v7 == v4) {
            if (v6->f0x10_32 != 0) {
                v9 = (struct s_141661e80_34 *)v6->f0x18_64;
                v10 = (void *)v9->f0x28_64;
                if (v10 != NULL && a2->f0x0_64 != 0) {
                    if ((uint8_t)VCALL(v10, 5)(v10, v9->f0x30_64, a2)   != 0) {
                        return v8;
                    }
                }
            } else {
                v11 = (struct s_141661e80_34 *)v6->f0x18_64;
                VCALL(v11, 1)(v11, local_48);
                v12 = *(ptr_u *)local_48;
                if (v12 == NULL || a2->f0x0_64 == 0) {
                    v13 = 0;
                } else {
                    v13 = (uint8_t)VCALL(v12, 5)(v12, *(uint64_u *)&local_48[8], a2);
                    v12 = *(ptr_u *)local_48;
                }
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12, *(uint64_u *)&local_48[8]);
                }
                if (v13 != 0) {
                    return v8;
                }
            }
        }
        v8 = v6->f0x0_64;
        if (v8 == -1) break;
        v14 = *(uint64_u *)a1 + (v8 << 5);
        v7 = *(uint64_u *)(v14 + 24);
        v6 = (struct s_141661e80_33 *)(v14 + 16);
    }
    return 0xffffffffffffffff;
}

void sub_141661fc0(uint64_t a1, struct s_14503e5c0_0 *a2)
{
    sub_14503e5c0(a2); return;
}

struct s_140007b80_0 *class_14674a830::vf1(struct s_140007b80_0 *a2)
{
    sub_141661ff0(a2, ((struct s_140045f20_0 *)(((char *)((void *)this)) + 80)));
    return a2;
}

struct s_141661ff0_0 *sub_141661ff0(struct s_141661ff0_0 *a1, struct s_141661ff0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 1)(v1, a2->f0x8_64);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}

uint64_t sub_141662030(uint64_t a1, struct s_141662030_1 *a2)
{
    struct s_141662030_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141662030_32 *)a2->f0x28_64;
    v2 = sub_141662070(v1->f0x10_32, v1->f0x20_64);
    v3 = a2->f0x18_64 ^ a2->f0x20_64 ^ a2->f0x10_64;
    return v2 ^ ((v3 >> 7) ^ v3);
}

uint64_t sub_141662070(int32_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a2 & 0xfffffffffffffffc;
    return sub_141514f30(((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff) ^ a1;
}

int8_t sub_1416620a0(uint64_t a1, struct s_1416620a0_1 *a2, struct s_1416620a0_2 *a3)
{
    struct s_1416620a0_32 *v1;
    uint64_t v2;

    if (a3->f0x0_64 != a1) {
        return 0;
    }
    v1 = (struct s_1416620a0_32 *)a3->f0x8_64;
    if (a2->f0x10_64 == v1->f0x10_64 && a2->f0x18_64 == v1->f0x18_64) {
        if (a2->f0x20_64 == v1->f0x20_64) {
            v2 = strcmp(((void *)((*(uint64_u *)(a2->f0x28_64 + 32) & 0xfffffffffffffffc) + 12)), ((void *)((*(uint64_u *)(v1->f0x28_64 + 32) & 0xfffffffffffffffc) + 12)));
            return (uint32_t)v2 == 0;
        }
    }
    return 0;
}

uint64_t class_146636828__vf5(uint64_t a1, struct s_141662100_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x10_64;
    return sub_1416621b0(((struct s_1416621b0_0 *)(a2->f0x18_64))) ^ (v1 >> 7) ^ v1;
}

int32_t class_146636828::vf6(struct s_141662130_1 *a2, struct s_141662130_2 *a3)
{
    struct s_141662130_32 *v1;

    if (a3->f0x0_64 == (uint64_t)this) {
        v1 = (struct s_141662130_32 *)a3->f0x8_64;
        if (a2->f0x10_64 == v1->f0x10_64) {
            return sub_141662240(((struct s_1400095e0_35 *)(a2->f0x18_64)), ((struct s_1400095e0_35 *)(v1->f0x18_64)));
        }
    }
    return 0;
}

struct s_141662600_0 *class_1466366f0::vf1(struct s_141662600_0 *a2)
{
    sub_141662580(a2, ((struct class_146568df0 *)(*(uint64_u *)(this->f0x60_64 + 24))), ((struct class_146638538 *)(this->f0x30_64)));
    return a2;
}

struct s_141661ff0_0 *sub_141662190(void *a1, struct s_141661ff0_0 *a2)
{
    sub_141661ff0(a2, ((struct s_140045f20_0 *)(((char *)(a1)) + 40)));
    return a2;
}

uint64_t sub_1416621b0(struct s_1416621b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x20_64;
    v2 = a1->f0x10_64 ^ a1->f0x18_64;
    v3 = a1->f0x30_64;
    v4 = a1->f0x38_64;
    v5 = a1->f0x40_64;
    v6 = a1->f0x48_64;
    return v5 ^ v6 ^ (v2 ^ v1 ^ v3 ^ v4 ^ ((v4 ^ v5 ^ v6 ^ (v1 ^ v3 ^ v2)) >> 7));
}

uint64_t class_146636690__vf8(uint64_t a1, struct s_141662200_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x10_64 & 0xfffffffffffffffc;
    v2 = sub_141514f30(((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff);
    v3 = a2->f0x18_64 ^ a2->f0x28_64;
    return v2 ^ a2->f0x20_64 ^ ((v3 >> 7) ^ v3);
}

int8_t sub_141662240(struct s_141662240_0 *a1, struct s_141662240_1 *a2)
{
    if ((((uint128_t)a1->f0x20_64 ^ (uint128_t)a2->f0x20_64) | (*(uint128_u *)(((char *)((void *)a1)) + 16) ^ *(uint128_u *)(((char *)((void *)a2)) + 16))) == 0) {
        return eq1_256(*(v256_u *)(((char *)((void *)a1)) + 48), *(v256_u *)(((char *)((void *)a2)) + 48));
    }
    return 0;
}

struct class_146636e10 *class_146636e10::ctor(struct class_146568df0 *a2, struct s_140045f20_0 *a3)
{
    void *v1;
    struct s_14503e5b0_0 *v2;

    v1 = ((char *)((void *)this)) + 40;
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636e10_vtbl *)((void *)&g_146636e10));
    this->f0x10_64 = 0;
    sub_140438820(v1);
    sub_140ebb920(((char *)((void *)this)) + 56);
    ((struct class_14663bd40 *)((struct class_14663bd40 *)((uint64_t)this + 64)))->ctor();
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v2 = (struct s_14503e5b0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_141662320(((struct s_140045f20_0 *)(v1)), a3);
    return this;
}

struct s_141662320_0 *sub_141662320(struct s_141662320_0 *a1, struct s_141662320_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, a2->f0x8_64);
    }
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, a1->f0x8_64);
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}

struct class_14663bd40 *class_14663bd40::ctor()
{
    ((struct class_14663bcf0 *)((struct class_14663bcf0 *)this))->ctor();
    this->vt = ((struct class_14663bd40_vtbl *)((void *)&g_14663bd40));
    this->f0x18_64 = (uint64_t)&g_14663bd60;
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)this + 40)))->ctor();
    sub_1416623c0(((char *)((void *)this)) + 80);
    this->f0x20_8 = 0;
    this->f0x21_8 = 0;
    return this;
}

void *sub_1416623c0(void *a1)
{
    void *v1;
    struct s_141662400_0 *v2;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct s_141662400_0 *)VCALL(v1, 10)(v1, 16, 0);
    if (v2 != NULL) {
        sub_141662400(v2);
    }
    *(ptr_u *)a1 = v2;
    return a1;
}

struct s_141662400_0 *sub_141662400(struct s_141662400_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x0_64 = sub_141662430(0);
    return a1;
}

uint64_t sub_141662430(uint32_t a1)
{
    void *v1;

    v1 = (void *)CreateSemaphoreExW(0, a1, 0x7fff, 0, 0, 0x100002);
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_142214c10(0) != 0) {
        sub_142215fd0();
        v1 = (void *)CreateSemaphoreExW(0, a1, 0x7fff, 0, 0, 0x100002);
        if (v1 != NULL) {
            return (uint64_t)v1;
        }
        sub_142214c10(0);
    }
    __trap("bp");
}

struct class_14663bd90 *class_14663bd90::ctor()
{
    void *v1;
    struct s_141662530_0 *v2;

    ((struct class_14663bcf0 *)((struct class_14663bcf0 *)this))->ctor();
    this->vt = ((struct class_14663bd90_vtbl *)((void *)&g_14663bd90));
    this->f0x18_64 = (uint64_t)&g_14663bdb0;
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct s_141662530_0 *)VCALL(v1, 10)(v1, 40, 0);
    if (v2 != NULL) {
        sub_141662530(v2, this);
    }
    this->f0x20_64 = (uint64_t)v2;
    return this;
}

struct class_14663bcf0 *class_14663bcf0::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_14663bcf0_vtbl *)((void *)&g_14663bcf0));
    this->f0x10_64 = 0;
    return this;
}

struct s_141662530_0 *sub_141662530(struct s_141662530_0 *a1, struct class_14663bd90 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = (uint64_t)&g_14663c710;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x0_64 = sub_141662570();
    return a1;
}

uint64_t sub_141662570(void)
{
    return ((uint64_t)(CreateMutexA(0, 0, 0)));
}

void sub_141662580(struct s_141662600_0 *a1, struct s_1407d50f0_0 *a2, struct class_146638538 *a3)
{
    void *v1;
    struct class_146638da0 *v2;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct class_146638da0 *)VCALL(v1, 10)(v1, 32, 0);
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_146638da0_vtbl *)((void *)&g_146638da0));
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    v2->f0x10_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a3)));
    }
    v2->f0x18_64 = (uint64_t)a3;
    sub_141662600(a1, &g_146d32af8, ((struct class_146639ac0 *)(v2)));
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}

struct s_141662600_0 *sub_141662600(struct s_141662600_0 *a1, void *a2, struct class_146639ac0 *a3)
{
    if (a2 != NULL) {
        VCALL(a2, 1)(a2, a3);
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return a1;
}

int8_t class_146636690::vf9(struct s_14026d520_32 *a2, struct s_141662640_2 *a3)
{
    struct s_141662640_32 *v1;
    uint64_t v2;

    if (a3->f0x0_64 != (uint64_t)this) {
        return 0;
    }
    v1 = (struct s_141662640_32 *)a3->f0x8_64;
    if (a2->f0x18_64 == v1->f0x18_64 && a2->f0x28_64 == v1->f0x28_64 && a2->f0x20_64 == v1->f0x20_64) {
        v2 = strcmp(((void *)((a2->f0x10_64 & 0xfffffffffffffffc) + 12)), ((void *)((v1->f0x10_64 & 0xfffffffffffffffc) + 12)));
        return (uint32_t)v2 == 0;
    }
    return 0;
}

void sub_1416626a0(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v32, v34, v35, v36, v37, v38, v41,
        v43, v45, v46, v49;
    uint8_t v3;
    void *v10, *v16, *v28, *v29, *v30, *v31, *v33, *v39, *v40, *v42, *v44, *v47, *v48, *v50;
    struct s_1416626a0_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];

    if (a2 == NULL) {
        sub_14041fdc0(a1); return;
    }
    local_98 = (uint64_t)a1;
    if ((uint64_t)a2 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a2 - 1;
        if ((uint64_t)a2 > 0x100000000) {
            if ((uint64_t)a2 > 0x1000000000000) {
                if ((uint64_t)a2 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    a1 = (void *)local_98;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    a1 = (void *)local_98;
                }
            } else if ((uint64_t)a2 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                a1 = (void *)local_98;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a2 > 0x10000) {
            if ((uint64_t)a2 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                a1 = (void *)local_98;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a2 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)local_88 = 2;
    v11 = (struct s_1416626a0_32 *)VCALL(v10, 10)(v10, (v1 << 5) | 0x10, local_88);
    local_90 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = ((char *)((void *)v11)) + 112;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 64) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = ((char *)(v16)) + 128;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + (v26 << 5);
        v28 = (void *)(v27 + 16);
        if (*(uint64_u *)v28 == -2) goto continue_b30;
        v29 = (void *)(v27 + 32);
        v30 = *(ptr_u *)(v27 + 40);
        if (*(uint32_u *)v29 == 0) {
            VCALL(v30, 1)(v30, local_88);
        } else {
            sub_141661ff0(((struct s_140007b80_0 *)(local_88)), ((struct s_140045f20_0 *)(((char *)(v30)) + 40)));
        }
        v31 = *(ptr_u *)local_88;
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v32 = VCALL(v31, 4)(v31, *(uint64_u *)&local_88[8]);
            v33 = *(ptr_u *)local_88;
            if (v33 != NULL) {
                VCALL(v33, 2)(v33, *(uint64_u *)&local_88[8]);
            }
        }
        if (v11 == NULL) {
            v34 = 8;
            sub_1416626a0(&local_90, ((void *)(v34)));
            v11 = (struct s_1416626a0_32 *)local_90;
            v35 = v11->f0x0_64;
            v36 = v11->f0x8_64;
        } else {
            v35 = v11->f0x0_64;
            v36 = v11->f0x8_64;
            if (v35 * 5 > (v36 << 2) + 4) {
                v37 = (v36 + 1) << 1;
                sub_1416626a0(&local_90, ((void *)(v37)));
                v11 = (struct s_1416626a0_32 *)local_90;
                v35 = v11->f0x0_64;
                v36 = v11->f0x8_64;
            }
        }
        v38 = v32 & v36;
        v11->f0x0_64 = v35 + 1;
        v39 = ((char *)((void *)v11)) + (v38 << 5);
        v40 = ((char *)(v39)) + 16;
        v41 = *(uint64_u *)v40;
        if (v41 != -2) {
            v42 = ((char *)((void *)v11)) + 16;
            v43 = v38;
            do {
                v43 = (v43 + 1) & v36;
                v44 = ((char *)(v42)) + (v43 << 5);
            } while (*(uint64_u *)v44 != -2);
            v45 = *(uint64_u *)(((char *)(v39)) + 24);
            if (v45 != v38) {
                v46 = v45;
                do {
                    v47 = ((char *)(v42)) + (v46 << 5);
                    v46 = *(uint64_u *)v47;
                } while (v46 != v38);
                *(uint64_u *)v44 = v41;
                *(uint64_u *)(((char *)(v44)) + 8) = v45;
                v48 = ((char *)(v39)) + 32;
                *(uint128_u *)(((char *)(v44)) + 16) = *(uint128_u *)v48;
                *(uint64_u *)v47 = v43;
                v43 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v44 = v41;
                *(uint64_u *)(((char *)(v44)) + 8) = v38;
                v48 = ((char *)(v39)) + 32;
                *(uint128_u *)(((char *)(v44)) + 16) = *(uint128_u *)v48;
            }
            a1 = (void *)local_98;
            *(uint128_u *)v48 = *(uint128_u *)v29;
            *(uint64_u *)v40 = v43;
        } else {
            *(uint64_u *)v40 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v39)) + 24) = 0;
            *(uint128_u *)(((char *)(v39)) + 32) = *(uint128_u *)v29;
        }
        *(uint64_u *)(((char *)(v39)) + 24) = v38;
        *(uint64_u *)v28 = 0xfffffffffffffffe;
    continue_b30:
        v26 = v26 + 1;
    } while (v26 <= v25);
    v49 = *(uint64_u *)a1;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_14abcc310;
        VCALL(v50, 12)(v50, v49);
    }
    *(ptr_u *)a1 = v11;
    return;
}
