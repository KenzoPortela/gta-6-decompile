#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a7c0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e521b0.h"

void sub_145a0a7c0(uint64_t a1, struct class_14655c4d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c4d0 *)(a2))->ctor(); return;
}

struct class_14655c4d0 *class_14655c4d0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c4d0_vtbl *)((void *)&g_14655c4d0));
    this->f0x20_32 = 0x3dcccccd;
    return this;
}
