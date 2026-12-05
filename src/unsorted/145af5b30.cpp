#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af5b30.h"
#include "unsorted/140986c20.h"
#include "unsorted/144353b50.h"
#include "unsorted/144d9a260.h"

struct class_1465e2430 *class_1465e2430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465e2430::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465e2430_vtbl *)((void *)&g_1465e2430));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
