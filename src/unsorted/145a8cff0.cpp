#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8cff0.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140d9be20.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/1416e0bc0.h"
#include "unsorted/141a44f30.h"
#include "unsorted/141bfd190.h"
#include "unsorted/141d0e580.h"
#include "unsorted/144273180.h"

struct class_1465bb280 *class_146648020::vf1()
{
    struct class_1465bb280 *v1;

    v1 = (struct class_1465bb280 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb280 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb280 *class_1465bb280::ctor(struct class_146648020 *a2)
{
    struct class_1465bb280 *self = this;
    ((struct class_1465bfe60 *)((struct class_1465bfe60 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb280_vtbl *)((void *)&g_1465bb280));
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 96)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 192)))->ctor();
    ((struct class_146641350 *)((struct class_146641350 *)((uint64_t)self + 240)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 304)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 352)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 384)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1a0_64))->ctor();
    self->f0x1a0_64 = (uint64_t)&g_1466482b0;
    self->f0x1b8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1c0_64))->ctor();
    self->f0x1c0_64 = (uint64_t)&g_1466482b0;
    self->f0x1d8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x1e0_64))->ctor();
    self->f0x1e0_64 = (uint64_t)&g_1466482b0;
    self->f0x1f8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x200_64))->ctor();
    self->f0x200_64 = (uint64_t)&g_1466482b0;
    self->f0x218_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 544)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 576)))->ctor();
    ((struct class_1465b6450 *)((struct class_1465b6450 *)((uint64_t)self + 608)))->ctor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)self + 848)))->ctor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)self + 992)))->ctor();
    self->f0x480_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1136) = 0;
    self->f0x484_64 = 0x3f800000;
    self->f0x48c_32 = 0;
    self->f0x490_8 = self->f0x490_8 & 0xc0;
    self->f0x45_8 = 1;
    return self;
}
