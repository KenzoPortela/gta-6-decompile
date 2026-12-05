#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1950.h"
#include "unsorted/1416a98b0.h"
#include "unsorted/143e51fd0.h"
#include "unsorted/144d9a260.h"

struct class_14655c4f0 *class_14655c4f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655c4f0_vtbl *)((void *)&g_14655c4f0));
    sub_1416a98b0(((struct s_14043ac70_0 *)(((char *)((void *)this)) + 40)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
