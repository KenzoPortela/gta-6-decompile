#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a2090.h"
#include "unsorted/1416ac720.h"
#include "unsorted/144cae220.h"

void class_14671fad0::dtor()
{
    void *v1;

    this->vt = ((struct class_14671fad0_vtbl *)((void *)&g_14671fad0));
    v1 = (void *)this->f0x80_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}
