#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a13b0.h"
#include "unsorted/1416a8970.h"
#include "unsorted/1432c50e0.h"
#include "unsorted/144d9a260.h"

struct class_1463ea0a0 *class_1463ea0a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ea0a0_vtbl *)((void *)&g_1463ea0a0));
    sub_1416a8970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
