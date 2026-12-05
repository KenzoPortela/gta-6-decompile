#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946bd0.h"
#include "unsorted/141015ed0.h"
#include "unsorted/14579c0e0.h"

void sub_145946bd0(uint64_t a1, struct class_14647b750 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647b750 *)(a2))->ctor(); return;
}

struct class_14647b750 *class_14647b750::ctor()
{
    this->vt = ((struct class_14647b750_vtbl *)((void *)&g_14647b750));
    this->f0x8_64 = 0;
    return this;
}
