#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213d980.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140c1dc60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0760.h"

struct class_1466d2250 *class_1466d2250::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466d2250_vtbl *)((void *)&g_1466d2250));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
