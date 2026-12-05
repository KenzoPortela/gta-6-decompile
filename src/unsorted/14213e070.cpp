#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213e070.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140743a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_1466d1980 *class_1466d1980::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d1980_vtbl *)((void *)&g_1466d1980));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->dtor();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
