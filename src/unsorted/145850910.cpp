#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145850910.h"
#include "unsorted/144d9a260.h"

void sub_145850910(void)
{
    struct class_146324450 *v1;

    v1 = (struct class_146324450 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146324450 *)(v1))->ctor();
    }
    return;
}

struct class_146324450 *class_146324450::ctor()
{
    this->vt = ((struct class_146324450_vtbl *)((void *)&g_146324450));
    this->f0x8_32 = 0;
    return this;
}
