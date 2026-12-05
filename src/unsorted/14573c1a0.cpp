#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573c1a0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1410f20a0.h"
#include "unsorted/1410f20f0.h"
#include "unsorted/143306930.h"
#include "unsorted/14331d520.h"

struct class_1463f6170 *class_1463f6170::ctor(struct s_14001b020_1 *a2, struct s_1410f20f0_2 *a3)
{
    struct class_1463f6170 *self = this;
    uint8_t local_20[12];

    *(uint32_u *)&local_20[8] = a2->f0x8_32;
    *(uint64_u *)local_20 = a2->f0x0_64;
    ((struct class_1463ea6c0 *)((struct class_1463ea6c0 *)self))->ctor(((struct s_14001b020_1 *)(local_20)), a3);
    self->vt = ((struct class_1463f6170_vtbl *)((void *)&g_1463f74b0));
    self->f0x39_8 = 0;
    *(uint128_u *)&self->f0x20_32 = 0;
    self->f0x30_64 = 0;
    self->f0x20_32 = a3->f0x10_32;
    self->f0x24_32 = a3->f0x14_32;
    self->f0x30_32 = a3->f0x18_32;
    self->f0x34_32 = a3->f0x1c_32;
    self->f0x38_8 = a3->f0x20_8;
    self->vt = ((struct class_1463f6170_vtbl *)((void *)&g_1463f6170));
    self->f0x40_64 = (uint64_t)&self->f0x40_64;
    return self;
}
