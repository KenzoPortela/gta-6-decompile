#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599cf70.h"
#include "unsorted/1442f8ee0.h"

void sub_14599cf70(uint64_t a1, struct class_1465c9fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9fc0 *)(a2))->ctor(); return;
}

struct class_1465c9fc0 *class_1465c9fc0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9fc0_vtbl *)((void *)&g_1465c9fc0));
    this->f0x10_64 = 0;
    return this;
}
