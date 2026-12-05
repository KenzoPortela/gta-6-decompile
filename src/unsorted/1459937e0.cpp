#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459937e0.h"
#include "unsorted/1417c89f0.h"

void sub_1459937e0(uint64_t a1, struct class_1465c9ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9ba0 *)(a2))->ctor(); return;
}

struct class_1465c9ba0 *class_1465c9ba0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9ba0_vtbl *)((void *)&g_1465c9ba0));
    this->f0x10_32 = 0x8451f94f;
    return this;
}
