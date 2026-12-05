#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7260.h"
#include "unsorted/140428a80.h"
#include "unsorted/1431c2b90.h"
#include "unsorted/1457a1380.h"

void class_1463d3750::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463d3750_vtbl *)((void *)&g_1463d3750));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->dtor(); return;
}
