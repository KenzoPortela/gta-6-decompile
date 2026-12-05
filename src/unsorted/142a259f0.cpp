#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a259f0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141502b90.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1422c59c0.h"
#include "unsorted/142a24180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_14619e6c8::ctor_5(uint32_t a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1463174e0;
    this->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_1461aa920;
    this->f0x10_64 = (uint64_t)&g_1461aa930;
    this->f0x18_64 = (uint64_t)&g_1461aa940;
    this->f0x20_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0x78_64)));
    *(ptr_u *)v1 = (void *)&g_1463175c0;
    this->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_1461aa920;
    this->f0x10_64 = (uint64_t)&g_1461aa930;
    this->f0x18_64 = (uint64_t)&g_1461aa940;
    this->f0x20_64 = (uint64_t)&g_1461aa950;
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)this->f0x68_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    v4 = (void *)this->f0x58_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
