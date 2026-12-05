#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14232c3b0.h"
#include "unsorted/140f2c1d0.h"
#include "unsorted/141502b90.h"
#include "unsorted/1423228d0.h"
#include "unsorted/142329670.h"
#include "unsorted/144fb0750.h"

void sub_14232c3b0(uint64_t a1, struct class_1461bba20 *a2)
{
    a2->vt = ((struct class_1461bba20_vtbl *)((void *)&g_1461bba20));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_1461aa920;
    a2->f0x18_64 = (uint64_t)&g_1461aa930;
    a2->f0x20_64 = (uint64_t)&g_1461aa940;
    a2->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(a2->f0x80_64)));
    ((struct class_1461bbb00 *)((struct class_1461bbb00 *)a2))->ctor(); return;
}

void class_1461bbb00::ctor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1461bbb00_vtbl *)((void *)&g_1461bbb00));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1, &g_1461aa940);
    }
    v2 = (void *)this->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->dtor(); return;
}
