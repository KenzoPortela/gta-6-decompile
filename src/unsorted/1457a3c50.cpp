#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3c50.h"
#include "unsorted/1442f35a0.h"

void class_1465ca7c0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465ca7c0_vtbl *)((void *)&g_1465ca7c0));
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
