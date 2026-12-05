#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440608c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140137810.h"
#include "unsorted/140835770.h"
#include "unsorted/140deee40.h"
#include "unsorted/1411a1c30.h"
#include "unsorted/144060840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/145647140.h"

struct class_14659e970 *class_14659e970::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14659e970::vf1(struct s_140001550_33 *a2, uint64_t a3)
{
    sub_144060af0(this, a2, a3); return;
}

void class_14659e970::vf2(struct s_144060940_1 *a2, uint64_t a3)
{
    sub_144060940(this, a2, a3); return;
}

int32_t class_14659e970::vf4()
{
    uint32_t v1;

    v1 = (uint32_t)((uint32_t)sub_14083e670(*(uint8_t *)(this->f0x8_64 + 29)) < 2) << 4;
    return v1;
}

void sub_144060940(struct class_14659e970 *a1, struct s_144060940_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v6;
    struct s_144060940_35 *v2, *v9;
    void *v3, *v4, *v8;
    struct s_144060940_36 *v7;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)sub_14083e670(*(uint8_t *)(a1->f0x8_64 + 29)) > 1) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = ((struct s_1400c87d0_33 *)(*(ptr_u *)v1));
    if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        v3 = (void *)sub_1411a1ce0(((struct class_14659e760 *)(a1)), ((void *)(a3)));
        sub_144ec6670();
    } else {
        v3 = (void *)sub_1411a1ce0(((struct class_14659e760 *)(a1)), ((void *)(a3)));
    }
    VCALL(v3, 2)(v3);
    VCALL(v3, 1)(v3, a2->f0x60_32);
    v4 = (void *)a1->f0x10_64;
    v5 = (int32_t)VCALL(v4, 4)(v4);
    __chkstk();
    v6 = (uint64_t)&local_38 - ((v5 + 15) & 0xfffffffffffffff0);
    v7 = (struct s_144060940_36 *)a2->f0x48_64;
    while (v7 != NULL) {
        memset(((void *)(v6)), 0, v5);
        v8 = (void *)a1->f0x10_64;
        VCALL(v8, 2)(v8, v7, v6);
        VCALL(v3, 3)(v3, v6);
        v7 = (struct s_144060940_36 *)v7->f0x30_64;
    }
    v9 = ((struct s_1400c87d0_33 *)(*(ptr_u *)v1));
    if ((*(uint8_t *)((v9 != NULL ? (uint64_t)v9 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        VCALL(v3, 0)(v3, 1);
        sub_144ec6670();
    } else {
        VCALL(v3, 0)(v3, 1);
    }
    return;
}

void sub_144060af0(struct class_14659e970 *a1, struct s_144060af0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v7, v10, v11;
    struct s_144060af0_35 *v2, *v16;
    void *v3, *v5, *v9, *v14;
    uint32_t v4, v8, v12, v15;
    struct s_144060af0_36 *v6;
    struct s_144060af0_37 *v13;
    uint64_t local_48;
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
    local_48 = rax;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)sub_14083e670(*(uint8_t *)(a1->f0x8_64 + 29)) > 1) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v2 = ((struct s_1400c87d0_33 *)(*(ptr_u *)v1));
    if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        v3 = (void *)sub_1411a1ce0(((struct class_14659e760 *)(a1)), ((void *)(a3)));
        sub_144ec6670();
    } else {
        v3 = (void *)sub_1411a1ce0(((struct class_14659e760 *)(a1)), ((void *)(a3)));
    }
    VCALL(v3, 2)(v3);
    v4 = a2->f0x4_32;
    v5 = ((char *)((void *)a2)) + 8;
    if ((v4 >> 12) & 1) {
        v6 = ((struct s_140001550_33 *)(((char *)(v5)) + ((uint64_t)(v4 & 0x1f) << 2) + ((uint64_t)((v4 >> 5) & 0x3f) << 2)));
        v7 = 0;
        do {
            v8 = v6->f0x4_32;
            v7 = (uint32_t)v7 + 1;
            v6 = ((struct s_140001550_33 *)(((char *)((void *)v6)) + ((uint64_t)(v8 >> 13) << 2) + 8));
        } while (v8 > 8191);
    } else {
        v7 = 0;
    }
    VCALL(v3, 1)(v3, v7);
    v9 = (void *)a1->f0x10_64;
    v10 = (int32_t)VCALL(v9, 4)(v9);
    __chkstk();
    v11 = (uint64_t)&local_48 - ((v10 + 15) & 0xfffffffffffffff0);
    v12 = a2->f0x4_32;
    if ((v12 >> 12) & 1) {
        v13 = ((struct s_140001550_33 *)(((char *)(v5)) + ((uint64_t)(v12 & 0x1f) << 2) + ((uint64_t)((v12 >> 5) & 0x3f) << 2)));
        do {
            memset(((void *)(v11)), 0, v10);
            v14 = (void *)a1->f0x10_64;
            VCALL(v14, 1)(v14, v13, v11);
            VCALL(v3, 3)(v3, v11);
            v15 = v13->f0x4_32;
            v13 = ((struct s_140001550_33 *)(((char *)((void *)v13)) + ((uint64_t)(v15 >> 13) << 2) + 8));
        } while (v15 > 8191);
    }
    v16 = ((struct s_1400c87d0_33 *)(*(ptr_u *)v1));
    if ((*(uint8_t *)((v16 != NULL ? (uint64_t)v16 : *(uint64_u *)&g_14abcd240 + 104) + 18) & 0x10) != 0) {
        sub_144ec6720();
        VCALL(v3, 0)(v3, 1);
        sub_144ec6670();
    } else {
        VCALL(v3, 0)(v3, 1);
    }
    return;
}

void class_14659e970::dtor()
{
    void *v1;

    this->vt = ((struct class_14659e970_vtbl *)((void *)&g_14659e970));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14659e690 *)((struct class_14659e690 *)this))->dtor(); return;
}
