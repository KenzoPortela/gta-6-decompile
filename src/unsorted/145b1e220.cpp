#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1e220.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141d554d0.h"
#include "unsorted/144264300.h"

struct class_1465ba950 *class_146647730::vf1()
{
    struct class_1465ba950 *v1;

    v1 = (struct class_1465ba950 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba950 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba950 *class_1465ba950::ctor(struct class_146647730 *a2)
{
    struct class_1465ba950 *self = this;
    ((struct class_1465bf3e0 *)((struct class_1465bf3e0 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba950_vtbl *)((void *)&g_1465ba950));
    self->f0x60_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x68_64))->ctor();
    self->f0x68_64 = (uint64_t)&g_1466482b0;
    self->f0x80_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x88_64))->ctor();
    self->f0x88_64 = (uint64_t)&g_1466482b0;
    self->f0xa0_32 = 0;
    return self;
}
