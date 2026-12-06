#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4420.h"
#include "unsorted/14087d240.h"
#include "unsorted/143e27a40.h"
#include "unsorted/144d9a260.h"

struct class_14655bba0 *class_14655bba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_14655bba0;
    sub_14087d240((void *)this + 8);
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
