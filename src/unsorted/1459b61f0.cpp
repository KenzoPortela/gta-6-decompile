#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b61f0.h"
#include "unsorted/140a21470.h"
#include "unsorted/1437868d0.h"
#include "unsorted/145892820.h"

void sub_1459b61f0(uint64_t a1, struct class_1465099a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465099a0 *)(a2))->ctor(); return;
}

struct class_1465099a0 *class_1465099a0::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_1465099a0_vtbl *)((void *)&g_1465099a0));
    return this;
}
