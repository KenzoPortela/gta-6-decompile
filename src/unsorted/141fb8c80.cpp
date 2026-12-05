#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb8c80.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140bc69b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_146306c50 *class_146306c50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146306c50_vtbl *)((void *)&g_146306c50));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
