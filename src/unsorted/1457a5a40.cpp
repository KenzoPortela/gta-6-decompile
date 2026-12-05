#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a5a40.h"
#include "unsorted/143e52780.h"
#include "unsorted/144d9a260.h"

struct class_14655cce0 *class_14655cce0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cce0_vtbl *)((void *)&g_14655cce0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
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
