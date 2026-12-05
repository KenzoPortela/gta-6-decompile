#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145918200.h"
#include "unsorted/1443c6ed0.h"
#include "unsorted/144f97130.h"

void class_146195020__vf1(void)
{
    sub_145918210(); return;
}

void sub_145918210(void)
{
    struct class_1465f6d90 *v1;

    v1 = (struct class_1465f6d90 *)sub_144f97130(8);
    if (v1 != NULL) {
        ((struct class_1465f6d90 *)(v1))->ctor();
    }
    *(ptr_u *)&g_149c4e1e0 = v1;
    return;
}

struct class_1465f6d90 *class_1465f6d90::ctor()
{
    this->vt = ((struct class_1465f6d90_vtbl *)((void *)&g_1465f6d90));
    return this;
}
