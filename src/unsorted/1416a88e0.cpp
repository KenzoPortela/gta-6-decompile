#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a88e0.h"
#include "unsorted/1416a8800.h"
#include "unsorted/144d9a260.h"

struct class_14655baa0 *class_14655baa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655baa0_vtbl *)((void *)&g_14655baa0));
    sub_1416a8800(((struct s_1416a8800_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
