#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a448f0.h"
#include "unsorted/14055f750.h"
#include "unsorted/144d9a260.h"

void sub_145a448f0(void)
{
    struct class_14619c910 *v1;

    v1 = (struct class_14619c910 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14619c910 *)(v1))->ctor();
    }
    return;
}

struct class_14619c910 *class_14619c910::ctor()
{
    this->vt = ((struct class_14619c910_vtbl *)((void *)&g_14619c910));
    this->f0x8_8 = 0;
    return this;
}
