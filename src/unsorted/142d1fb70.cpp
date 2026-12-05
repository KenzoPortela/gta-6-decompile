#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1fb70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/142d1e150.h"
#include "unsorted/144d9a260.h"

struct class_1463710b0 *class_1463710b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463710b0_vtbl *)((void *)&g_1463710b0));
    this->f0x60_64 = (uint64_t)&g_1461f6a70;
    this->f0x90_64 = 6;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
