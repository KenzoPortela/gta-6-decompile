#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b60d0.h"
#include "unsorted/142038ef0.h"

void sub_1459b60d0(uint64_t a1, struct class_146476000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476000 *)(a2))->ctor(); return;
}

struct class_146476000 *class_146476000::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476000_vtbl *)((void *)&g_146476000));
    this->f0x10_32 = 0;
    return this;
}
