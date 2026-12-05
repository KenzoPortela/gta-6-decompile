#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a85f0.h"
#include "unsorted/141a7be30.h"
#include "unsorted/142d21c90.h"
#include "unsorted/144d9a260.h"

struct class_14636fdc0 *class_14636fdc0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14636fdc0_vtbl *)((void *)&g_1466e5550));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
