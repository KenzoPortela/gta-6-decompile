#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459463a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/1422ee680.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_1459463a0(void)
{
    struct class_1461b13b0 *v1;

    v1 = (struct class_1461b13b0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461b13b0 *)(v1))->ctor();
    }
    return;
}

struct class_1461b13b0 *class_1461b13b0::ctor()
{
    struct class_1461b13b0 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->vt = ((struct class_1461b13b0_vtbl *)((void *)&g_1461b13b0));
    self->f0x10_64 = (uint64_t)&g_1461af0a8;
    return self;
}
