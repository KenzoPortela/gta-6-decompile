#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145879b70.h"
#include "unsorted/1422d1f10.h"
#include "unsorted/144d9a260.h"

void sub_145879b70(void)
{
    struct class_14619c6b0 *v1;

    v1 = (struct class_14619c6b0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_14619c6b0 *)(v1))->ctor();
    }
    return;
}

struct class_14619c6b0 *class_14619c6b0::ctor()
{
    this->vt = ((struct class_14619c6b0_vtbl *)((void *)&g_14619c6b0));
    return this;
}
