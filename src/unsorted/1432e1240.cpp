#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e1240.h"
#include "unsorted/140049600.h"
#include "unsorted/144d9a260.h"

struct class_1463e8180 *class_1463e8180::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8180_vtbl *)((void *)&g_1463e8180));
    if (*(uint64_u *)&g_1485681a8 == (uint64_t)this) {
        *(uint64_u *)&g_1485681a8 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
