#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a5f20.h"
#include "unsorted/1420c4ae0.h"
#include "unsorted/14430ca20.h"
#include "unsorted/144d9a260.h"

struct class_1465d4110 *class_1465d4110::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465d4110_vtbl *)((void *)&g_1465d4110));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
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
