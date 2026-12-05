#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145149b20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140be1df0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/145149bc0.h"
#include "unsorted/145290580.h"

struct class_14633e180 *class_14633e180__ctor(struct class_14633e180 *self, uint32_t a2)
{
    ((struct class_1462e6510 *)((struct class_1462e6510 *)self))->ctor(4, a2);
    self->vt = ((struct class_14633e180_vtbl *)((void *)&g_14633e180));
    sub_145149ba0(((struct s_1411f82c0_40 *)(((char *)((void *)self)) + 256)), 0);
    self->f0x104_64 = 0xfffffff;
    self->f0xc0_32 = 0xa000a;
    self->f0x96_16 = ((uint32_t)self->f0x96_16 & 0xffffff8f) | 0x10;
    self->f0x9a_16 = 3;
    self->f0x36_8 = self->f0x36_8 & 0xfe;
    sub_145290d00(((struct class_1462e6bf0 *)(self)), 1, 0);
    self->f0x98_8 = self->f0x98_8 & 0xbf;
    return self;
}

void sub_145149ba0(struct s_145149ba0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (a2 != 0) {
        v1 = a1->f0x2_8;
        a1->f0x0_32 = 0;
        a1->f0x2_8 = v1 & 0x80;
        return;
    }
    a1->f0x0_32 = 0;
    return;
}
