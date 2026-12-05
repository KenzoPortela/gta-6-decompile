#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364d160.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140c38cc0.h"
#include "unsorted/141079dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14579b2d0.h"

void sub_14364d160(void)
{
    struct class_14647cc10 *v1;

    v1 = (struct class_14647cc10 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14647cc10 *)(v1))->ctor();
    }
    return;
}

void sub_14364d190(uint64_t a1, struct class_14647cc10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cc10 *)(a2))->ctor(); return;
}

struct class_14647cc10 *class_14647cc10::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14647cc10_vtbl *)((void *)&g_1465d8f10));
    this->f0x8_64 = 0;
    this->f0x10_64 = (uint64_t)&g_1465d8f90;
    this->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x20_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14647cc10_vtbl *)((void *)&g_14647cc10));
    this->f0x48_64 = 0;
    return this;
}

struct class_14647cc10 *class_14647cc10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14647cc10__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x63c19ebf) | (a2 == 0xac01dbba);
}

void *class_14647cc10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac01dbba;
    return a2;
}

uint64_t class_14647cc10::vf4()
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 4)(v1);
}

uint64_t class_14647cc10::vf6()
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 6)(v1);
}

void class_14647cc10::vf7(uint64_t a2)
{
    void *v1;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf7();
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 7)(v1, a2); return;
}

uint64_t class_14647cc10::vf9()
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 9)(v1);
}

uint64_t class_14647cc10::vf10()
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 10)(v1);
}

uint64_t class_14647cc10::vf11(uint64_t a2)
{
    uint64_t rax;
    uint64_t v1;
    void *v2;

    if (this->f0x8_64 == a2) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (void *)this->f0x48_64;
        if (v2 != NULL) {
            return VCALL(v2, 11)(v2, a2);
        }
        v1 = 0;
    }
    return v1;
}

void class_14647cc10::vf12(uint64_t a2, uint64_t a3)
{
    void *v1;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf12(__noarg, ((void *)(a3)));
    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, a2, a3); return;
}

void *sub_14364d400(void *a1, void *a2, uint64_t a3)
{
    struct s_14364d400_32 *v1;
    uint32_t v2;

    v1 = (struct s_14364d400_32 *)VCALL(a1, 4)(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

struct class_14659e650 *class_14647cc10__vf15(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b67f10));
}

void class_14647cc10::dtor()
{
    void *v1;

    this->vt = ((struct class_14647cc10_vtbl *)((void *)&g_14647cc10));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor(); return;
}
