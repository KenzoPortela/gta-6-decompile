#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418b5ae0.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/144d9a260.h"

void sub_1418b5ae0(void)
{
    struct class_1461aa0e0 *v1;

    v1 = (struct class_1461aa0e0 *)sub_144d9c160(304);
    if (v1 != NULL) {
        ((struct class_1461aa0e0 *)(v1))->ctor_2();
    }
    return;
}

struct class_1461aa0e0 *class_1461aa0e0::ctor_2()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa0e0_vtbl *)((void *)&g_1461aa0e0));
    this->f0x8_64 = (uint64_t)&g_1461aa178;
    this->f0x10_64 = (uint64_t)&g_1461aa188;
    this->f0x18_64 = (uint64_t)&g_1461aa198;
    this->f0x20_64 = (uint64_t)&g_1461aa1a8;
    this->f0x28_64 = (uint64_t)&g_1461aa1b8;
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_146318d70;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 268) = v256(0, 0, 0, 0);
    return this;
}
