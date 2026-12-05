#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a18d0.h"
#include "unsorted/1416a8800.h"
#include "unsorted/143e2e490.h"
#include "unsorted/144d9a260.h"

struct class_14655bb00 *class_14655bb00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655bb00_vtbl *)((void *)&g_14655bb00));
    sub_1416a8800(((struct s_1416a8800_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
