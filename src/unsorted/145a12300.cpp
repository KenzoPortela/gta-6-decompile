#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a12300.h"
#include "unsorted/1420c2f20.h"
#include "unsorted/143643840.h"
#include "unsorted/1459ae360.h"

void sub_145a12300(uint64_t a1, struct class_1465c9830 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9830 *)(a2))->ctor(); return;
}

struct class_1465c9830 *class_1465c9830::ctor()
{
    ((struct class_14647dd30 *)((struct class_14647dd30 *)this))->ctor();
    this->vt = ((struct class_1465c9830_vtbl *)((void *)&g_1465c9830));
    this->f0x50_64 = 0;
    return this;
}
