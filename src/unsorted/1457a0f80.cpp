#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a0f80.h"
#include "unsorted/1406817a0.h"

void class_14634e060::dtor()
{
    void *v1;

    this->vt = ((struct class_14634e060_vtbl *)((void *)&g_14634e060));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x28_64 = 0;
    }
    return;
}
