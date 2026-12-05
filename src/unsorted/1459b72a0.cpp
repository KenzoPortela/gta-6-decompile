#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b72a0.h"
#include "unsorted/140329980.h"

void sub_1459b72a0(uint64_t a1, struct class_146646180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646180 *)(a2))->ctor(); return;
}

struct class_146646180 *class_146646180::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146646180_vtbl *)((void *)&g_146646180));
    this->f0x10_32 = 0;
    return this;
}
