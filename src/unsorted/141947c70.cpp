#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141947c70.h"
#include "unsorted/141843f80.h"
#include "unsorted/144d9a260.h"

void sub_141947c70(void)
{
    struct class_146196320 *v1;

    v1 = (struct class_146196320 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146196320 *)(v1))->ctor();
    }
    return;
}

struct class_146196320 *class_146196320::ctor()
{
    ((struct class_1461963e0 *)((struct class_1461963e0 *)this))->ctor();
    this->vt = ((struct class_146196320_vtbl *)((void *)&g_146196320));
    return this;
}
