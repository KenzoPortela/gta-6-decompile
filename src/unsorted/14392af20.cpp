#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14392af20.h"
#include "unsorted/14019a000.h"
#include "unsorted/140a98740.h"
#include "unsorted/141d3f6b0.h"
#include "unsorted/14257f2d0.h"
#include "unsorted/144d9a260.h"

struct class_1465409c0 *class_1465409c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_1465409c0;
    sub_14257f370((void *)this + 40);
    this->vt = (void *)&g_1461ae0e0;
    sub_141d3f6b0(this);
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(this, 56);
    }
    return this;
}
