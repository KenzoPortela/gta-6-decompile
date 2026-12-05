#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457983d0.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1419130b0.h"

void class_1465fd150::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465fd150_vtbl *)((void *)&g_1465fd150));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
