#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ae460.h"
#include "unsorted/141a4ab80.h"

void sub_1459ae460(uint64_t a1, struct class_1465c9740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9740 *)(a2))->ctor(); return;
}

struct class_1465c9740 *class_1465c9740::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9740_vtbl *)((void *)&g_1465c9740));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    return this;
}
