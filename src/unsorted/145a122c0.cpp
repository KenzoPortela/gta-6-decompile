#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a122c0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e51b30.h"

void sub_145a122c0(uint64_t a1, struct class_14655c550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c550 *)(a2))->ctor(); return;
}

struct class_14655c550 *class_14655c550::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c550_vtbl *)((void *)&g_14655c550));
    this->f0x20_64 = 0;
    return this;
}
