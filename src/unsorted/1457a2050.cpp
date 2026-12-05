#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a2050.h"
#include "unsorted/1448d67a0.h"
#include "unsorted/144ca7160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14671e050 *class_14671e050::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e050_vtbl *)((void *)&g_14671e050));
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
