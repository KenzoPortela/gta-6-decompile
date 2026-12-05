#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3500.h"
#include "unsorted/140466360.h"
#include "unsorted/141473c30.h"
#include "unsorted/144d9a260.h"

void class_146325830::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146325830_vtbl *)((void *)&g_146325830));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
