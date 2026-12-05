#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593bdd0.h"
#include "unsorted/140fca3b0.h"

void sub_14593bdd0(uint64_t a1, struct class_1465097a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465097a0 *)(a2))->ctor(); return;
}

struct class_1465097a0 *class_1465097a0::ctor()
{
    this->vt = ((struct class_1465097a0_vtbl *)((void *)&g_1465097a0));
    this->f0x8_32 = 0;
    return this;
}
