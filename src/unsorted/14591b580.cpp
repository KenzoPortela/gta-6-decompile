#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591b580.h"
#include "unsorted/140066af0.h"

void sub_14591b580(uint64_t a1, struct class_1464787b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464787b0 *)(a2))->ctor(); return;
}

struct class_1464787b0 *class_1464787b0::ctor()
{
    this->vt = ((struct class_1464787b0_vtbl *)((void *)&g_1464787b0));
    this->f0x8_8 = 0;
    return this;
}
