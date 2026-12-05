#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a35f0.h"
#include "unsorted/14089ba40.h"
#include "unsorted/144d9a260.h"

void class_1466459d0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1466459d0_vtbl *)((void *)&g_1466459d0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
