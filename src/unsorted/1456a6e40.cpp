#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a6e40.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9a260.h"

struct class_1461ece48 *class_1461ece48::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ece48_vtbl *)((void *)&g_1461e04a8));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
