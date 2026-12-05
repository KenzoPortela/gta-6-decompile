#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459938a0.h"
#include "unsorted/144313fa0.h"

void sub_1459938a0(uint64_t a1, struct class_1465c5ed0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5ed0 *)(a2))->ctor(); return;
}

struct class_1465c5ed0 *class_1465c5ed0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5ed0_vtbl *)((void *)&g_1465c5ed0));
    this->f0x10_32 = 0;
    this->f0x14_16 = 0;
    return this;
}
