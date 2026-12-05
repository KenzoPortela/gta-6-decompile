#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cb1c0.h"
#include "unsorted/1436cb190.h"
#include "unsorted/144d9a260.h"

struct class_1464ec580 *class_1464ec580::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1464ec580_vtbl *)((void *)&g_1464ec580));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
