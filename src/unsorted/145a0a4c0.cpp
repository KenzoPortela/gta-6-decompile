#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a4c0.h"
#include "unsorted/1418297f0.h"
#include "unsorted/142e0e830.h"
#include "unsorted/145890f10.h"

void sub_145a0a4c0(uint64_t a1, struct class_146384be0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384be0 *)(a2))->ctor(); return;
}

struct class_146384be0 *class_146384be0::ctor()
{
    ((struct class_146384ba0 *)((struct class_146384ba0 *)this))->ctor();
    this->vt = ((struct class_146384be0_vtbl *)((void *)&g_146384be0));
    this->f0x18_32 = 0xc1200000;
    return this;
}
