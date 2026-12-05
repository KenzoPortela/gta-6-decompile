#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0aa50.h"
#include "unsorted/140217360.h"
#include "unsorted/14430cbd0.h"
#include "unsorted/145885620.h"

void sub_145a0aa50(uint64_t a1, struct class_1465c6c30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6c30 *)(a2))->ctor(); return;
}

struct class_1465c6c30 *class_1465c6c30::ctor()
{
    ((struct class_1465c6ae0 *)((struct class_1465c6ae0 *)this))->ctor();
    this->vt = ((struct class_1465c6c30_vtbl *)((void *)&g_1465c6c30));
    this->f0x20_32 = 0xb69033ba;
    return this;
}
