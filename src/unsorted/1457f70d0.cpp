#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f70d0.h"
#include "unsorted/144031ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f7120.h"

void sub_1457f70d0(void)
{
    struct class_14658e860 *v1;

    v1 = (struct class_14658e860 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14658e860 *)(v1))->ctor();
    }
    return;
}

struct class_14658e860 *class_14658e860::ctor()
{
    ((struct class_14658e790 *)((struct class_14658e790 *)this))->ctor();
    this->vt = ((struct class_14658e860_vtbl *)((void *)&g_14658e860));
    return this;
}
