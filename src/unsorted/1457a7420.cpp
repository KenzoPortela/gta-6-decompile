#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7420.h"
#include "unsorted/144604450.h"
#include "unsorted/144604670.h"
#include "unsorted/145798550.h"

void class_146645a70::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146645a70_vtbl *)((void *)&g_146645a70));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->dtor(); return;
}
