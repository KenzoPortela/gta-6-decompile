#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ff2a0.h"
#include "unsorted/14031c540.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/144d9a260.h"

struct class_1465bbd20 *class_1465bbd20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bbd20_vtbl *)((void *)&g_1465bbd20));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
