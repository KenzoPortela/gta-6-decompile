#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b7660.h"
#include "unsorted/14074cbc0.h"

void sub_1459b7660(uint64_t a1, struct class_1466442a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466442a0 *)(a2))->ctor(); return;
}

struct class_1466442a0 *class_1466442a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466442a0_vtbl *)((void *)&g_1466442a0));
    this->f0x10_32 = 0;
    return this;
}
