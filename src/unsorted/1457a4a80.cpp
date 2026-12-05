#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4a80.h"
#include "unsorted/141a2a080.h"
#include "unsorted/144d9a260.h"

struct class_146325560 *class_146325560::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146325560_vtbl *)((void *)&g_146325560));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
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
