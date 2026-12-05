#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d3ba0.h"
#include "unsorted/143e32230.h"
#include "unsorted/143e32270.h"

void sub_1459d3ba0(uint64_t a1, struct class_146559540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559540 *)(a2))->ctor(); return;
}

struct class_146559540 *class_146559540::ctor()
{
    this->vt = ((struct class_146559540_vtbl *)((void *)&g_146559540));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0xc0a0000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4248000042480000;
    this->f0x18_32 = 0x40a00000;
    return this;
}
