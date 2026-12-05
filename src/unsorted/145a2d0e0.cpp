#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2d0e0.h"
#include "unsorted/1422cf0f0.h"
#include "unsorted/144d9a260.h"

void sub_145a2d0e0(void)
{
    struct class_14619caa0 *v1;

    v1 = (struct class_14619caa0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_14619caa0 *)(v1))->ctor();
    }
    return;
}

struct class_14619caa0 *class_14619caa0::ctor()
{
    this->vt = ((struct class_14619caa0_vtbl *)((void *)&g_14619caa0));
    return this;
}
