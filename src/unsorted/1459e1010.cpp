#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e1010.h"
#include "unsorted/144306d40.h"

void sub_1459e1010(uint64_t a1, struct class_1465c9710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9710 *)(a2))->ctor(); return;
}

struct class_1465c9710 *class_1465c9710::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9710_vtbl *)((void *)&g_1465c9710));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
