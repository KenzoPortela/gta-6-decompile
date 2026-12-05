#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264a1e0.h"
#include "unsorted/141493640.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/144d9a260.h"

struct class_1466620a0 *class_1466620a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466620a0_vtbl *)((void *)&g_1466620a0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
