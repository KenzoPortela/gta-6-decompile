#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414084a0.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/140a21470.h"

struct class_146703960 *sub_1414084a0(uint64_t a1, void *a2)
{
    struct class_146703960 *v1;

    v1 = ((struct class_146703960 *)(*(ptr_u *)a2));
    ((struct class_146703960 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    ((struct class_146703960 *)(v1))->sub_1414084e0(((uint64_t)(a2)));
    return v1;
}

void class_146703960::sub_1414084e0(uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 80);
    if (v1 != NULL) {
        this->f0xd0_64 = VCALL(v1, 3)(v1, a2);
    }
    return;
}

struct class_146703960 *class_146703960::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146703960_vtbl *)((void *)&g_146703960));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_32 = 0xffffffff;
    this->f0xd0_64 = 0;
    return this;
}
