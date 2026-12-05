#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d08f0.h"
#include "unsorted/1403484f0.h"
#include "unsorted/144d9a260.h"

struct class_1463e8ea0 *class_1463e8ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8ea0_vtbl *)((void *)&g_1463e8ea0));
    if (*(uint64_u *)&g_148568268 == (uint64_t)this) {
        *(uint64_u *)&g_148568268 = 0;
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
