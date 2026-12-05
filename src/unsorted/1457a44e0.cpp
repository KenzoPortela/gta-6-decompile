#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a44e0.h"
#include "unsorted/143e31e90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14655ba20 *class_14655ba20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655ba20_vtbl *)((void *)&g_14655ba20));
    sub_1457b32d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
