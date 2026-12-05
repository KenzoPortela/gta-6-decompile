#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a8ff0.h"
#include "unsorted/141246d50.h"
#include "unsorted/144d9a260.h"

struct class_14655c3f0 *class_14655c3f0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655c3f0_vtbl *)((void *)&g_14655c3f0));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
