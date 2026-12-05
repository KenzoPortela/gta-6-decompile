#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0aa10.h"
#include "unsorted/140217360.h"
#include "unsorted/14430cb70.h"
#include "unsorted/145885620.h"

void sub_145a0aa10(uint64_t a1, struct class_1465c6ca0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6ca0 *)(a2))->ctor(); return;
}

struct class_1465c6ca0 *class_1465c6ca0::ctor()
{
    ((struct class_1465c6ae0 *)((struct class_1465c6ae0 *)this))->ctor();
    this->vt = ((struct class_1465c6ca0_vtbl *)((void *)&g_1465c6ca0));
    this->f0x20_32 = 0xfb50bb14;
    return this;
}
