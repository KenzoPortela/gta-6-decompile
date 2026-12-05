#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459f12e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d750.h"
#include "unsorted/1453896f0.h"

struct class_146633e00 *class_146633e00::vf0(uint32_t a2)
{
    void *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146633e00::ctor()
{
    struct class_146633e00 *self = this;
    struct s_1459f1310_32 *v1;
    struct s_1459f1310_33 *v2;
    void *v3, *v4;

    self->vt = ((struct class_146633e00_vtbl *)((void *)&g_146633e00));
    v1 = (struct s_1459f1310_32 *)self->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1459f1310_33 *)self->f0x18_64;
        v1->f0x18_64 = (uint64_t)v2;
        v2->f0x10_64 = self->f0x10_64;
        *(uint128_t *)&self->f0x10_64 = 0;
    }
    v3 = (void *)self->f0xc0_64;
    if ((uint64_t)v3 != (uint64_t)self + 224) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v3);
    }
    ((struct class_146632810 *)((struct class_146632810 *)self))->ctor(); return;
}
