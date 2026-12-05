#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a33c0.h"
#include "unsorted/1403205a0.h"
#include "unsorted/1410eb2f0.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/144d9a260.h"

struct class_14638cf30 *class_14638cf30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638cf30_vtbl *)((void *)&g_14638c900));
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 88)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14638b200 *class_14638b200::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638b200_vtbl *)((void *)&g_14638c900));
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 88)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
