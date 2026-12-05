#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a0fc0.h"
#include "unsorted/142ce2910.h"

void class_14634df80::dtor()
{
    void *v1;

    this->vt = ((struct class_14634df80_vtbl *)((void *)&g_14634df80));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x20_64 = 0;
    }
    return;
}
