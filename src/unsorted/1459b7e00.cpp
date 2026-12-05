#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b7e00.h"
#include "unsorted/144613a20.h"

void sub_1459b7e00(uint64_t a1, struct class_1466422a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466422a0 *)(a2))->ctor(); return;
}

struct class_1466422a0 *class_1466422a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1466422a0_vtbl *)((void *)&g_1466422a0));
    this->f0x10_32 = 0xffffffff;
    return this;
}
