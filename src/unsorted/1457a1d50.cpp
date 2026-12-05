#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1d50.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144619730.h"
#include "unsorted/144d9a260.h"

struct class_146648ac0 *class_146648ac0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146648ac0_vtbl *)((void *)&g_146648ac0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 48)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
