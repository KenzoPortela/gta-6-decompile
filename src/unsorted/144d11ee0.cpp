#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d11ee0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141ac9710.h"
#include "unsorted/144d9a260.h"

struct class_146730fe0 *class_146730fe0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146730fe0_vtbl *)((void *)&g_146730fe0));
    v1 = *(ptr_u *)&g_14abcc310;
    VCALL(v1, 12)(v1, this->f0x18_64);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
