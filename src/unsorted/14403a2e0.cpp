#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14403a2e0.h"
#include "unsorted/144d9a260.h"

struct class_14658ff80 *class_14658ff80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14658ff80_vtbl *)((void *)&g_14658ff80));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
