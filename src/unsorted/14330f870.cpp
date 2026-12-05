#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14330f870.h"
#include "unsorted/1410d6a00.h"
#include "unsorted/144d9a260.h"

struct class_1463f1a00 *class_1463f1a00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f1a00_vtbl *)((void *)&g_1463f1a00));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
