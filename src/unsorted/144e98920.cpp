#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e98920.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d130.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/141a44110.h"
#include "unsorted/143cf00f0.h"
#include "unsorted/143cfe940.h"
#include "unsorted/144e98ab0.h"
#include "unsorted/144e98b20.h"
#include "unsorted/1455db8cc.h"

void sub_144e98920(struct s_144e98920_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (v1 != (uint64_t)class_146545240__vf10) {
        ((fn_t)v1)(a1); return;
    }
    class_146545240__vf10((struct class_146545240 *)a1); return;
}

void class_146545240__vf10(struct class_146545240 *self)
{
    void *v1;
    uint64_t v2, v4, v5, v7;
    uint8_t v3, v9;
    uint128_t v6;
    struct s_144e98940_35 *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = self->f0x8_64;
    if ((self->f0x4d0_8 & 0x10) != 0) {
        sub_143cfe940(self);
        self->f0x4d0_8 = self->f0x4d0_8 & 0xef;
        v5 = self->f0x8_64;
    } else {
        v5 = v4;
    }
    v6 = insert128(u128(0xfffffe7ffffffe7f, 0xfffffe7ffffffe7f), *(uint32_u *)&g_1492e1464, 32, 32);
    self->f0x444_32 = 0xbf800000;
    self->f0x224_64 = (uint128_t)self->f0x224_64 & v6;
    v7 = sub_144e98ab0(v5);
    if (self->f0x261_8 != (uint8_t)(v7 != 0)) {
        sub_141a44210(((struct class_14653e240 *)(self)));
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf10();
    v8 = ((struct s_14002d130_34 *)(*(ptr_u *)((v4 & 0xfffffffffffffff0) + 56)));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x156_8 == 1) << 6;
    }
    self->f0x4d0_8 = (self->f0x4d0_8 & 0xbf) | v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
