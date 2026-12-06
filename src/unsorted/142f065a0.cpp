#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f065a0.h"
#include "unsorted/14087d240.h"
#include "unsorted/142f06560.h"
#include "unsorted/144d9a260.h"

struct class_1463acdc0 *class_1463acdc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_1463acdc0;
    sub_14087d240((void *)this + 24);
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
