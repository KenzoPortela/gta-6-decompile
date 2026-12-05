#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1000.h"
#include "unsorted/142ce3970.h"

void class_14634dea0::dtor()
{
    void *v1;

    this->vt = ((struct class_14634dea0_vtbl *)((void *)&g_14634dea0));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x20_64 = 0;
    }
    return;
}
