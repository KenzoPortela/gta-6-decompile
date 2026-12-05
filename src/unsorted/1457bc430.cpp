#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457bc430.h"
#include "unsorted/1405db2b0.h"
#include "unsorted/141738450.h"
#include "unsorted/141b1d5b0.h"
#include "unsorted/144d9a260.h"

struct class_1463d8f90 *class_1463d8f90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463d8f90::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463d8f90_vtbl *)((void *)&g_1463d8f90));
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x7a_16 != 0) {
        v2 = this->f0x70_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1463da560 *)((struct class_1463da560 *)this))->dtor(); return;
}
