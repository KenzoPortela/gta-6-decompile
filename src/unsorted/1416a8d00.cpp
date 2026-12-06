#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a8d00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

struct class_14632c6c0 *class_14632c6c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_14632c6c0;
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 64);
    }
    return this;
}
