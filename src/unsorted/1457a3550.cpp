#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3550.h"
#include "unsorted/140c01ad0.h"
#include "unsorted/144d9a260.h"

void class_1464ecf30::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1464ecf30_vtbl *)((void *)&g_1464ecf30));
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
