#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a51cd0.h"
#include "unsorted/1413c68d0.h"
#include "unsorted/1457a9730.h"

void sub_145a51cd0(uint64_t a1, struct class_1463254e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463254e0 *)(a2))->ctor(); return;
}

struct class_1463254e0 *class_1463254e0::ctor()
{
    this->vt = ((struct class_1463254e0_vtbl *)((void *)&g_1463254e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0x6400000001;
    return this;
}
