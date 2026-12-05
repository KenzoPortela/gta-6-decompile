#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593bda0.h"
#include "unsorted/143788f80.h"

void sub_14593bda0(uint64_t a1, struct class_146509740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509740 *)(a2))->ctor(); return;
}

struct class_146509740 *class_146509740::ctor()
{
    this->vt = ((struct class_146509740_vtbl *)((void *)&g_146509740));
    this->f0x8_32 = 0;
    return this;
}
