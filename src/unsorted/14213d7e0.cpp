#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213d7e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140ef2060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_1466d2430 *class_1466d2430::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2430_vtbl *)((void *)&g_1466d2430));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
