#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b411a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140d9be20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/14154c800.h"
#include "unsorted/141d67490.h"
#include "unsorted/144268010.h"

struct class_1465badd0 *class_146647c70::vf1()
{
    struct class_1465badd0 *v1;

    v1 = (struct class_1465badd0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465badd0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465badd0 *class_1465badd0::ctor(struct class_146647c70 *a2)
{
    struct class_1465badd0 *self = this;
    ((struct class_1465bf8b0 *)((struct class_1465bf8b0 *)self))->ctor(a2);
    self->vt = ((struct class_1465badd0_vtbl *)((void *)&g_1465badd0));
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)self + 96)))->ctor();
    *(v256_u *)&self->f0xd0_64 = v256(0, 0, 0, 0);
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xd0_64))->ctor();
    self->f0xd0_64 = (uint64_t)&g_1466482b0;
    self->f0xe8_32 = 0;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 240)));
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_64 = 0x1ffff0001ffff;
    return self;
}
