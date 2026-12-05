#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b2930.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141bca7f0.h"
#include "unsorted/144265dc0.h"

struct class_1465bac60 *class_146647950::vf1()
{
    struct class_1465bac60 *v1;

    v1 = (struct class_1465bac60 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bac60 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bac60 *class_1465bac60::ctor(struct class_146647950 *a2)
{
    struct class_1465bac60 *self = this;
    ((struct class_1465bf680 *)((struct class_1465bf680 *)self))->ctor(a2);
    self->vt = ((struct class_1465bac60_vtbl *)((void *)&g_1465bac60));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1466482b0;
    self->f0x78_32 = 0;
    self->f0x80_64 = 0;
    self->f0x40_32 = 100;
    return self;
}
