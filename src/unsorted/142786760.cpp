#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142786760.h"
#include "unsorted/141dd6270.h"
#include "unsorted/144d9a260.h"

struct class_1462ea910 *class_1462ea910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462ea910::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462ea910_vtbl *)((void *)&g_1462ea910));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
