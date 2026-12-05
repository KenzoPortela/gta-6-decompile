#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3de0.h"
#include "unsorted/141cccf00.h"

void class_146646a80::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146646a80_vtbl *)((void *)&g_146646a80));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
