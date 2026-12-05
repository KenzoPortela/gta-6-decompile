#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143604720.h"
#include "unsorted/14087d240.h"
#include "unsorted/143604710.h"
#include "unsorted/144d9a260.h"

struct class_1464783c0 *class_1464783c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1464783c0_vtbl *)((void *)&g_1464783c0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 8)));
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
