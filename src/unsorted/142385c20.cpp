#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385c20.h"
#include "unsorted/140008d70.h"
#include "unsorted/14100c980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_142385c20(void)
{
    struct class_1461cc900 *v1;

    v1 = (struct class_1461cc900 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1461cc900 *)(v1))->ctor();
    }
    return;
}

void sub_142385c50(uint64_t a1, struct class_1461cc900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461cc900 *)(a2))->ctor(); return;
}

struct class_1461cc900 *class_1461cc900::ctor()
{
    struct class_1461cc900 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461cc900_vtbl *)((void *)&g_1461cc900));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = 0;
    return self;
}
