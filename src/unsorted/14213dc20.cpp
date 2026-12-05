#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213dc20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14081c810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_1466d1df0 *class_1466d1df0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1df0_vtbl *)((void *)&g_1466d1df0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
