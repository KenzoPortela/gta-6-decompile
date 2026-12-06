#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4120.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/141706660.h"
#include "unsorted/141dc9080.h"
#include "unsorted/144d9a260.h"

struct class_1463a4510 *class_1463a4510::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_1463a4510;
    sub_141dc9080((void *)this + 88);
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(this, 104);
    }
    return this;
}
