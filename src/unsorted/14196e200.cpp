#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196e200.h"
#include "unsorted/144d9a260.h"

void sub_14196e200(void)
{
    struct class_146478130 *v1;

    v1 = (struct class_146478130 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146478130 *)(v1))->ctor();
    }
    return;
}

struct class_146478130 *class_146478130::ctor()
{
    this->vt = ((struct class_146478130_vtbl *)((void *)&g_146478130));
    this->f0x8_32 = 0;
    return this;
}
