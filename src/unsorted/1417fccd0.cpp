#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fccd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1414c15c0.h"
#include "unsorted/1414c1780.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/14513cab0.h"

uint64_t class_1465abb40__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1417fccd0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce0b8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc680));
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
                ((struct class_1465ab260 *)((struct class_1465ab260 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce0b8)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce0b8)));
    return (uint64_t)v8;
}

struct class_1465ab260 *class_1465ab260::ctor(uint64_t a2)
{
    struct class_1465ab260 *self = this;
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    uint8_t local_60[40];

    ((struct class_1461d2110 *)((struct class_1461d2110 *)self))->ctor(a2);
    self->vt = ((struct class_1465ab260_vtbl *)((void *)&g_1465ab260));
    self->f0x68_64 = 0;
    self->f0x90_8 = 1;
    self->f0x70_64 = 0xffffffffffffffff;
    *(v256_u *)&self->f0xb8_8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xf8_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x118_8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 312) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x158_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x178_8 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 408) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 120) = 0;
    self->f0x88_64 = 0;
    self->f0xb8_8 = 1;
    self->f0x98_64 = 0xffffffffffffffff;
    self->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 160) = 0;
    self->f0xe8_8 = 1;
    self->f0xc8_64 = 0xffffffffffffffff;
    self->f0xe0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 208) = 0;
    self->f0x118_8 = 1;
    self->f0xf8_64 = 0xffffffffffffffff;
    self->f0x110_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x148_8 = 1;
    self->f0x128_64 = 0xffffffffffffffff;
    self->f0x140_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 304) = 0;
    self->f0x178_8 = 1;
    self->f0x158_64 = 0xffffffffffffffff;
    self->f0x170_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    self->f0x1a8_8 = 1;
    self->f0x188_64 = 0xffffffffffffffff;
    v1 = ((char *)((void *)self)) + 456;
    self->f0x1b8_32 = 0;
    self->f0x1a0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 400) = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(v1)));
    self->f0x1c0_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
    v2 = ((char *)((void *)self)) + 504;
    *(v256_u *)v1 = *(v256_u *)local_60;
    self->f0x1e8_64 = *(uint64_u *)&local_60[32];
    sub_144e72fd0(((struct s_14242bfd0_0 *)(v2)));
    self->f0x1f0_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
    v3 = ((char *)((void *)self)) + 552;
    *(v256_u *)v2 = *(v256_u *)local_60;
    self->f0x218_64 = *(uint64_u *)&local_60[32];
    sub_144e72fd0(((struct s_14242bfd0_0 *)(v3)));
    self->f0x220_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
    v4 = ((char *)((void *)self)) + 600;
    *(v256_u *)v3 = *(v256_u *)local_60;
    self->f0x248_64 = *(uint64_u *)&local_60[32];
    sub_144e72fd0(((struct s_14242bfd0_0 *)(v4)));
    self->f0x250_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
    v5 = ((char *)((void *)self)) + 648;
    *(v256_u *)v4 = *(v256_u *)local_60;
    self->f0x278_64 = *(uint64_u *)&local_60[32];
    sub_144e72fd0(((struct s_14242bfd0_0 *)(v5)));
    self->f0x280_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
    *(v256_u *)v5 = *(v256_u *)local_60;
    self->f0x2a8_64 = *(uint64_u *)&local_60[32];
    self->f0x2b0_64 = 0;
    self->f0x2b8_16 = self->f0x2b8_16 | 0x7ff;
    v6 = (self->f0x2c2_8 & 0xe0) | 0xf;
    self->f0x2ba_8 = (self->f0x2ba_8 & 0xe0) | 0xf;
    self->f0x2bc_32 = 0;
    self->f0x2c0_16 = self->f0x2c0_16 | 0x7ff;
    self->f0x2c2_8 = v6;
    self->f0x2d8_64 = 0;
    self->f0x2e0_32 = 0;
    self->f0x2e8_64 = 0;
    self->f0x2f0_32 = 0;
    self->f0x2f8_64 = 0;
    self->f0x300_32 = 0;
    self->f0x308_16 = 0;
    self->f0x30a_8 = 0;
    self->f0x30c_16 = 0;
    sub_1417fd0f0(self);
    sub_1417fd0c0(self);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 692)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)self)) + 700)), 0);
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    return self;
}

int32_t sub_1417fd0c0(struct class_1465ab260 *a1)
{
    a1->f0x2d8_64 = 0;
    a1->f0x2e0_32 = 0;
    a1->f0x2e8_64 = 0;
    a1->f0x2f0_32 = 0;
    a1->f0x2f8_64 = 0;
    a1->f0x300_32 = 0;
    return 0;
}

void sub_1417fd0f0(struct class_1465ab260 *a1)
{
    uint8_t local_40[40];

    a1->f0x1c0_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_40)));
    *(v256_u *)(((char *)((void *)a1)) + 456) = *(v256_u *)local_40;
    a1->f0x1e8_64 = *(uint64_u *)&local_40[32];
    a1->f0x1f0_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_40)));
    *(v256_u *)(((char *)((void *)a1)) + 504) = *(v256_u *)local_40;
    a1->f0x218_64 = *(uint64_u *)&local_40[32];
    a1->f0x220_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_40)));
    *(v256_u *)(((char *)((void *)a1)) + 552) = *(v256_u *)local_40;
    a1->f0x248_64 = *(uint64_u *)&local_40[32];
    a1->f0x250_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_40)));
    *(v256_u *)(((char *)((void *)a1)) + 600) = *(v256_u *)local_40;
    a1->f0x278_64 = *(uint64_u *)&local_40[32];
    a1->f0x280_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_40)));
    *(v256_u *)(((char *)((void *)a1)) + 648) = *(v256_u *)local_40;
    a1->f0x2a8_64 = *(uint64_u *)&local_40[32];
    return;
}
