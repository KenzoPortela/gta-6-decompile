#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fbf60.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14105bd50.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/144d9a260.h"

struct class_1461aa0e0 *class_1461aa0e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461aa0e0::dtor()
{
    this->vt = ((struct class_1461aa0e0_vtbl *)((void *)&g_1461aa0e0));
    this->f0x8_64 = (uint64_t)&g_1461aa178;
    this->f0x10_64 = (uint64_t)&g_1461aa188;
    this->f0x18_64 = (uint64_t)&g_1461aa198;
    this->f0x20_64 = (uint64_t)&g_1461aa1a8;
    this->f0x28_64 = (uint64_t)&g_1461aa1b8;
    sub_14105bd50(this);
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
