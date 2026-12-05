#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142355ac0.h"
#include "unsorted/14031f740.h"
#include "unsorted/142350850.h"
#include "unsorted/142355a90.h"
#include "unsorted/144d9a260.h"

struct class_1461bc4d0 *class_1461bc4d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc4d0_vtbl *)((void *)&g_1461bc4d0));
    ((struct class_1461b2890 *)((struct class_1461b2890 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
