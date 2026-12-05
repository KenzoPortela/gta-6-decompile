#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5b680.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14079ddc0.h"
#include "unsorted/141fe2070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146387380 *class_146387380::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146387380_vtbl *)((void *)&g_146387380));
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
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
