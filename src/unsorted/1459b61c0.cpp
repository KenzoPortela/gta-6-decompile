#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b61c0.h"
#include "unsorted/140a21470.h"
#include "unsorted/1437868d0.h"
#include "unsorted/145892820.h"

void sub_1459b61c0(uint64_t a1, struct class_146509a40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509a40 *)(a2))->ctor(); return;
}

struct class_146509a40 *class_146509a40::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_146509a40_vtbl *)((void *)&g_146509a40));
    return this;
}
