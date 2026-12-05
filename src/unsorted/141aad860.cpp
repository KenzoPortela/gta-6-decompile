#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aad860.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401f1590.h"
#include "unsorted/1401f15d0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144f924c0.h"

void class_1463536a0::vf31()
{
    struct class_1463536a0 *self = this;
    struct s_141aad860_32 *v1;
    struct s_141aad860_33 *v2;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v13, *v15;
    uint32_t v4, v7, v10, v12, v14;

    v1 = (struct s_141aad860_32 *)self->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141aad860_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 129);
    if (v2 == NULL) {
        return;
    }
    self->f0x21d_8 = (self->f0x21d_8 & 0xfe) | v2->f0x250_8;
    self->f0x148_16 = ((self->f0x148_32 & 0xfffffffa) | v2->f0x270_8) + ((uint64_t)v2->f0x271_8 << 2);
    self->f0x150_32 = v2->f0x26c_32;
    sub_1401f15d0(self, v2->f0x268_32);
    v3 = ((char *)((void *)self)) + 344;
    if ((uint64_t)v2 + 576 != (uint64_t)v3) {
        self->f0x15c_32 = 0;
        v4 = v2->f0x244_32;
        if (v4 != 0) {
            v5 = (void *)v2->f0x248_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v3)), v4);
            memcpy(((void *)(self->f0x160_64)), v5, (uint64_t)v4 << 2);
            self->f0x15c_32 = v4;
        }
    }
    v6 = ((char *)((void *)self)) + 128;
    self->f0x75_8 = v2->f0x272_8;
    self->f0x78_32 = v2->f0x274_32;
    self->f0x76_8 = v2->f0x273_8;
    if ((uint64_t)v2 + 144 != (uint64_t)v6) {
        self->f0x84_32 = 0;
        v7 = v2->f0x94_32;
        if (v7 != 0) {
            v8 = (void *)v2->f0x98_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v6)), v7);
            memcpy(((void *)(self->f0x88_64)), v8, (uint64_t)v7 << 2);
            self->f0x84_32 = v7;
        }
    }
    v9 = ((char *)((void *)self)) + 144;
    if ((uint64_t)v2 + 160 != (uint64_t)v9) {
        self->f0x94_32 = 0;
        v10 = v2->f0xa4_32;
        if (v10 != 0) {
            v11 = (void *)v2->f0xa8_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v9)), v10);
            memcpy(((void *)(self->f0x98_64)), v11, (uint64_t)v10 << 2);
            self->f0x94_32 = v10;
        }
    }
    self->f0xa0_8 = v2->f0xb0_8;
    if ((void *)&v2->f0xb0_8 == &self->f0xa0_8) {
        return;
    }
    self->f0xac_32 = 0;
    v12 = v2->f0xbc_32;
    if (v12 != 0) {
        v13 = (void *)v2->f0xc0_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 168)), v12);
        memcpy(((void *)(self->f0xb0_64)), v13, (uint64_t)v12 << 2);
        self->f0xac_32 = v12;
    }
    self->f0xbc_32 = 0;
    v14 = v2->f0xcc_32;
    if (v14 != 0) {
        v15 = (void *)v2->f0xd0_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 184)), v14);
        memcpy(((void *)(self->f0xc0_64)), v15, (uint64_t)v14 << 2);
        self->f0xbc_32 = v14;
    }
    return;
}
