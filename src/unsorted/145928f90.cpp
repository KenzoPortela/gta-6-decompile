#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145928f90.h"
#include "unsorted/142c2b270.h"
#include "unsorted/142c2b2b0.h"
#include "unsorted/144d9a260.h"

void sub_145928f90(void)
{
    struct class_146342fb0 *v1;

    v1 = (struct class_146342fb0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146342fb0 *)(v1))->ctor();
    }
    return;
}

struct class_146342fb0 *class_146342fb0::ctor()
{
    this->vt = ((struct class_146342fb0_vtbl *)((void *)&g_146342fb0));
    this->f0x8_64 = 0;
    return this;
}
