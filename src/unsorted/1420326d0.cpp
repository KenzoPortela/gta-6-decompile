#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420326d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140a82490.h"
#include "unsorted/140ad4f60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145237d80.h"

struct class_146470ec0 *class_146470ec0::deleting_dtor(uint32_t a2)
{
    struct class_146470ec0 *self = this;
    void *v1, *v3;
    uint64_t v2;

    self->vt = ((struct class_146470ec0_vtbl *)((void *)&g_14646f4c0));
    sub_140ad4f60(((char *)((void *)self)) + 2064);
    self->vt = ((struct class_146470ec0_vtbl *)((void *)&g_14646f330));
    self->f0x384_32 = 0;
    v1 = (void *)self->f0x388_64;
    if ((uint64_t)self + 912 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x380_32 = 48;
    self->f0x388_64 = 0;
    self->vt = ((struct class_146470ec0_vtbl *)((void *)&g_14646d210));
    v2 = self->f0x328_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v3 = (void *)self->f0x320_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
