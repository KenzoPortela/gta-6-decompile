#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3bd70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14005a070.h"
#include "unsorted/140515970.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/141661c00.h"
#include "unsorted/144446b90.h"
#include "unsorted/144896f30.h"
#include "unsorted/144bacb90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct class_1466e2148 *class_1466e2148::ctor(int32_t a2, int32_t a3)
{
    struct class_1466e2148 *self = this;
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = ((char *)((void *)self)) + 32;
    self->vt = ((struct class_1466e2148_vtbl *)((void *)&g_1466e2148));
    ((struct class_1466e2290 *)((struct class_1466e2290 *)v1))->ctor();
    ((struct class_1466e2290 *)((struct class_1466e2290 *)&self->f0x90_64))->ctor();
    self->f0x90_64 = (uint64_t)&g_1466e2150;
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_32 = 0;
    *(uint128_u *)&self->f0x118_32 = 0;
    self->f0x18_32 = a2;
    v2 = a2;
    self->f0x10_64 = sub_144d9c140(16, v2);
    sub_145b3be60(((struct class_1466e2290 *)(v1)), v2);
    sub_145b3be60(((struct class_1466e2290 *)(((char *)((void *)self)) + 144)), (int64_t)a3);
    self->f0x8_64 = sub_141662430(0);
    v3 = self->f0x118_32;
    if (v3 > 255) {
        v4 = v3;
    } else {
        sub_145b3bee0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 280)));
        v4 = self->f0x118_32;
    }
    v5 = v4;
    memset(((void *)(self->f0x120_64)), 0, (v5 << 7) + (v5 << 2));
    return self;
}

void sub_145b3be60(struct s_145b3be60_0 *a1, uint64_t a2)
{
    a1->f0x20_64 = sub_144d9c140(16, a2);
    a1->f0x28_64 = a2;
    a1->f0x38_64 = a2;
    a1->f0x30_64 = 0;
    return;
}

struct class_1466e2290 *class_1466e2290::ctor()
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1466e2290_vtbl *)((void *)&g_1466e2290));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    return this;
}

void sub_145b3bee0(struct s_145b3bee0_0 *a1)
{
    uint64_t v1, v4, v5, v7, v12;
    void *v2, *v6, *v8;
    uint32_t v3;
    v256_t v9, v10, v11;

    v1 = sub_144d9c140(4, 0x8400);
    if (a1->f0x4_32 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v5 = 0;
            do {
                v6 = (void *)(v1 + v5);
                if (v6 == NULL) goto continue_b11;
                v7 = (uint64_t)v2 + 4 + v5;
                *(uint32_u *)v6 = *(uint32_u *)(v7 - 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v8 = ((char *)(v6)) + 4;
                if (*(uint64_u *)v4 == 0) {
                    *(v256_u *)(((char *)(v6)) + 100) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v6)) + 68) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v6)) + 36) = v256(0, 0, 0, 0);
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                }
                v9 = *(v256_u *)v7;
                v10 = *(v256_u *)(v7 + 32);
                v11 = *(v256_u *)(v7 + 64);
                *(v256_u *)(((char *)(v6)) + 100) = *(v256_u *)(v7 + 96);
                *(v256_u *)(((char *)(v6)) + 68) = v11;
                *(v256_u *)(((char *)(v6)) + 36) = v10;
                *(v256_u *)v8 = v9;
            continue_b11:
                v5 = v5 + 132;
            } while (((uint64_t)v3 << 7) + ((uint64_t)v3 << 2) != v5);
        }
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 256;
    return;
}
