#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d2de0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141b75f20.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1458d2e70.h"

struct class_146632020 *class_146632020::deleting_dtor(uint32_t a2)
{
    struct class_146632020 *self = this;
    void *v1, *v2;

    self->vt = ((struct class_146632020_vtbl *)((void *)&g_146632020));
    self->f0x38_64 = (uint64_t)&g_146633fd0;
    self->f0x48_64 = (uint64_t)&g_146633fe0;
    sub_1458d2e70(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 80)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x38_64))->dtor();
    self->vt = ((struct class_146632020_vtbl *)((void *)&g_146633fb0));
    v1 = *(ptr_u *)&g_14abcc310;
    VCALL(v1, 12)(v1, self->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, self);
    }
    return self;
}
