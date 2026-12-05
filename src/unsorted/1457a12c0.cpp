#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a12c0.h"
#include "unsorted/141fff7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1463d25f0 *class_1463d25f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d25f0_vtbl *)((void *)&g_1463d25f0));
    sub_1457aabf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
