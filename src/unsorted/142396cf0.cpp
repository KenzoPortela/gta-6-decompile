#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142396cf0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14100c980.h"
#include "unsorted/141a984e0.h"
#include "unsorted/144da6330.h"

struct class_1461c3820 *class_1461c3820::ctor()
{
    struct class_1461c3820 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461c3820_vtbl *)((void *)&g_1461c3820));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = 0;
    return self;
}
