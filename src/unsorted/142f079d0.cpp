#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f079d0.h"
#include "unsorted/142f07420.h"
#include "unsorted/144d9a260.h"

struct class_1463a1dd0 *class_1463a1dd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463a1dd0_vtbl *)((void *)&g_1463a1dd0));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
