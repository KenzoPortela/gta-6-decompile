#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df00d0.h"
#include "unsorted/141405270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145887ba0.h"

struct class_1465b4e30 *class_1465b4e30::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_1465b4e30_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if ((uint64_t)this + 56 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
