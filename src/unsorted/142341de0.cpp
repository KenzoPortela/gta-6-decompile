#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142341de0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14232c610.h"
#include "unsorted/142341ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461b5570 *class_1461b5570::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bb870 *)((struct class_1461bb870 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461bb870::dtor()
{
    this->vt = ((struct class_1461bb870_vtbl *)((void *)&g_1461bb870));
    this->f0x8_64 = (uint64_t)&g_1461bb908;
    this->f0x10_64 = (uint64_t)&g_1461bb918;
    this->f0x18_64 = (uint64_t)&g_1461bb928;
    this->f0x20_64 = (uint64_t)&g_1461bb938;
    this->f0x28_64 = (uint64_t)&g_1461bb948;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(this))); return;
}
