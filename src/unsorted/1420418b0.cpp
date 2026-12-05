#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420418b0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141422b70.h"
#include "unsorted/144d9a260.h"

struct class_146625a50 *class_146625a50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146625a50_vtbl *)((void *)&g_146625a50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
