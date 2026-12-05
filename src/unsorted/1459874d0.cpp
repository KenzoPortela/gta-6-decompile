#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459874d0.h"
#include "unsorted/140653bd0.h"

void sub_1459874d0(uint64_t a1, struct class_1465ff220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff220 *)(a2))->ctor(); return;
}

struct class_1465ff220 *class_1465ff220::ctor()
{
    this->vt = ((struct class_1465ff220_vtbl *)((void *)&g_1465ff220));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
