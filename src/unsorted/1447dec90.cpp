#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447dec90.h"
#include "unsorted/141052e30.h"
#include "unsorted/144d9a260.h"

struct class_14667c350 *class_14667c350::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c350_vtbl *)((void *)&g_14667c3d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
