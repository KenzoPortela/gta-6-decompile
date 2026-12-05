#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458927f0.h"
#include "unsorted/140a21470.h"
#include "unsorted/1437814c0.h"
#include "unsorted/145892820.h"

void sub_1458927f0(uint64_t a1, struct class_146509ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509ae0 *)(a2))->ctor(); return;
}

struct class_146509ae0 *class_146509ae0::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_146509ae0_vtbl *)((void *)&g_146509ae0));
    return this;
}
