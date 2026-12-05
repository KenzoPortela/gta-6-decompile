#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ee220.h"
#include "unsorted/140008d70.h"
#include "unsorted/140591410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_1422ee220(void)
{
    struct class_1461b1490 *v1;

    v1 = (struct class_1461b1490 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461b1490 *)(v1))->ctor();
    }
    return;
}

void sub_1422ee250(uint64_t a1, struct class_1461b1490 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b1490 *)(a2))->ctor(); return;
}

struct class_1461b1490 *class_1461b1490::ctor()
{
    struct class_1461b1490 *self = this;
    self->f0x10_64 = 0;
    *(uint128_u *)self = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_32 = 0;
    self->vt = ((struct class_1461b1490_vtbl *)((void *)&g_1461b1490));
    self->f0x10_64 = (uint64_t)&g_1461af0a8;
    return self;
}
