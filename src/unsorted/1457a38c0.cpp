#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a38c0.h"
#include "unsorted/142d3adb0.h"

void class_146369bd0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146369bd0_vtbl *)((void *)&g_146369bd0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
