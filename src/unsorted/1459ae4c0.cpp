#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae4c0.h"
#include "unsorted/14432f3f0.h"

void sub_1459ae4c0(uint64_t a1, struct class_1465c48e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c48e0 *)(a2))->ctor(); return;
}

struct class_1465c48e0 *class_1465c48e0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c48e0_vtbl *)((void *)&g_1465c48e0));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    return this;
}
