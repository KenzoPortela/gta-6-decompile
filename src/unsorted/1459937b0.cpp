#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459937b0.h"
#include "unsorted/1412e9bb0.h"

void sub_1459937b0(uint64_t a1, struct class_1465c9be0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9be0 *)(a2))->ctor(); return;
}

struct class_1465c9be0 *class_1465c9be0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9be0_vtbl *)((void *)&g_1465c9be0));
    this->f0x10_16 = 1;
    this->f0x14_32 = 0;
    return this;
}
