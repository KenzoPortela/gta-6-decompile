#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8f8b0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401489b0.h"
#include "unsorted/141787d90.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14258adc0.h"
#include "unsorted/145a79a60.h"

struct class_146186550 *class_146186550__ctor(struct class_146186550 *self, uint32_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    ((struct class_1461fde60 *)((struct class_1461fde60 *)self))->ctor(a2, a3, a4, a5);
    self->vt = ((struct class_146186550_vtbl *)((void *)&g_146186550));
    sub_141787d90(((struct s_140014c60_34 *)(((char *)((void *)self)) + 216)));
    *(v256_u *)(((char *)((void *)self)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    sub_1401489b0(((char *)((void *)self)) + 296);
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    sub_1401489b0(((char *)((void *)self)) + 696);
    *(v256_u *)(((char *)((void *)self)) + 1080) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1104) = v256(0, 0, 0, 0);
    self->f0x470_32 = 0xffffffff;
    self->f0x474_64 = 0;
    if (a4 == 0) {
        sub_145a79bb0(((struct s_145a79bb0_0 *)(self->f0xb8_64)));
    }
    sub_1419c5f40(self);
    return self;
}
