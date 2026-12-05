#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181ca30.h"
#include "unsorted/144d9a260.h"

struct class_14637bdc0 *class_14637bdc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bdc0_vtbl *)((void *)&g_14637bdc0));
    this->f0x10_64 = 7;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
