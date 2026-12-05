#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a11f00.h"
#include "unsorted/141883ff0.h"
#include "unsorted/1457e6ea0.h"

void sub_145a11f00(uint64_t a1, struct class_1463e43d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e43d0 *)(a2))->ctor(); return;
}

struct class_1463e43d0 *class_1463e43d0::ctor()
{
    this->vt = ((struct class_1463e43d0_vtbl *)((void *)&g_1463e43d0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = 1;
    this->f0x28_32 = 0;
    return this;
}
