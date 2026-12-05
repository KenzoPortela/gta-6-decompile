#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142010f30.h"
#include "unsorted/144d9a260.h"

struct class_146471610 *class_146471610::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146471610_vtbl *)((void *)&g_146471610));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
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
