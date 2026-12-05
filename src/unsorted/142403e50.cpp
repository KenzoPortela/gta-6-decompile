#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142403e50.h"
#include "unsorted/142403ab0.h"
#include "unsorted/142403e90.h"
#include "unsorted/144d9a260.h"

struct class_1461de0e0 *class_1461de0e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461de0e0_vtbl *)((void *)&g_1461de0e0));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
