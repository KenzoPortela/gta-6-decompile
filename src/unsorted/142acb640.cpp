#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acb640.h"
#include "unsorted/141fc2410.h"
#include "unsorted/144d9a260.h"

struct class_14632eee0 *class_14632eee0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632eee0_vtbl *)((void *)&g_14632eee0));
    this->f0x10_64 = 2;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
