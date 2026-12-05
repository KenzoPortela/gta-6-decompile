#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593bce0.h"
#include "unsorted/1418ce830.h"

void sub_14593bce0(uint64_t a1, struct class_14647c5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647c5b0 *)(a2))->ctor(); return;
}

struct class_14647c5b0 *class_14647c5b0::ctor()
{
    this->vt = ((struct class_14647c5b0_vtbl *)((void *)&g_14647c5b0));
    this->f0x8_32 = 0;
    return this;
}
