#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454e230.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f13cf0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f67c80.h"
#include "unsorted/1450864d0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451adff0.h"

uint64_t class_14662fa30__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14454e230_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d610)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d0b0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14662a280 *)((struct class_14662a280 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d610)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d610)));
    return (uint64_t)v8;
}

void sub_14454e2f0(void)
{
    return;
}

void *class_14662fa30__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2d0c0)), a2);
    return a2;
}

void class_14662fa30__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d610))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d610))); return;
}

struct class_14662a280 *class_14662a280::ctor(uint64_t a2)
{
    struct class_14662a280 *self = this;
    uint32_t v1, v7;
    v256_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    uint8_t local_518[40];
    uint8_t local_4f0[1224];

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_14662a280_vtbl *)((void *)&g_14662a280));
    self->f0x72_8 = self->f0x72_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 108)), 0);
    self->f0x7a_8 = self->f0x7a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 116)), 0);
    self->f0x7c_32 = 0;
    self->f0x80_16 = self->f0x80_16 | 0x7ff;
    self->f0x82_8 = (self->f0x82_8 & 0xe0) | 0xf;
    self->f0x8a_8 = self->f0x8a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 132)), 0);
    self->f0x92_8 = self->f0x92_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 140)), 0);
    self->f0x9a_8 = self->f0x9a_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 148)), 0);
    self->f0x9c_32 = 0;
    self->f0xa0_16 = self->f0xa0_16 | 0x7ff;
    self->f0xa2_8 = (self->f0xa2_8 & 0xe0) | 0xf;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_64 = 0;
    self->f0x100_64 = 0x20ffffffff;
    self->f0x108_32 = 0;
    self->f0x10c_8 = 0;
    self->f0x720_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    self->f0x738_64 = (uint64_t)self + 1856;
    self->f0x730_32 = 6;
    self->f0x770_64 = 128;
    self->f0x978_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_518)));
    if (*(uint8_t *)(*(uint64_u *)local_518 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 272, local_518, 1264);
    } else {
        *(v256_u *)&self->f0x110_64 = *(v256_u *)local_518;
        self->f0x130_64 = 256;
        v1 = *(uint32_u *)&local_518[36];
        if (v1 != 0) {
            if (v1 >= 257) {
                self->f0x130_32 = v1;
            }
            memcpy(((char *)((void *)self)) + 312, local_4f0, (uint64_t)v1 << 2);
            self->f0x134_32 = v1;
        }
        v2 = *(v256_u *)&local_4f0[1024];
        v3 = *(v256_u *)&local_4f0[1056];
        v4 = *(v256_u *)&local_4f0[1088];
        *(v256_u *)(((char *)((void *)self)) + 1413) = *(v256_u *)&local_4f0[1101];
        *(v256_u *)(((char *)((void *)self)) + 1400) = v4;
        *(v256_u *)(((char *)((void *)self)) + 1368) = v3;
        *(v256_u *)(((char *)((void *)self)) + 1336) = v2;
        v5 = *(v256_u *)&local_4f0[1144];
        v6 = *(v256_u *)&local_4f0[1192];
        *(v256_u *)(((char *)((void *)self)) + 1488) = *(v256_u *)&local_4f0[1176];
        *(v256_u *)(((char *)((void *)self)) + 1456) = v5;
        *(v256_u *)(((char *)((void *)self)) + 1504) = v6;
    }
    self->f0x110_64 = (uint64_t)self + 1456;
    *(uint128_t *)(((char *)((void *)self)) + 2432) = 0;
    self->f0x990_64 = 0;
    self->f0x998_64 = 0x20ffffffff;
    self->f0x9a0_32 = 0;
    self->f0x9a4_8 = 0;
    self->f0xfc0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 4040) = 0;
    self->f0xfd8_64 = (uint64_t)self + 4064;
    self->f0xfd0_32 = 6;
    self->f0x1010_64 = 128;
    self->f0x1218_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_518)));
    if (*(uint8_t *)(*(uint64_u *)local_518 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 2480, local_518, 1264);
    } else {
        *(v256_u *)&self->f0x9b0_64 = *(v256_u *)local_518;
        self->f0x9d0_64 = 256;
        v7 = *(uint32_u *)&local_518[36];
        if (v7 != 0) {
            if (v7 >= 257) {
                self->f0x9d0_32 = v7;
            }
            memcpy(((char *)((void *)self)) + 2520, local_4f0, (uint64_t)v7 << 2);
            self->f0x9d4_32 = v7;
        }
        v8 = *(v256_u *)&local_4f0[1024];
        v9 = *(v256_u *)&local_4f0[1056];
        v10 = *(v256_u *)&local_4f0[1088];
        *(v256_u *)(((char *)((void *)self)) + 3621) = *(v256_u *)&local_4f0[1101];
        *(v256_u *)(((char *)((void *)self)) + 3608) = v10;
        *(v256_u *)(((char *)((void *)self)) + 3576) = v9;
        *(v256_u *)(((char *)((void *)self)) + 3544) = v8;
        v11 = *(v256_u *)&local_4f0[1144];
        v12 = *(v256_u *)&local_4f0[1192];
        *(v256_u *)(((char *)((void *)self)) + 3696) = *(v256_u *)&local_4f0[1176];
        *(v256_u *)(((char *)((void *)self)) + 3664) = v11;
        *(v256_u *)(((char *)((void *)self)) + 3712) = v12;
    }
    self->f0x9b0_64 = (uint64_t)self + 3664;
    self->f0x1230_32 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(((char *)((void *)self)) + 4660)));
    return self;
}

struct class_14662a280 *class_14662a280::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    struct s_14454e710_32 *v3;
    uint32_t v4, v6, v7;
    uint64_t v5, v8, v9;
    bool v10;

    this->vt = ((struct class_14662a280_vtbl *)((void *)&g_14662a280));
    this->f0x1010_64 = 128;
    this->f0xfd4_32 = 0;
    v1 = (void *)this->f0xfd8_64;
    if ((uint64_t)this + 4064 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xfd0_32 = 6;
    this->f0xfd8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 2480)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2432)));
    this->f0x770_64 = 128;
    this->f0x734_32 = 0;
    v2 = (void *)this->f0x738_64;
    if ((uint64_t)this + 1856 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x730_32 = 6;
    this->f0x738_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 272)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 232)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d0b0));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0xffffff) | (v7 & 0x7f000000);
        v9 = v3->f0x20_64;
        v10 = v5 == v9;
        v3->f0x20_64 = v10 ? ((v5 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
