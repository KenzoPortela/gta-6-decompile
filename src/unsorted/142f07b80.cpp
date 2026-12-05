#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f07b80.h"
#include "unsorted/141776230.h"
#include "unsorted/1417762a0.h"
#include "unsorted/144d9a260.h"

struct class_1463a1df0 *class_1463a1df0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463a1df0_vtbl *)((void *)&g_1463a1df0));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
