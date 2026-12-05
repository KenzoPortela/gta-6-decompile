#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1f90.h"
#include "unsorted/1448c7a70.h"
#include "unsorted/1448c7b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146693e08 *class_146693e08::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693e08_vtbl *)((void *)&g_146693e08));
    ((struct class_1466906b8 *)((struct class_1466906b8 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
