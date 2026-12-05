#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed4790.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400efff0.h"
#include "unsorted/14118f8d0.h"
#include "unsorted/141d77e10.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143ecd900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14535f0e0.h"

void sub_143ed4790(struct class_14655e450 *a1)
{
    if (a1 != NULL) {
        ((struct class_14655e450 *)(a1))->ctor(); return;
    }
    return;
}

void sub_143ed47a0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498fa730))); return;
}

struct class_14655e450 *class_14655e450::ctor()
{
    struct class_14655e450 *self = this;
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)&self->f0x8_64))->ctor_2();
    self->vt = ((struct class_14655e450_vtbl *)((void *)&g_14655e450));
    self->f0x8_64 = (uint64_t)&g_14655e480;
    *(v256_u *)(((char *)((void *)self)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    self->f0x10_32 = self->f0x10_32 + 1;
    return self;
}

void sub_143ed4800(void *a1, uint32_t a2)
{
    ((struct class_14655e450 *)((struct class_14655e450 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

struct class_14655e450 *class_14655e450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14655e450::dtor()
{
    struct s_14118fd90_0 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    void *v6, *v9, *v10, *v13;
    uint32_t v7, v11;

    this->vt = ((struct class_14655e450_vtbl *)((void *)&g_14655e450));
    this->f0x8_64 = (uint64_t)&g_14655e480;
    v1 = (struct s_14118fd90_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_14118fd90(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = this->f0x40_64;
    v3 = *(uint64_u *)&g_1498fa7f0;
    v4 = *(uint64_u *)&g_1498fa7f8;
    if (v3 == 0) {
        ((fn_t)v4)(v2);
    } else {
        ((fn_t)v4)(v3, v2);
    }
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = (void *)this->f0x38_64;
    v7 = this->f0x34_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v6)) + v8);
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v8 = v8 + 8;
        } while ((uint64_t)v7 << 3 != v8);
        v6 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v10 = (void *)this->f0x28_64;
    v11 = this->f0x24_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            if (v13 != NULL) {
                VCALL(v13, 2)(v13);
            }
            v12 = v12 + 8;
        } while ((uint64_t)v11 << 3 != v12);
        v10 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_14655e450::vf4(struct class_14655e450 *a2)
{
    void *v1, *v2, *v3;

    if (a2 != NULL) {
        a2->f0x10_32 = this->f0x10_32;
        a2->vt = ((struct class_14655e450_vtbl *)((void *)&g_14655e450));
        a2->f0x8_64 = (uint64_t)&g_14655e480;
        v1 = ((char *)((void *)a2)) + 32;
        v2 = ((char *)((void *)this)) + 32;
        a2->f0x18_64 = this->f0x18_64;
        *(uint128_u *)v1 = 0;
        sub_143ed49e0(((struct s_140003fc0_0 *)(v1)), ((struct s_140003fc0_0 *)(v2)));
        v3 = ((char *)((void *)a2)) + 48;
        *(uint128_u *)v3 = 0;
        sub_143ed49e0(((struct s_140003fc0_0 *)(v3)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
        *(uint128_u *)(((char *)((void *)a2)) + 64) = *(uint128_u *)(((char *)((void *)this)) + 64);
    }
    return;
}

int32_t sub_143ed49e0(struct s_143ed49e0_0 *a1, struct s_143ed49e0_1 *a2)
{
    uint32_t v1, v2, v7;
    void *v3, *v4, *v8, *v9, *v10;
    uint64_t v5, v6, v11;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((char *)(v3)) + ((uint64_t)v1 << 3);
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(8, (uint64_t)v1 << 3);
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v7 = a2->f0x4_32;
            if (v7 == 0) {
                v2 = 0;
                goto L_b17;
            }
            v3 = (void *)a2->f0x8_64;
            v4 = ((char *)(v3)) + ((uint64_t)v7 << 3);
        }
        v8 = (void *)a1->f0x8_64;
        v9 = v3;
        do {
            if (v8 != NULL) {
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint64_u *)v9 = 0;
            }
            v9 = ((char *)(v9)) + 8;
            v8 = ((char *)(v8)) + 8;
        } while (v9 != v4);
        do {
            v10 = *(ptr_u *)v3;
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
            }
            v3 = ((char *)(v3)) + 8;
        } while (v3 != v4);
        v2 = a2->f0x4_32;
    }
L_b17:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
