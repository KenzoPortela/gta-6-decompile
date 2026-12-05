#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993610.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_145993610(void)
{
    struct class_14655c450 *v1;

    v1 = (struct class_14655c450 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14655c450 *)(v1))->ctor();
    }
    return;
}

struct class_14655c450 *class_14655c450::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c450_vtbl *)((void *)&g_14655c450));
    this->f0x20_32 = 0;
    return this;
}
