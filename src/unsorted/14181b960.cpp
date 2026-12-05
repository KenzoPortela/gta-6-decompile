#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181b960.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_14181b960(void)
{
    struct class_146625500 *v1;

    v1 = (struct class_146625500 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146625500 *)(v1))->ctor();
    }
    return;
}

struct class_146625500 *class_146625500::ctor()
{
    struct class_146625500 *self = this;
    self->f0x10_64 = 0;
    *(uint128_u *)self = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_32 = 0;
    self->vt = ((struct class_146625500_vtbl *)((void *)&g_146625500));
    self->f0x10_64 = (uint64_t)&g_1461af0a8;
    return self;
}
