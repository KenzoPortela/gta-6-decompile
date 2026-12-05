#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a123c0.h"
#include "unsorted/140653b50.h"
#include "unsorted/14579d0c0.h"

void sub_145a123c0(uint64_t a1, struct class_1465ff260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff260 *)(a2))->ctor(); return;
}

struct class_1465ff260 *class_1465ff260::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff260_vtbl *)((void *)&g_1465ff260));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
