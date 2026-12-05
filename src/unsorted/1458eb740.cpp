#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458eb740.h"
#include "unsorted/14430e1d0.h"
#include "unsorted/14430e270.h"
#include "unsorted/1458eb780.h"

void sub_1458eb740(uint64_t a1, struct class_1465c6450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6450 *)(a2))->ctor(); return;
}

struct class_1465c6450 *class_1465c6450::ctor()
{
    ((struct class_1465c6420 *)((struct class_1465c6420 *)this))->ctor();
    this->vt = ((struct class_1465c6450_vtbl *)((void *)&g_1465c6450));
    this->f0x18_32 = 0;
    return this;
}
