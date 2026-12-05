#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141788810.h"
#include "unsorted/140008d70.h"
#include "unsorted/1417887b0.h"
#include "unsorted/144da6330.h"

struct class_1461abe30 *class_1461abe30::ctor()
{
    struct class_1461abe30 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461abe30_vtbl *)((void *)&g_1461abe30));
    self->f0x10_64 = (uint64_t)&g_1461abe98;
    self->f0x18_64 = (uint64_t)&g_1461abea8;
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    self->f0x2c_8 = 1;
    return self;
}
