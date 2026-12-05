#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f79090.h"
#include "unsorted/144d9a260.h"

struct class_1463b6670 *class_1463b6670::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b6670_vtbl *)((void *)&g_1463b6670));
    this->f0x30_64 = 4;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
