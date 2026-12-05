#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a257f0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141502b90.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1423379f0.h"
#include "unsorted/142a24180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_1461aa930::ctor_3(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1463174e0;
    v2 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    v3 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    this->vt = ((struct class_1461aa930_vtbl *)((void *)&g_1461aa930));
    this->f0x8_64 = (uint64_t)&g_1461aa940;
    this->f0x10_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0x68_64)));
    *(ptr_u *)v1 = (void *)&g_1463175c0;
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    this->vt = ((struct class_1461aa930_vtbl *)((void *)&g_1461aa930));
    this->f0x8_64 = (uint64_t)&g_1461aa940;
    this->f0x10_64 = (uint64_t)&g_1461aa950;
    v4 = (void *)this->f0x50_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, 1);
    }
    v5 = (void *)this->f0x58_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, 1);
    }
    v6 = (void *)this->f0x48_64;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
