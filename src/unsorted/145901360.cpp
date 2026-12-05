#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145901360.h"
#include "unsorted/144320000.h"
#include "unsorted/144320030.h"
#include "unsorted/1459013a0.h"

void sub_145901360(uint64_t a1, struct class_1465c5ce0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5ce0 *)(a2))->ctor(); return;
}

struct class_1465c5ce0 *class_1465c5ce0::ctor()
{
    ((struct class_1465c5c90 *)((struct class_1465c5c90 *)this))->ctor();
    this->vt = ((struct class_1465c5ce0_vtbl *)((void *)&g_1465c5ce0));
    this->f0x30_32 = 0;
    return this;
}
