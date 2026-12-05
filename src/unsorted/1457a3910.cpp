#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3910.h"
#include "unsorted/141931580.h"
#include "unsorted/1419315e0.h"

void class_1463cf700::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463cf700_vtbl *)((void *)&g_1463cf700));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
