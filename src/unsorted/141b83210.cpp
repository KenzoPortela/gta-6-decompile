#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b83210.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140073530.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1406ed890.h"
#include "unsorted/140d6b340.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/14315fad0.h"
#include "unsorted/14315fda0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"

void class_1466dd400::dtor()
{
    uint8_t v1;
    uint64_t v2, v5, v18;
    uint16_t v3;
    void *v4;
    struct s_141b83210_32 *v6;
    struct s_141b83210_33 *v7;
    uint32_t v8, v9, v12, v13, v16, v17;
    struct s_141b83210_34 *v10;
    struct s_141b83210_36 *v11;
    struct s_141b83210_35 *v14;
    struct s_141b83210_37 *v15;
    uint8_t local_48[16];
    uint8_t local_38[16];

    this->vt = ((struct class_1466dd400_vtbl *)((void *)&g_1466dd400));
    sub_140073530(((struct class_14670d520 *)(local_48)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
        if ((uint8_t)sub_14315fad0(((struct s_140014c20_0 *)(local_48)), this->f0x2b8_64, this->f0x148_32) == 0) {
            v1 = (uint8_t)sub_14315fda0(((struct s_140014c20_0 *)(local_48)), this->f0x148_32, this->f0x2b8_64);
            if (v1 == 4 || v1 == 2) {
                this->vt->vf135(this, 3);
            }
            sub_140073530(((struct class_14670d520 *)(local_38)), this->f0x118_32, this->f0x11c_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
                sub_140e26410(((struct s_140014c20_0 *)(local_38)), this->f0x148_32, 0);
            }
        }
    }
    v2 = this->f0x6b8_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 1639) & 0xfffffffffffffff0);
    }
    this->f0x648_32 = 0;
    v3 = this->f0x5fa_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x5f0_64;
        v5 = 0;
        do {
            v6 = ((struct s_141b83210_32 *)(*(ptr_u *)(((char *)(v4)) + v5 + 88)));
            if (v6 == NULL) goto continue_b12;
            v7 = (struct s_141b83210_33 *)v6->f0x18_64;
            v8 = v6->f0x10_32;
            v6->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 == NULL) goto continue_b12;
            v9 = v7->f0x10_32;
            v7->f0x10_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        continue_b12:
            v5 = v5 + 96;
        } while ((uint64_t)((uint32_t)v3 << 5) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    sub_140d6b390(((struct s_140249010_0 *)(((char *)((void *)this)) + 1176)));
    v10 = (struct s_141b83210_34 *)this->f0x488_64;
    if (v10 != NULL) {
        v11 = (struct s_141b83210_36 *)v10->f0x18_64;
        v12 = v10->f0x10_32;
        v10->f0x10_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
        if (v11 != NULL) {
            v13 = v11->f0x10_32;
            v11->f0x10_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        }
    }
    v14 = (struct s_141b83210_35 *)this->f0x480_64;
    if (v14 != NULL) {
        v15 = (struct s_141b83210_37 *)v14->f0x18_64;
        v16 = v14->f0x10_32;
        v14->f0x10_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v14, 0)(v14, 1);
        }
        if (v15 != NULL) {
            v17 = v15->f0x10_32;
            v15->f0x10_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
        }
    }
    this->f0x2c8_64 = (uint64_t)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1040)));
    v18 = this->f0x418_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x410_32 = 0;
    this->f0x418_64 = 0;
    this->f0x2c8_64 = (uint64_t)&g_14671ce40;
    class_14671ce10__dtor((struct class_14671ce10 *)((uint64_t)this + 768));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    return;
}
