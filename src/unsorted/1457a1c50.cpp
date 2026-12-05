#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1c50.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1406ec5f0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1c10.h"

struct class_1466469a0 *class_1466469a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466469a0_vtbl *)((void *)&g_1466469a0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
