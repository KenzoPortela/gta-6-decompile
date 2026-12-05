#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145947030.h"
#include "unsorted/1442fc850.h"

void sub_145947030(uint64_t a1, struct class_1465c9d20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9d20 *)(a2))->ctor(); return;
}

struct class_1465c9d20 *class_1465c9d20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9d20_vtbl *)((void *)&g_1465c9d20));
    this->f0x10_32 = 0;
    return this;
}
