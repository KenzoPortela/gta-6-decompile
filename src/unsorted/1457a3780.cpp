#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3780.h"
#include "unsorted/143e51ad0.h"
#include "unsorted/144d9a260.h"

struct class_14655ce00 *class_14655ce00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655ce00_vtbl *)((void *)&g_14655ce00));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
