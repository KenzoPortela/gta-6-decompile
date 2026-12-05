#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142649940.h"
#include "unsorted/14101e810.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/144d9a260.h"

struct class_146205220 *class_146205220::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146205220_vtbl *)((void *)&g_146662050));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
