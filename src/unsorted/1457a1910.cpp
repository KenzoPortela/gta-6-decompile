#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1910.h"
#include "unsorted/1416a8800.h"
#include "unsorted/143e2ed90.h"
#include "unsorted/144d9a260.h"

struct class_14655bac0 *class_14655bac0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655bac0_vtbl *)((void *)&g_14655bac0));
    sub_1416a8800(((struct s_1416a8800_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
