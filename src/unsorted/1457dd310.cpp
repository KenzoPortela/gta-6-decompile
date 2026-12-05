#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457dd310.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401d6eb0.h"
#include "unsorted/140d1c240.h"
#include "unsorted/14222dd10.h"
#include "unsorted/1441c3240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_1465b4e60 *class_1465b4e60::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465b4e60_vtbl *)((void *)&g_1465b4e60));
    this->f0x84_32 = 0;
    v1 = (void *)this->f0x88_64;
    if (((v1 == NULL) | ((uint64_t)this + 144 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x80_32 = 1;
    this->f0x88_64 = 0;
    this->f0x24_32 = 0;
    v2 = (void *)this->f0x28_64;
    if ((uint64_t)this + 48 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 6;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1465b4e60::vf11(struct s_1457dd3c0_1 *a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint8_t v5;

    v1 = VCALL(a2, 0)(a2, 0x5d424ebb);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    ((void (*)(FD_ANYARGS))sub_140d1cb80)(this, a2->f0x98_32, a2->f0x9c_32, a2->f0xa0_32,   &v2);
    if ((void *)a2 != this) {
        this->f0x24_32 = 0;
        v3 = a2->f0x24_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x28_64;
            sub_1441c3240(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 32)), v3);
            v2 = (void *)memcpy(((void *)(this->f0x28_64)), v4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
            this->f0x24_32 = v3;
        }
    }
    this->f0xa5_8 = a2->f0xa5_8;
    v5 = a2->f0xa6_8;
    this->f0xa6_8 = v5;
    return ((uint64_t)v2 & 0xffffffffffffff00) | v5;
}

void class_1465b50e0::vf4(struct s_140143bb0_42 *a2)
{
    struct class_1465b4e60 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4, v7;
    uint32_t v5, v6;
    void *v8;

    v1 = (struct class_1465b4e60 *)sub_144f97130(168);
    if (v1 != NULL) {
        v2 = a2->f0x0_16;
        v3 = a2->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_16 = v2;
        v1->f0x12_8 = v3;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_8 = this->f0xc_8;
        v1->f0x19_8 = this->f0xd_8;
        v1->vt = ((struct class_1465b4e60_vtbl *)((void *)&g_1465b4e60));
        v1->f0x28_64 = (uint64_t)v1 + 48;
        v1->f0x20_64 = 6;
        *(uint128_u *)(((char *)((void *)v1)) + 120) = 0;
        v1->f0x88_64 = (uint64_t)v1 + 144;
        v1->f0x80_32 = 1;
        v1->f0x98_32 = 0;
        v1->f0x9c_64 = 0x3f80000000000000;
        v1->f0xa4_16 = 0;
        v1->f0xa6_8 = 0;
        v4 = this->vt->vf1(this, 0x7b8b327d, &g_1465b4e60);
        v5 = v1->f0x84_32;
        v6 = *(uint32_u *)(((uint8_t)v4 != 0 ? (uint64_t)this : 0) + 32);
        if (v5 == v1->f0x80_32) {
            sub_14222f020(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 128)), (v5 > 1 ? v5 >> 1 : 1) + v5);
            v7 = v1->f0x84_32;
        } else {
            v7 = v5;
        }
        v8 = (void *)v1->f0x88_64;
        v1->f0x84_32 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v6;
    }
    return;
}
