#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235b9d0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144fb5bf0.h"

struct class_1461bb160 *class_1461bb160::ctor(struct class_146318d70 *a2, void *a3)
{
    struct class_1461bb160 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461bb160_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = a2->vt->vf1(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461bb160_vtbl *)((void *)&g_1461bb160));
    self->f0x10_64 = (uint64_t)&g_1461bb1b8;
    self->f0x30_64 = sub_144fb5bf0(a3, 0xffffffff);
    return self;
}
