#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433067a0.h"
#include "unsorted/14154c890.h"
#include "unsorted/144d9a260.h"

struct class_1463f31a0 *class_1463f31a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f31a0_vtbl *)((void *)&g_1463f31a0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
