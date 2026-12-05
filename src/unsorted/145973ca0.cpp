#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145973ca0.h"
#include "unsorted/14432e240.h"

void sub_145973ca0(uint64_t a1, struct class_1465c4c30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4c30 *)(a2))->ctor(); return;
}

struct class_1465c4c30 *class_1465c4c30::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4c30_vtbl *)((void *)&g_1465c4c30));
    this->f0x10_8 = 1;
    return this;
}
