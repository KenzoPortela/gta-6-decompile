#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142334520.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1423344e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/14587b740.h"

struct class_1461b9000 *class_1461b9000::ctor()
{
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)this))->ctor();
    this->vt = ((struct class_1461b9000_vtbl *)((void *)&g_1461b9000));
    this->f0x8_64 = (uint64_t)&g_1461b9098;
    this->f0x10_64 = (uint64_t)&g_1461b90a8;
    this->f0x18_64 = (uint64_t)&g_1461b90b8;
    this->f0x20_64 = (uint64_t)&g_1461b90c8;
    this->f0x28_64 = (uint64_t)&g_1461b90d8;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_8 = 0;
    return this;
}

struct class_1461b8f10 *class_1461b8f10::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b8f10_vtbl *)((void *)&g_1461b8f10));
    this->f0x8_64 = (uint64_t)&g_1461b8fa8;
    this->f0x10_64 = (uint64_t)&g_1461b8fb8;
    this->f0x18_64 = (uint64_t)&g_1461b8fc8;
    this->f0x20_64 = (uint64_t)&g_1461b8fd8;
    this->f0x28_64 = (uint64_t)&g_1461b8fe8;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x40_64 = (uint64_t)&g_146317120;
    return this;
}

void class_1461b90d8::vf0(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461b9000;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461b9098;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461b90a8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b90b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b90c8;
    this->vt = ((struct class_1461b90d8_vtbl *)((void *)&g_1461b90d8));
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x30_16);
    }
    this->f0x38_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461b8f10::dtor()
{
    this->vt = ((struct class_1461b8f10_vtbl *)((void *)&g_1461b8f10));
    this->f0x8_64 = (uint64_t)&g_1461b8fa8;
    this->f0x10_64 = (uint64_t)&g_1461b8fb8;
    this->f0x18_64 = (uint64_t)&g_1461b8fc8;
    this->f0x20_64 = (uint64_t)&g_1461b8fd8;
    this->f0x28_64 = (uint64_t)&g_1461b8fe8;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
