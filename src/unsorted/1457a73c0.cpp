#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a73c0.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/1416ab230.h"
#include "unsorted/141a60040.h"

void class_146641580::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146641580_vtbl *)((void *)&g_146641580));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}
