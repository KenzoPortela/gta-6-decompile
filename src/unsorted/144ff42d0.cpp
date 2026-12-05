#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff42d0.h"
#include "unsorted/1401395a0.h"
#include "unsorted/140139620.h"
#include "unsorted/140139650.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/140835770.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144ff4550.h"
#include "unsorted/144ff46f0.h"

void class_146681c30::vf3()
{
    uint64_t v1;

    ((struct class_146681970 *)((struct class_146681970 *)this))->vf3();
    this->f0x267_32 = 0;
    this->f0x264_32 = 0;
    v1 = (uint64_t)this->vt->vf7;
    if (v1 != (uint64_t)class_146681c30__vf7) {
        ((fn_t)v1)(this);
    } else {
        class_146681c30__vf7(this);
    }
    sub_144ff4330(((struct s_140837590_37 *)(((char *)((void *)this)) + 560))); return;
}

void sub_144ff4330(struct s_144ff4330_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    a1->f0x8_64 = v2;
    a1->f0x10_64 = v2;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return;
}

void class_146681970::vf3()
{
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf7;
    if (v1 != (uint64_t)class_146681c30__vf7) {
        if (v1 != (uint64_t)class_146681da0__vf7) {
            ((fn_t)v1)(this);
        } else {
            class_146681da0__vf7((struct class_146681da0 *)this);
        }
    } else {
        class_146681c30__vf7((struct class_146681c30 *)this);
    }
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x1dc_32 = 0;
    this->f0x1f0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1fc_16 = 255;
    sub_144e3af40(((char *)((void *)this)) + 468);
    this->f0x1fe_8 = 0;
    this->f0x1a8_64 = 0x3727c5ac;
    this->f0x1b0_32 = 0x3f800000;
    this->f0x1f4_32 = 0xffffffff;
    this->f0x200_16 = 1;
    this->f0x1d0_8 = this->f0x1d0_8 | 2;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    sub_144ff46f0(((struct s_140c3be70_0 *)(((char *)((void *)this)) + 384)));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0xbf800000;
    return;
}

void class_146681c30__vf7(struct class_146681c30 *self)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    ((struct class_146681970 *)((struct class_146681970 *)self))->vf7();
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)self)) + 528)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)self)) + 560)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d); return;
    }
    return;
}
