#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446983b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141c69be0.h"
#include "unsorted/142e95280.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452f06f0.h"

struct class_14665f3d0 *class_14665f3d0::ctor(struct s_1400016d0_33 *a2, uint8_t a3, float a4)
{
    struct class_14665f3d0 *self = this;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x100_64))->ctor();
    self->vt = ((struct class_14665f3d0_vtbl *)((void *)&g_14665f3d0));
    self->f0x100_64 = (uint64_t)&g_14665f7f0;
    self->f0x108_64 = 0;
    self->f0x118_64 = 0;
    self->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 296) = 0;
    self->f0x110_64 = (uint64_t)&g_1466dff70;
    self->f0x138_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 312);
    }
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 320)));
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)self + 336));
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_8 = 0;
    self->f0x1f1_8 = a3;
    self->f0x1f4_32 = as_u32(a4);
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x17c;
    if ((*(uint8_t *)&g_14a95503f & 0x10) == 0) {
        *(uint64_u *)&g_14a955038 = *(uint64_u *)&g_14a955038 | 0x1000000000000000;
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x1000000000000000) == 0) {
        *(uint64_u *)&g_14a9550b8 = *(uint64_u *)&g_14a9550b8 | 0x1000000000000000;
    }
    return self;
}
