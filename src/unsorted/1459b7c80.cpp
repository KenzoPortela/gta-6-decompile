#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b7c80.h"
#include "unsorted/1446114d0.h"

void sub_1459b7c80(uint64_t a1, struct class_146642ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146642ae0 *)(a2))->ctor(); return;
}

struct class_146642ae0 *class_146642ae0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146642ae0_vtbl *)((void *)&g_146642ae0));
    this->f0x10_32 = 0;
    return this;
}
