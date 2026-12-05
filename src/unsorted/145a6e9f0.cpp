#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6e9f0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1422eed90.h"
#include "unsorted/1422eeda0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144fb5bf0.h"

struct class_146625570 *class_146625570::ctor()
{
    struct class_146625570 *self = this;
    self->f0x10_64 = 0;
    *(uint128_u *)self = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_146625570_vtbl *)((void *)&g_1466255f0));
    self->f0x10_64 = (uint64_t)&g_1466255e0;
    self->f0x18_64 = sub_144fb5bf0(0, 0xffffffff);
    self->vt = ((struct class_146625570_vtbl *)((void *)&g_146625570));
    self->f0x10_64 = (uint64_t)&g_1466255e0;
    return self;
}
