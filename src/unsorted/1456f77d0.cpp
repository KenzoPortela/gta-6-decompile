#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f77d0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1407689d0.h"
#include "unsorted/140c2e280.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456d5bb0.h"

struct class_146510530 *class_146510530::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146510530_vtbl *)((void *)&g_146510530));
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 16)))->dtor();
    this->vt = ((struct class_146510530_vtbl *)((void *)&g_1465109e0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
