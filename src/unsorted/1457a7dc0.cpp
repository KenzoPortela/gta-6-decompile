#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7dc0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/144cb1090.h"

void class_14671ebd0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_14671ebd0_vtbl *)((void *)&g_14671ebd0));
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x98_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}
