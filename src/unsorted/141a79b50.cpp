#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a79b50.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140668d50.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140d11850.h"
#include "unsorted/140f23030.h"
#include "unsorted/141187270.h"
#include "unsorted/145071840.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"
#include "unsorted/1453c60b0.h"

struct class_14665f830 *class_14665f830__ctor_3(struct class_14665f830 *self, struct class_1466ca950 *a2)
{
    void *v1, *v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14665f830_vtbl *)((void *)&g_14665f830));
    *(ptr_u *)v1 = (void *)&g_14665fc50;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    self->f0x128_64 = 0;
    self->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x120_64 = (uint64_t)&g_1466dff70;
    v2 = ((char *)((void *)self)) + 352;
    *(uint128_t *)(((char *)((void *)self)) + 336) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 1376);
    self->f0x16d_64 = a2->f0x56d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1400)));
    self->f0x190_64 = a2->f0x590_64;
    self->f0x1b0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    self->f0x1c8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 440) = 0;
    self->f0x1e0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 464) = 0;
    self->f0x1f8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 488) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 512) = 0;
    self->f0x210_32 = 73;
    self->f0x218_16 = 0;
    self->f0x21a_8 = 0;
    self->f0x222_64 = 0;
    self->f0x21c_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_32 = 91;
    self->f0x248_64 = 0;
    self->f0x250_64 = (uint64_t)a2;
    sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)self)) + 592);
    self->f0x258_64 = 0;
    self->f0x260_64 = 0xffffffff;
    self->f0x268_8 = self->f0x268_8 & 0xf8;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)self + 624));
    *(uint64_u *)(((char *)((void *)self)) + 768) = 1;
    *(uint64_u *)(((char *)((void *)self)) + 776) = 0xffffffffbf800000;
    self->f0x310_64 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)self)) + 792) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 800) = 0x5b00000000;
    self->f0x328_32 = 91;
    self->f0x348_32 = 0;
    self->f0x350_64 = 0;
    self->f0x358_32 = 0;
    self->f0x35c_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 816) = 0;
    self->f0x340_32 = 0;
    ((struct class_146402ad0 *)((struct class_146402ad0 *)((uint64_t)self + 864)))->ctor();
    self->f0x3d0_64 = 0;
    self->f0x3d8_32 = 0xffffffff;
    self->f0x3f0_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 988) = 0;
    self->f0x3f4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1016) = 0;
    self->f0x408_64 = 0xffffffff00000000;
    self->f0x424_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1040) = 0;
    self->f0x428_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1068) = 0;
    self->f0x43c_64 = 0xffffffff00000000;
    self->f0x458_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1092) = 0;
    self->f0x45c_32 = 0xffffffff;
    self->f0x47c_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1129) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1120) = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x192;
    if ((*(uint8_t *)&g_14a955042 & 4) == 0) {
        *(uint64_u *)&g_14a955040 = *(uint64_u *)&g_14a955040 | 0x40000;
    }
    if ((*(uint8_t *)&g_14a9550c2 & 4) == 0) {
        *(uint64_u *)&g_14a9550c0 = *(uint64_u *)&g_14a9550c0 | 0x40000;
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x340;
    return self;
}
