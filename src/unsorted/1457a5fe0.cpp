#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a5fe0.h"
#include "unsorted/1443987f0.h"
#include "unsorted/144d9a260.h"

struct class_1465ef2c0 *class_1465ef2c0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465ef2c0_vtbl *)((void *)&g_1465ef2c0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
