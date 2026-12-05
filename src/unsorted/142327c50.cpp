#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142327c50.h"
#include "unsorted/140057650.h"
#include "unsorted/141033690.h"
#include "unsorted/1411cf130.h"
#include "unsorted/142327110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_142327c50(void)
{
    struct class_1461bf180 *v1;

    v1 = (struct class_1461bf180 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_1461bf180 *)(v1))->ctor();
    }
    return;
}

void sub_142327c80(uint64_t a1, struct class_1461bf180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bf180 *)(a2))->ctor(); return;
}

void sub_142327c90(uint64_t a1, struct class_1461bf090 *a2)
{
    a2->vt = ((struct class_1461bf090_vtbl *)((void *)&g_1461bf090));
    a2->f0x8_64 = (uint64_t)&g_1461bf128;
    a2->f0x10_64 = (uint64_t)&g_1461bf138;
    a2->f0x18_64 = (uint64_t)&g_1461bf148;
    a2->f0x20_64 = (uint64_t)&g_1461bf158;
    a2->f0x28_64 = (uint64_t)&g_1461bf168;
    a2->f0x60_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x70_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->dtor(); return;
}

void class_1461bf168::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461bf090;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bf128;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bf138;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf148;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf158;
    this->vt = ((struct class_1461bf168_vtbl *)((void *)&g_1461bf168));
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf158::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bf090;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bf128;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf138;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf148;
    this->vt = ((struct class_1461bf158_vtbl *)((void *)&g_1461bf158));
    this->f0x8_64 = (uint64_t)&g_1461bf168;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf148::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461bf090;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf128;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf138;
    this->vt = ((struct class_1461bf148_vtbl *)((void *)&g_1461bf148));
    this->f0x8_64 = (uint64_t)&g_1461bf158;
    this->f0x10_64 = (uint64_t)&g_1461bf168;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf138::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461bf090;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf128;
    this->vt = ((struct class_1461bf138_vtbl *)((void *)&g_1461bf138));
    this->f0x8_64 = (uint64_t)&g_1461bf148;
    this->f0x10_64 = (uint64_t)&g_1461bf158;
    this->f0x18_64 = (uint64_t)&g_1461bf168;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf128::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461bf090;
    this->vt = ((struct class_1461bf128_vtbl *)((void *)&g_1461bf128));
    this->f0x8_64 = (uint64_t)&g_1461bf138;
    this->f0x10_64 = (uint64_t)&g_1461bf148;
    this->f0x18_64 = (uint64_t)&g_1461bf158;
    this->f0x20_64 = (uint64_t)&g_1461bf168;
    this->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x68_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461bf090 *class_1461bf090::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bf090_vtbl *)((void *)&g_1461bf090));
    this->f0x8_64 = (uint64_t)&g_1461bf128;
    this->f0x10_64 = (uint64_t)&g_1461bf138;
    this->f0x18_64 = (uint64_t)&g_1461bf148;
    this->f0x20_64 = (uint64_t)&g_1461bf158;
    this->f0x28_64 = (uint64_t)&g_1461bf168;
    this->f0x60_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x70_64)));
    ((struct class_1461ba970 *)((struct class_1461ba970 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461bf090__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468697f0));
}

struct class_1461bf180 *class_1461bf180::ctor()
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)this))->ctor();
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x60_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461bf180_vtbl *)((void *)&g_1461bf180));
    this->f0x8_64 = (uint64_t)&g_1461bf128;
    this->f0x10_64 = (uint64_t)&g_1461bf138;
    this->f0x18_64 = (uint64_t)&g_1461bf148;
    this->f0x20_64 = (uint64_t)&g_1461bf158;
    this->f0x28_64 = (uint64_t)&g_1461bf168;
    return this;
}
