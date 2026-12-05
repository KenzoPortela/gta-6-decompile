#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a5b60.h"
#include "unsorted/143e535f0.h"
#include "unsorted/143e53660.h"
#include "unsorted/144d9a260.h"

struct class_14655c390 *class_14655c390::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655c390_vtbl *)((void *)&g_14655c390));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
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
