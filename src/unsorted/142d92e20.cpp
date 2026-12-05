#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d92e20.h"
#include "unsorted/141496840.h"
#include "unsorted/144d9a260.h"

struct class_146525ee0 *class_146525ee0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146525ee0_vtbl *)((void *)&g_146525ee0));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->vt = ((struct class_146525ee0_vtbl *)((void *)&g_1466dff20));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
