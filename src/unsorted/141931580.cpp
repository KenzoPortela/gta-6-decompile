#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141931580.h"
#include "unsorted/1419315e0.h"
#include "unsorted/144d9a260.h"

void sub_141931580(void)
{
    struct class_1461f5d70 *v1;

    v1 = (struct class_1461f5d70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461f5d70 *)(v1))->ctor();
    }
    return;
}

struct class_1461f5d70 *class_1461f5d70::ctor()
{
    ((struct class_1463cf700 *)((struct class_1463cf700 *)this))->ctor();
    this->vt = ((struct class_1461f5d70_vtbl *)((void *)&g_1461f5d70));
    this->f0x18_64 = 0;
    return this;
}
