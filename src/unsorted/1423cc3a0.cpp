#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cc3a0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140cba630.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4f90.h"

struct class_14658fe50 *class_14658fe50::deleting_dtor(uint32_t a2)
{
    struct class_14658fe50 *self = this;
    uint64_t v1, v2;

    v1 = self->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xa0_64 = 0;
    self->f0x50_64 = (uint64_t)&g_14618dfd0;
    v2 = self->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&self->f0x90_64 = 0;
    self->f0x50_64 = (uint64_t)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)self)) + 80)));
    self->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
