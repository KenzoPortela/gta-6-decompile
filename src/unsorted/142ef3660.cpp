#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef3660.h"
#include "unsorted/141089da0.h"
#include "unsorted/1413babd0.h"
#include "unsorted/1416aa610.h"
#include "unsorted/142ee7970.h"
#include "unsorted/144d9a260.h"

struct class_1463a9328 *class_1463a9328::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_1463a9328;
    sub_141089da0((void *)this + 24);
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1416aa610((void *)this + 8);
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(this, 48);
    }
    return this;
}
