#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7480.h"
#include "unsorted/1416ac720.h"
#include "unsorted/144cb1aa0.h"

void class_14671e710::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14671e710_vtbl *)((void *)&g_14671e710));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}
