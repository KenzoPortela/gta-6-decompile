#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a42a0.h"
#include "unsorted/141bcfa00.h"
#include "unsorted/144d9a260.h"

struct class_1464eeb30 *class_1464eeb30::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_1464eeb30_vtbl *)((void *)&g_1464eeb30));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
