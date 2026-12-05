#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/144d9a260.h"

void class_14638b0b0::dtor()
{
    uint64_t v1, v3;
    void *v2;

    this->vt = ((struct class_14638b0b0_vtbl *)((void *)&g_14638b0b0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}
