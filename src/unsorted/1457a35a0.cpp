#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a35a0.h"
#include "unsorted/141d62640.h"
#include "unsorted/144d9a260.h"

void class_1466476d0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1466476d0_vtbl *)((void *)&g_1466476d0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
