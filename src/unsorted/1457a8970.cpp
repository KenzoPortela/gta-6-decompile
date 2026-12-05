#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a8970.h"
#include "unsorted/1416fe670.h"
#include "unsorted/144d9a260.h"

struct class_146476220 *class_146476220::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146476220_vtbl *)((void *)&g_146476220));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
