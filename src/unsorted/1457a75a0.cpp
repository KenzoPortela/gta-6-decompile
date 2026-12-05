#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a75a0.h"
#include "unsorted/140428560.h"
#include "unsorted/1416a9050.h"

void class_1463d5cd0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463d5cd0_vtbl *)((void *)&g_1463d5cd0));
    v1 = (void *)this->f0x1b8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x1b8_64 = 0;
    }
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->dtor(); return;
}
