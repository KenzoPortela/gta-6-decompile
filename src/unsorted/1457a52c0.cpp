#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a52c0.h"
#include "unsorted/14204ada0.h"
#include "unsorted/144d9a260.h"

struct class_146476cb0 *class_146476cb0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146476cb0_vtbl *)((void *)&g_146476cb0));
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
