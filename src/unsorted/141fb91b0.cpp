#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb91b0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1404e1bc0.h"
#include "unsorted/14161c210.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_146306770 *class_146306770::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146306770_vtbl *)((void *)&g_146306770));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 392)))->dtor();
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
