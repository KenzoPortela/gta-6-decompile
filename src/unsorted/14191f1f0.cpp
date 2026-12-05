#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14191f1f0.h"
#include "unsorted/140c80b90.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141502b90.h"
#include "unsorted/1418cfee0.h"
#include "unsorted/144d9a260.h"

void sub_14191f1f0(void)
{
    struct class_1461b9ae0 *v1;

    v1 = (struct class_1461b9ae0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1461b9ae0 *)(v1))->ctor();
    }
    return;
}

struct class_1461b9ae0 *class_1461b9ae0::ctor()
{
    ((struct class_1461aa870 *)((struct class_1461aa870 *)this))->ctor();
    this->vt = ((struct class_1461b9ae0_vtbl *)((void *)&g_1461b9ae0));
    this->f0x8_64 = (uint64_t)&g_1461aa7d8;
    this->f0x10_64 = (uint64_t)&g_1461aa7e8;
    this->f0x18_64 = (uint64_t)&g_1461aa7f8;
    this->f0x20_64 = (uint64_t)&g_1461aa808;
    this->f0x28_64 = (uint64_t)&g_1461aa818;
    this->f0x48_64 = 0;
    return this;
}

struct class_1461aa870 *class_1461aa870::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461aa870_vtbl *)((void *)&g_1461aa870));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x40_16 = 0;
    return this;
}
