#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593b3f0.h"
#include "unsorted/142ae7cf0.h"

void sub_14593b3f0(uint64_t a1, struct class_146323650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323650 *)(a2))->ctor(); return;
}

struct class_146323650 *class_146323650::ctor()
{
    this->vt = ((struct class_146323650_vtbl *)((void *)&g_146323650));
    this->f0x8_32 = 0;
    return this;
}
