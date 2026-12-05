#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458b8610.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140765e40.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/1412ff120.h"
#include "unsorted/14154c800.h"
#include "unsorted/141bceec0.h"
#include "unsorted/144266f90.h"
#include "unsorted/1458b8850.h"

struct class_1465bad40 *class_146647c50::vf1()
{
    struct class_1465bad40 *v1;

    v1 = (struct class_1465bad40 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bad40 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bad40 *class_1465bad40::ctor(struct class_146647c50 *a2)
{
    struct class_1465bad40 *self = this;
    v256_t v1;
    void *v2, *v3;
    struct s_1458b8640_33 *v4;
    uint32_t v5, v6, v8, v9, v11, v12;
    struct s_1458b8640_34 *v7;
    struct s_1458b8640_35 *v10;
    uint128_t local_28;

    ((struct class_1465bf760 *)((struct class_1465bf760 *)self))->ctor(a2);
    v1 = *(v256_u *)&g_1465badb0;
    self->vt = ((struct class_1465bad40_vtbl *)((void *)&g_1465bad40));
    *(v256_u *)(((char *)((void *)self)) + 96) = v1;
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    ((struct class_1466412f0 *)((struct class_1466412f0 *)((uint64_t)self + 144)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x100_64))->ctor();
    self->f0x100_64 = (uint64_t)&g_1466482b0;
    self->f0x118_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x120_64))->ctor();
    self->f0x120_64 = (uint64_t)&g_1466482b0;
    self->f0x138_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x140_64))->ctor();
    self->f0x140_64 = (uint64_t)&g_1466482b0;
    self->f0x158_32 = 0;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 352)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 380)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 408)));
    v2 = ((char *)((void *)self)) + 440;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)self)) + 456;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 496) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 536) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    self->f0x240_8 = self->f0x240_8 & 0xfc;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 80))));
    v4 = (struct s_1458b8640_33 *)self->f0x1c0_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_u *)v2 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 104))));
    v7 = (struct s_1458b8640_34 *)self->f0x1d0_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    *(uint128_u *)v3 = local_28;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_28)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 128))));
    v10 = (struct s_1458b8640_35 *)self->f0x1e0_64;
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)self)) + 472) = local_28;
    return self;
}
