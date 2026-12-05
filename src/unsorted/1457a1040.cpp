#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1040.h"
#include "unsorted/1437315b0.h"

void class_1464ecaa0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ecaa0_vtbl *)((void *)&g_1464ecaa0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x10_64 = 0;
    }
    return;
}
