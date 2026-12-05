#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973bb0.h"
#include "unsorted/144311010.h"

void sub_145973bb0(uint64_t a1, struct class_1465c60d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c60d0 *)(a2))->ctor(); return;
}

struct class_1465c60d0 *class_1465c60d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c60d0_vtbl *)((void *)&g_1465c60d0));
    this->f0x10_8 = 0;
    return this;
}
