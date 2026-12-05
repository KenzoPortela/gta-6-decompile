#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a5920.h"
#include "unsorted/142078220.h"
#include "unsorted/144d9a260.h"

struct class_14652b658 *class_14652b658::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14652b658_vtbl *)((void *)&g_14652b658));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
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
