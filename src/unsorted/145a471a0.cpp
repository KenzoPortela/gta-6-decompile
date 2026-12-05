#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a471a0.h"
#include "unsorted/1443f20b0.h"

void sub_145a471a0(uint64_t a1, struct class_1465fde00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fde00 *)(a2))->ctor(); return;
}

struct class_1465fde00 *class_1465fde00::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fde00_vtbl *)((void *)&g_1465fde00));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f80000000000000;
    this->f0x1c_8 = 1;
    return this;
}
