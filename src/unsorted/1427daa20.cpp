#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427daa20.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144d9a260.h"

void sub_1427daa20(void)
{
    struct class_1462f1610 *v1;

    v1 = (struct class_1462f1610 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1462f1610 *)(v1))->ctor();
    }
    return;
}

void sub_1427daa50(uint64_t a1, struct class_1462f1610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1610 *)(a2))->ctor(); return;
}

struct class_1462f1610 *class_1462f1610::ctor()
{
    struct class_1462f1610 *self = this;
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)self))->ctor();
    self->vt = ((struct class_1462f1610_vtbl *)((void *)&g_1462f1610));
    self->f0x20_16 = 256;
    self->f0x22_8 = 0;
    return self;
}
