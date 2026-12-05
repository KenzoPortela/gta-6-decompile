#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145947150.h"
#include "unsorted/144314020.h"

void sub_145947150(uint64_t a1, struct class_1465c5e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5e90 *)(a2))->ctor(); return;
}

struct class_1465c5e90 *class_1465c5e90::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5e90_vtbl *)((void *)&g_1465c5e90));
    this->f0x10_32 = 0;
    return this;
}
