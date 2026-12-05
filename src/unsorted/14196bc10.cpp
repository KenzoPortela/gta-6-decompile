#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196bc10.h"
#include "unsorted/144d9a260.h"

void sub_14196bc10(void)
{
    struct class_146196af0 *v1;

    v1 = (struct class_146196af0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146196af0 *)(v1))->ctor();
    }
    return;
}

struct class_146196af0 *class_146196af0::ctor()
{
    this->vt = ((struct class_146196af0_vtbl *)((void *)&g_146196af0));
    this->f0x8_64 = 0;
    this->f0xe_64 = 0;
    return this;
}
