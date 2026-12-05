#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4180.h"
#include "unsorted/141a6e170.h"
#include "unsorted/1443f4ce0.h"

void class_1465fdb30::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465fdb30_vtbl *)((void *)&g_1465fdb30));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1); return;
    }
    return;
}
