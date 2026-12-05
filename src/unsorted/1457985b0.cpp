#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457985b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/141ac4dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

struct class_14619f590 *class_14619f590::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14619f590_vtbl *)((void *)&g_14619f590));
    this->f0x8_64 = (uint64_t)&g_14619f8e8;
    this->f0x10_64 = (uint64_t)&g_14619f8f8;
    this->f0x18_64 = (uint64_t)&g_14619f908;
    this->f0x20_64 = (uint64_t)&g_14619f918;
    this->f0x28_64 = (uint64_t)&g_14619f928;
    sub_144fb0750(((void *)(this->f0x1c0_64)));
    ((struct class_146310470 *)((struct class_146310470 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
