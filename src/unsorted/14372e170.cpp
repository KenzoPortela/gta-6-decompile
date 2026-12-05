#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372e170.h"
#include "unsorted/14204a2a0.h"
#include "unsorted/144d9a260.h"

struct class_1464efd30 *class_1464efd30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1464efd30_vtbl *)((void *)&g_1464efd30));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
