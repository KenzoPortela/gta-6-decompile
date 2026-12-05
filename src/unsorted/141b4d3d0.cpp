#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b4d3d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1407421e0.h"
#include "unsorted/1408ea200.h"
#include "unsorted/140b1f770.h"
#include "unsorted/140c709e0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/141a761f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454a7930.h"

struct class_1465bd170 *class_146648c90::vf1()
{
    struct s_141b4d3d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465bd170 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465bd170 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465bd170 *)(v8))->ctor(this);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465bd170 *class_1465bd170::ctor(struct class_146648c90 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;
    struct s_141b4d470_32 *v3;
    uint64_t v4, v7;
    struct s_140c71100_0 *v5;
    struct s_141b4d470_33 *v6;

    ((struct class_1465bc670 *)((struct class_1465bc670 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465bd170_vtbl *)((void *)&g_1465bd170));
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 88)), 0.0f, 0.0f);
    v1 = ((char *)((void *)this)) + 112;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x90_64 = 0xbf800000bf800000;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    v3 = (struct s_141b4d470_32 *)a2->f0x30_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_64;
    } else {
        v4 = 0;
    }
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), v4, 0, 7);
    v5 = (struct s_140c71100_0 *)sub_1454a7930();
    v6 = (struct s_141b4d470_33 *)a2->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
    } else {
        v7 = 0;
    }
    sub_140c71100(v5, ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), v7, 0, 7);
    return this;
}

struct class_1465bc670 *class_1465bc670::ctor_2(struct class_146648c90 *a2)
{
    struct class_1465bc670 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bc670_vtbl *)((void *)&g_1465bc670));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}
