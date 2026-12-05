#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ab7b0.h"
#include "unsorted/140537370.h"
#include "unsorted/144d9a260.h"

struct class_14655c3d0 *class_14655c3d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655c3d0_vtbl *)((void *)&g_14655c3d0));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
