#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459938d0.h"
#include "unsorted/14432efc0.h"

void sub_1459938d0(uint64_t a1, struct class_1465c49a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c49a0 *)(a2))->ctor(); return;
}

struct class_1465c49a0 *class_1465c49a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c49a0_vtbl *)((void *)&g_1465c49a0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 1;
    return this;
}
