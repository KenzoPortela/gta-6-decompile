#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1300.h"
#include "unsorted/14317e430.h"
#include "unsorted/1431c2b00.h"
#include "unsorted/1431c2b90.h"
#include "unsorted/1457a1380.h"

void class_1463d3790::dtor()
{
    void *v1, *v3;
    struct class_1463d3560 *v2;

    this->vt = ((struct class_1463d3790_vtbl *)((void *)&g_1463d3790));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct class_1463d3560 *)this->f0x20_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_1463d3710 *)((struct class_1463d3710 *)this))->dtor(); return;
}
