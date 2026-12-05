#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0e950.h"
#include "unsorted/14087d240.h"
#include "unsorted/142e08680.h"
#include "unsorted/144d9a260.h"

void class_146384178::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146384178_vtbl *)((void *)&g_146384178));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    return;
}

struct class_146384178 *class_146384178::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
