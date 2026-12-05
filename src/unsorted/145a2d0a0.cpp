#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2d0a0.h"
#include "unsorted/14224a630.h"
#include "unsorted/144d9a260.h"

void sub_145a2d0a0(void)
{
    struct class_146196f30 *v1;

    v1 = (struct class_146196f30 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146196f30 *)(v1))->ctor();
    }
    return;
}

struct class_146196f30 *class_146196f30::ctor()
{
    this->vt = ((struct class_146196f30_vtbl *)((void *)&g_146196f30));
    return this;
}
