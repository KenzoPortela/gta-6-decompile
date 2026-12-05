#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b7ad0.h"
#include "unsorted/14460f340.h"

void sub_1459b7ad0(uint64_t a1, struct class_1466430e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466430e0 *)(a2))->ctor(); return;
}

struct class_1466430e0 *class_1466430e0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466430e0_vtbl *)((void *)&g_1466430e0));
    this->f0x10_32 = 0x3ae4b87c;
    return this;
}
