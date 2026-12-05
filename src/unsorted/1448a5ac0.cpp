#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a5ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140062f20.h"
#include "unsorted/140062fc0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140093430.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140196350.h"
#include "unsorted/1402a3840.h"
#include "unsorted/140301860.h"
#include "unsorted/1403113e0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140c15170.h"
#include "unsorted/141a68d00.h"
#include "unsorted/141ae0650.h"
#include "unsorted/1425079f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e62550.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144f677a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144ff3770.h"
#include "unsorted/1453d3ca0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

struct class_14668b230 *class_14668b230::ctor()
{
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668b230_vtbl *)((void *)&g_14668b230));
    this->f0x20_64 = 0;
    this->f0x26_64 = 0;
    this->f0x2e_8 = 1;
    return this;
}

void class_14668b230::vf1()
{
    sub_1448a6130(this);
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void class_14668b230::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    uint8_t local_28[24];

    v1 = a2->f0x8_32;
    if (v1 != 0x10004) {
        if (v1 == 0x10008) {
            ((struct class_14668b2c0 *)((struct class_14668b2c0 *)local_28))->ctor(this);
            sub_144db8ed0(((struct s_140003a10_33 *)(local_28)), ((struct s_1448a5940_1 *)(this->f0x8_64)));
        }
        return;
    }
    if (this->f0x2c_8 == 1 && this->f0x8_64 != 0) {
        this->vt->vf7(this);
    }
    this->vt->vf6__purecall(this, *(uint32_u *)(*(uint64_u *)a2->f0x0_64 + 12)); return;
}

void class_14668b230__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10004);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008); return;
}

int32_t class_14668b230::vf5(struct class_146676680 *a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rsi;
    uint8_t v1, v2, v3, v4, v5;
    struct s_1448a5bc0_32 *v6;
    uint32_t v7, v8, v9, v10;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    v5 = a2->f0x14_8;
    if (v5 == 13) {
        if (a2->f0xd9_8 != 0) {
            return 0;
        }
    } else if (v5 == 12) {
        if (a2->f0xd6_8 != 0) {
            return 0;
        }
    } else if (v5 == 4 && a2->f0x88_8 != 0) {
        return 0;
    }
    v6 = (struct s_1448a5bc0_32 *)sub_1448a5fe0(((struct s_1448a5fe0_0 *)(this->f0x20_64)), a2);
    if (v6 == NULL) {
        v6 = (struct s_1448a5bc0_32 *)this->sub_1448a6000(a2, (uint32_t)((rsi & 0xffffffffffffff00) | v3), (a4 & 0xffffffffffffff00) | v1, v4, v2);
        v6->f0x30_f32 = a3;
        v7 = (v6->f0x34_32 & 0xfffffffe) | (uint8_t)a4;
        v8 = 1;
    } else {
        v6->f0x30_f32 = a3 + v6->f0x30_f32;
        v9 = v6->f0x34_32;
        v10 = (v9 & 0xffffff7e) | (uint8_t)a4 | ((uint32_t)(((int8_t)v9 < 0) | v4) << 7);
        v6->f0x34_32 = v10;
        if (((uint8_t)v9 & 0x20) == 0) {
            return 1;
        }
        v7 = (v10 & 0xfffffff7) + ((uint64_t)((uint8_t)((v9 & 8) >> 3) | v3) << 3);
        v8 = 1;
    }
    v6->f0x34_32 = v7;
    return v8;
}

void class_14668b230::vf7()
{
    uint8_t local_28[24];

    ((struct class_14668b280 *)((struct class_14668b280 *)local_28))->ctor(this);
    sub_144db8ed0(((struct s_140003a10_33 *)(local_28)), ((struct s_1448a5940_1 *)(this->f0x8_64)));
    return;
}

void class_14668b230__vf8(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668b300 *v2;

    v1 = a5;
    v2 = (struct class_14668b300 *)sub_144f97130(56);
    if (v2 != NULL) {
        ((struct class_14668b300 *)(v2))->ctor(a2, a3, a4, v1);
    }
    return;
}

struct class_14668b300 *class_14668b300::ctor(uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668b300_vtbl *)((void *)&g_14668b300));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0x3f800000;
    this->f0x34_8 = (uint8_t)(((uint32_t)a2 << 3) | ((uint32_t)a3 << 4) | ((uint32_t)a4 << 7) | ((uint32_t)v1 << 6)) | 0x20;
    return this;
}

struct class_14668b300 *class_14668b300::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668b300::vf1()
{
    sub_1448a5e80(this);
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void class_14668b300::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == 0x10002) {
        sub_1448a5e80(this); return;
    }
    if (v1 == 0x10008) {
        this->f0x34_8 = this->f0x34_8 | 0x84;
    }
    return;
}

void class_14668b300__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10002);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008); return;
}

void sub_1448a5e80(struct class_14668b300 *a1)
{
    struct s_1448a5eb0_0 *v1;

    v1 = (struct s_1448a5eb0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1448a5eb0(v1, a1);
        a1->f0x20_64 = 0;
    }
    a1->f0x28_64 = 0;
    return;
}

void sub_1448a5eb0(struct s_1448a5eb0_0 *a1, struct class_14668b300 *a2)
{
    struct s_1448a5eb0_32 *v1, *v3;
    void *v2;
    uint32_t v4;

    v1 = (struct s_1448a5eb0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((void *)v1 == a2) {
        v2 = ((char *)((void *)a1)) + 32;
        v3 = v1;
    } else {
        for (;;) {
            v3 = (struct s_1448a5eb0_32 *)v1->f0x28_64;
            if (v3 == NULL) {
                return;
            }
            if ((void *)v3 != a2) {
                v1 = v3;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v1)) + 40;
    }
    a1->f0x28_32 = a1->f0x28_32 - 1;
    *(uint64_u *)v2 = a2->f0x28_64;
    v4 = a2->f0x18_32;
    a2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        a2->vt->vf0_deleting_dtor(a2, 1, v3); return;
    }
    return;
}

void class_14668b300::dtor()
{
    this->vt = ((struct class_14668b300_vtbl *)((void *)&g_14668b300));
    this->vf1();
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor(); return;
}

struct class_14668b280 *class_14668b280::ctor(struct class_14668b230 *a2)
{
    ((struct class_14668b1c0 *)((struct class_14668b1c0 *)this))->ctor();
    this->vt = ((struct class_14668b280_vtbl *)((void *)&g_14668b280));
    this->f0x10_64 = (uint64_t)a2;
    return this;
}

struct class_14639fcd0 *sub_1448a5f60(struct class_14639fcd0 *a1, uint32_t a2)
{
    ((struct class_14639fcd0 *)(a1))->vf2();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_14668b280::vf5(struct s_14000e2a0_37 *a2)
{
    uint8_t v1;
    struct class_14668b230 *v2;

    v1 = a2->f0x14_8;
    if (v1 <= 13 && ((uint32_t)0x3010 >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = (struct class_14668b230 *)this->f0x10_64;
        v2->vt->vf5(v2, a2, 0, 0, 0, 1, 0, 0);
    }
    return;
}

void *sub_1448a5fe0(struct s_1448a5fe0_0 *a1, void *a2)
{
    while (a1 != NULL) {
        if (a1->f0x8_64 == (uint64_t)a2) {
            return (void *)a1;
        }
        a1 = (struct s_1448a5fe0_0 *)a1->f0x28_64;
    }
    a1 = NULL;
    return (void *)a1;
}

struct class_146675d60 *class_14668b230::sub_1448a6000(struct class_146676680 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_1448a6000_16 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a2->f0x14_8;
    if (v3 == 13) {
        if ((uint8_t)a3 == 0) {
            a3 = 0;
        } else {
            v4 = (a3 & 0xffffffffffffff00) | a2->f0xd8_8;
            a3 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    } else if (v3 == 12) {
        if ((uint8_t)a3 == 0) {
            a3 = 0;
        } else {
            v5 = (a3 & 0xffffffffffffff00) | a2->f0xd5_8;
            a3 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
    }
    v6 = (struct s_1448a6000_16 *)this->vt->vf8(this, (uint32_t)a3, (uint32_t)a4, v1, v2);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_144ea3190(v6, a2);
    v6->f0x20_64 = (uint64_t)this;
    v6->f0x28_64 = this->f0x20_64;
    this->f0x20_64 = (uint64_t)v6;
    this->f0x28_32 = this->f0x28_32 + 1;
    return v6;
}

struct class_14668b2c0 *class_14668b2c0::ctor(struct class_14668b230 *a2)
{
    ((struct class_14668b1c0 *)((struct class_14668b1c0 *)this))->ctor();
    this->vt = ((struct class_14668b2c0_vtbl *)((void *)&g_14668b2c0));
    this->f0x10_64 = (uint64_t)a2;
    return this;
}

void class_14668b2c0::vf5(void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(a2)) + 20);
    if (v1 == 4) {
        *(uint8_t *)(((char *)(a2)) + 136) = 1;
    } else if (v1 == 13) {
        *(uint8_t *)(((char *)(a2)) + 217) = 1;
    } else {
        if (v1 != 12) {
            return;
        }
        *(uint8_t *)(((char *)(a2)) + 214) = 1;
    }
    sub_1448a6100(((struct s_1448a5fe0_0 *)(*(uint64_u *)(this->f0x10_64 + 32))), a2); return;
}

void sub_1448a6100(struct s_1448a5fe0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_1448a5fe0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1); return;
}

void sub_1448a6130(struct class_14668b230 *a1)
{
    struct s_1448a6130_32 *v1, *v2;

    v1 = (struct s_1448a6130_32 *)a1->f0x20_64;
    while (v1 != NULL) {
        v2 = (struct s_1448a6130_32 *)v1->f0x28_64;
        VCALL(v1, 1)(v1);
        v1 = v2;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void class_14668b230::ctor_2()
{
    this->vt = ((struct class_14668b230_vtbl *)((void *)&g_14668b230));
    this->vf1();
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor(); return;
}

void sub_1448a61a0(struct s_1448a61a0_0 *a1)
{
    while (a1 != NULL) {
        a1->f0x30_32 = 0;
        a1 = (struct s_1448a61a0_0 *)a1->f0x28_64;
    }
    return;
}

uint128_t sub_1448a61c0(struct s_1448a61c0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    struct s_1448a61c0_32 *v3;
    float v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_8;
    if (v1 == 13) {
        v2 = *(uint32_u *)(a1->f0x40_64 + 408);
    } else if (v1 != 12) {
        v2 = 0;
    } else {
        v3 = (struct s_1448a61c0_32 *)a1->f0x40_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = a1->f0x78_f32;
            v5 = as_f32((uint32_t)VCALL(v3, 4)(v3));
            v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & (uint128_t)as_u32(v4 / v5);
        }
    }
    return v2;
}

void sub_1448a6230(struct s_1448a6230_0 *a1, uint128_t a2)
{
    struct s_1448a6230_32 *v1;
    uint32_t v2, v9;
    uint8_t v3, v7;
    struct s_1448a6230_33 *v4, *v6;
    bool v5;
    uint128_t v8;
    float v10, v11, v12;

    v1 = (struct s_1448a6230_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x34_32;
    if ((int8_t)v2 < 0) {
        return;
    }
    v3 = v1->f0x14_8;
    if (v3 == 13) {
        v4 = (struct s_1448a6230_33 *)v1->f0x40_64;
        if (v4->f0x18_64 != 0 && (v4->f0x1be_8 & 4) == 0) {
            v5 = ((uint8_t)~v2 & 0x60) == 0;
            sub_1402a3840(v4, a2, v5, (((uint8_t)v2 & 0x28) != 0) & v5); return;
        }
    } else {
        if (v3 != 12) {
            return;
        }
        if (v1->f0x9c_8 == 0) {
            v6 = (struct s_1448a6230_33 *)v1->f0x40_64;
            if (v6 == NULL) {
                return;
            }
            v7 = v6->f0x3c_8 & 1;
        } else {
            v6 = (struct s_1448a6230_33 *)v1->f0x40_64;
            if (v6 == NULL) {
                return;
            }
            v7 = v1->f0x9d_8;
        }
        v8 = VCALL(v6, 4)(v6);
        v9 = a1->f0x34_32;
        if (((uint8_t)v9 & 0x28) == 0) {
            v10 = as_f32((uint32_t)a2) + (v1->f0x84_f32 - v1->f0x78_f32) / as_f32((uint32_t)v8);
            v11 = v10;
            if (v7 != 0) {
                if (-0.5f >= v10) {
                    v11 = v10 + 1.0f;
                } else if (v10 >= 0.5f) {
                    v11 = v10 + -1.0f;
                }
            }
        } else {
            v12 = v1->f0x84_f32 / as_f32((uint32_t)v8);
            if (v7 != 0) {
                v11 = v12;
            } else {
                v11 = f32_min_x86(as_f32((uint32_t)a2), v12);
            }
        }
        sub_144e62550(((struct s_140014650_0 *)(((char *)((void *)v1)) + 64)), as_f32((uint32_t)v8) * as_f32((uint32_t)a2), ((uint8_t)~v9 & 0x60) == 0);
        v1->f0x84_f32 = v11 * as_f32((uint32_t)v8);
    }
    return;
}

int8_t sub_1448a63c0(struct s_1448a63c0_0 *a1)
{
    uint8_t v1, v3;
    struct s_1448a63c0_33 *v2;
    struct s_1448a63c0_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_8;
    if (v1 == 13) {
        v2 = ((struct class_14667eb80 *)(*(ptr_u *)(a1->f0x40_64 + 24)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x54_8;
    } else {
        if (v1 != 12) {
            return 0;
        }
        if (a1->f0x9c_8 == 1) {
            return a1->f0x9d_8;
        }
        v4 = (struct s_1448a63c0_32 *)a1->f0x40_64;
        if (v4 == NULL) {
            return 0;
        }
        v3 = v4->f0x3c_8;
    }
    return v3 & 1;
}

void *sub_1448a6410(struct s_1448a6410_0 *a1)
{
    uint8_t v1;
    struct s_1448a6410_32 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x14_8;
    if (v1 == 13) {
        return ((void *)(sub_140c152a0(((void *)(*(uint64_u *)(a1->f0x40_64 + 24))))));
    }
    if (v1 == 12) {
        v2 = (struct s_1448a6410_32 *)a1->f0x40_64;
        if (v2 != NULL) {
            return (void *)v2->f0x40_64;
        }
    }
    return NULL;
}

void *sub_1448a6450(struct s_1448a6450_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_1448a6450_32 *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x14_8;
    if (v1 == 13) {
        v2 = *(ptr_u *)(a1->f0x40_64 + 24);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = ((char *)(v2)) + 32;
    } else {
        if (v1 != 12) {
            return NULL;
        }
        v4 = (struct s_1448a6450_32 *)a1->f0x40_64;
        if (v4 == NULL) {
            return NULL;
        }
        v3 = ((char *)((void *)v4)) + 72;
    }
    return *(ptr_u *)v3;
}

int8_t sub_1448a6490(struct s_1448a6490_0 *a1, struct s_1448a6490_1 *a2)
{
    uint8_t v1, v9, v13;
    struct s_1448a6490_34 *v2, *v10, *v12;
    struct s_1448a6490_35 *v3;
    uint64_t v4;
    struct s_1448a6490_32 *v5;
    struct s_1448a6490_33 *v6;
    uint128_t v7, v11;
    uint32_t v8;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a2->f0x14_8;
    if (v1 == 13) {
        v2 = (struct s_1448a6490_34 *)a2->f0x40_64;
        v3 = (struct s_1448a6490_35 *)v2->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
        a1->f0xc_32 = v2->f0x198_32;
        a1->f0x10_32 = v2->f0x1ac_32;
        a1->f0x14_32 = v2->f0x1b4_32;
        a1->f0x30_32 = (a1->f0x30_32 & 0xfffffffe) | (v3->f0x54_32 & 1);
        v4 = sub_140c152a0(((void *)(v2->f0x18_64)));
    } else {
        if (v1 != 12) {
            if (v1 != 4) {
                return 0;
            }
            v5 = (struct s_1448a6490_32 *)sub_14036b6c0(a2);
            v6 = (struct s_1448a6490_33 *)v5->f0x18_64;
            if (v6 == NULL) {
                return 0;
            }
            v7 = (uint128_t)as_u32(1.0f / v6->f0x28_f32);
            a1->f0xc_64 = v_fmul32x4((uint128_t)v5->f0x4_64, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
            a1->f0x14_32 = v5->f0x14_32;
            v8 = v5->f0x0_32 & 3;
            if (v8 == 0) {
                v9 = v6->f0x20_8 & 1;
            } else {
                v9 = v8 == 3;
            }
            a1->f0x30_32 = (a1->f0x30_32 & 0xfffffffe) | v9;
            v4 = v9;
            return 1;
        }
        v10 = (struct s_1448a6490_34 *)a2->f0x40_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)VCALL(v10, 4)(v10)));
        a1->f0xc_64 = v_fmul32x4(v_shuffle32x4((uint128_t)a2->f0x78_32, (uint128_t)a2->f0x84_32, 0, 4, 2, 3), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
        a1->f0x14_32 = a2->f0x98_32;
        if (a2->f0x9c_8 != 1) {
            v12 = (struct s_1448a6490_34 *)a2->f0x40_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = v12->f0x3c_8 & 1;
            }
        } else {
            v13 = a2->f0x9d_8;
        }
        a1->f0x30_32 = (a1->f0x30_32 & 0xfffffffe) | v13;
        v4 = *(uint64_u *)(a2->f0x40_64 + 64);
    }
    a1->f0x20_64 = v4;
    return 1;
}

void sub_1448a6620(struct s_1448a6620_0 *a1, uint128_t a2, float a3)
{
    struct s_1448a6620_32 *v1;
    uint8_t v2;
    struct s_1448a6620_35 *v3, *v4;
    float v5, v8, v9;
    struct s_1448a6620_33 *v6;
    struct s_1448a6620_34 *v7;

    v1 = (struct s_1448a6620_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_8;
    if (v2 == 13) {
        v3 = (struct s_1448a6620_35 *)v1->f0x40_64;
        if (v3->f0x18_64 != 0 && (v3->f0x1be_8 & 4) == 0) {
            sub_1402a3840(v3, a2, (uint8_t)((a1->f0x30_32 & 8) >> 3), 1); return;
        }
    } else if (v2 == 12) {
        v4 = (struct s_1448a6620_35 *)v1->f0x40_64;
        if (v4 != NULL) {
            v5 = as_f32((uint32_t)VCALL(v4, 4)(v4, v4));
            sub_144e62550(((struct s_140014650_0 *)(((char *)((void *)v1)) + 64)), v5 * as_f32((uint32_t)a2), (uint8_t)((a1->f0x30_32 & 8) >> 3));
            v1->f0x84_f32 = a3 * v5;
        }
    } else if (v2 == 4) {
        v6 = (struct s_1448a6620_33 *)sub_14036b6c0(v1);
        v7 = (struct s_1448a6620_34 *)v6->f0x18_64;
        if (v7 != NULL) {
            v8 = v7->f0x28_f32;
            v9 = v8 * as_f32((uint32_t)a2);
            v6->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(v8, v9));
            v6->f0x8_f32 = v8 * a3;
        }
    }
    return;
}

void sub_1448a6760(struct s_1448a6760_0 *a1, uint128_t a2, float a3)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x10_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))) {
            if (!(v1 * a3 >= 0.0f)) {
                sub_1448a6620(((struct s_1448a6620_0 *)(a1)), a2, 0.0); return;
            }
        }
    }
    v2 = v1 - a1->f0xc_f32 + as_f32((uint32_t)a2);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    sub_1448a6620(((struct s_1448a6620_0 *)(a1)), a2, v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v2) & 0x7fffffff)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + v2), 0, 32), (uint128_t)as_u32(v2))); return;
}

int32_t sub_1448a6800(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)a1 + 12);
    v2 = *(float_u *)(*(uint64_u *)a2 + 12);
    return !(v1 > v2) ? (int32_t)-(int32_t)(v2 > v1) : 1;
}

int32_t sub_1448a6830(struct s_1448a6830_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v8, *v9, *v15;
    int32_t v5, v16;
    uint32_t v6, v10, v11, v12, v13;
    struct s_1448a6490_1 *v7;
    float v14;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint8_t *)v4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_1448a6490_1 *)a1->f0x8_64;
        if (v7 == NULL) break;
        if (v5 >= a2) break;
        v8 = ((char *)(a3)) + (int64_t)(int32_t)v6 * 56;
        if ((uint8_t)sub_1448a6490(((struct s_1448a6490_0 *)(v8)), v7) == 0) goto continue_b11;
        v9 = ((char *)(v8)) + 48;
        v10 = (*(uint32_u *)v9 & 0xfffffffd) + ((uint64_t)((a1->f0x34_32 >> 2) & 1) << 1);
        *(uint32_u *)v9 = v10;
        v11 = a1->f0x34_32;
        v12 = (v10 & 0xfffffffb) + ((uint64_t)((v11 >> 3) & 1) << 2);
        *(uint32_u *)v9 = v12;
        v13 = (v12 & 0xfffffff7) + ((uint64_t)((a1->f0x34_32 >> 5) & 1) << 3);
        *(uint32_u *)v9 = v13;
        *(uint32_u *)v9 = (v13 & 0xffffffef) | ((a1->f0x34_32 >> 3) & 0x10);
        if (((uint8_t)v11 & 8) != 0 || (a1->f0x34_8 & 4) != 0) {
            v14 = 0.0f;
        } else {
            v14 = a1->f0x30_f32;
        }
        v15 = ((char *)(v8)) + 8;
        *(float_u *)v15 = v14;
        if (a1->f0x30_f32 > 0.0f) {
            v16 = *(uint32_u *)a4;
            *(uint32_u *)a4 = v16 + 1;
            *(ptr_u *)(((char *)(v1)) + ((int64_t)v16 << 3)) = v8;
            *(float_u *)v2 = v14 + *(float_u *)v2;
            *(float_u *)v3 = f32_fma(*(float_u *)v15, *(float_u *)(((char *)(v8)) + 16), *(float_u *)v3);
            *(uint8_t *)v4 = *(uint8_t *)v4 | (*(uint8_t *)v9 & 1);
        }
        *(uint32_u *)(((char *)(v8)) + 24) = 0;
        *(uint64_u *)(((char *)(v8)) + 40) = 0;
        v6 = v6 + 1;
    continue_b11:
        a1 = (struct s_1448a6830_0 *)a1->f0x28_64;
        v5 = v5 + 1;
    } while (a1 != NULL);
    return v6;
}

void sub_1448a69d0(struct s_1448a69d0_0 *a1)
{
    while (a1 != NULL) {
        a1->f0x34_8 = a1->f0x34_8 & 0xd7;
        a1 = (struct s_1448a69d0_0 *)a1->f0x28_64;
    }
    return;
}

struct class_14668b330 *class_14668b330::ctor()
{
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor();
    this->vt = ((struct class_14668b330_vtbl *)((void *)&g_14668b330));
    return this;
}

struct class_14668b330 *class_14668b330::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668b330::vf1()
{
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf1(); return;
}

int32_t class_14668b330::vf5(struct class_146676680 *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;

    v1 = a2->f0x14_8;
    if (v1 > 13 || !(((uint32_t)0x3010 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    return ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf5(a2, a3, a4, a5, a6, a7, a8);
}

void class_14668b330::vf6(uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v14;
    uint64_t v2, v3, v5, v8, v9, v11, v20, v23, v31;
    struct s_1448a6830_0 *v4;
    uint32_t v6, v29;
    uint8_t v7, v32;
    float v10, v12, v13, v15, v16, v17, v18, v25, v27, v30, v33;
    bool v19;
    uint128_t v21, v26, v28, v34;
    struct s_1448a6a60_38 *v22;
    struct s_1448a6a60_37 *v24;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm11;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = this->f0x28_32;
    __chkstk();
    v2 = (uint64_t)&local_a8 - ((uint64_t)((int64_t)v1 * 56 + 15) & 0xfffffffffffffff0);
    __chkstk();
    v3 = v2 - ((uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    v4 = (struct s_1448a6830_0 *)this->f0x20_64;
    *(uint64_u *)(v3 - 32) = v3;
    *(ptr_u *)(v3 - 8) = &local_99;
    *(ptr_u *)(v3 - 16) = &local_a0;
    *(ptr_u *)(v3 - 24) = &local_a4;
    v5 = sub_1448a6830(v4, (uint32_t)v1, ((void *)(v2)), &local_a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v6 = local_a8;
    if ((int32_t)v6 >= 1) {
        if (v6 != 1) {
            qsort(((void *)(v3)), (int64_t)(int32_t)v6, 8, sub_1448a6800);
            v7 = local_99;
            if (v7 != 1) {
                v8 = 0;
            } else {
                v9 = 0;
                v10 = -1.0f;
                v8 = 0;
                do {
                    v11 = v9 + 1;
                    v12 = *(float_u *)(*(uint64_u *)(v3 + (((uint64_t)((int64_t)(int32_t)v6 - 1) != v9 ? v11 : 0) << 3)) + 12) - *(float_u *)(*(uint64_u *)(v3 + (v9 << 3)) + 12);
                    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), (uint128_t)as_u32(v12 + 1.0f), (uint128_t)as_u32(v12)));
                    v8 = v13 > v10 ? (uint32_t)v9 : (uint32_t)v8;
                    v9 = v11;
                    v10 = f32_max_x86(v13, v10);
                } while ((uint64_t)(int32_t)v6 != v9);
            }
            v14 = (int32_t)((v6 >> 1) + v8 + 1) % (int32_t)v6;
            v15 = *(float_u *)(*(uint64_u *)(v3 + ((int64_t)v14 << 3)) + 12);
            if (((uint8_t)v6 & 1) != 0) {
                v16 = v15;
                v5 = (uint32_t)v5;
            } else {
                v17 = *(float_u *)(*(uint64_u *)(v3 + ((int64_t)((int32_t)((int32_t)v6 + (uint64_t)(uint32_t)v14 - 1) % (int32_t)v6) << 3)) + 12);
                v16 = (v17 + v15) * 0.5f;
                if (v7 == 0) {
                    v5 = (uint32_t)v5;
                } else {
                    v5 = (uint32_t)v5;
                    if (v17 > v15) {
                        v18 = v16 + 0.5f;
                        v16 = v18 - f32_round_floor(v18);
                    }
                }
            }
            v19 = v7 == 0;
            if (v19) {
                v20 = 0;
                v21 = 0;
                do {
                    v22 = ((struct s_140247060_32 *)(*(ptr_u *)(v3 + (v20 << 3))));
                    v20 = v20 + 1;
                    v21 = insert128(v21, as_u32(f32_fma(v22->f0xc_f32 - v16, v22->f0x8_f32, as_f32((uint32_t)v21))), 0, 32);
                } while ((uint64_t)(int32_t)v6 != v20);
            } else {
                v23 = 0;
                v21 = 0;
                do {
                    v24 = ((struct s_140247060_32 *)(*(ptr_u *)(v3 + (v23 << 3))));
                    v23 = v23 + 1;
                    v25 = v24->f0xc_f32 - v16;
                    v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v21 = insert128(v21, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v25) & 0x7fffffff)), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) + v25), 0, 32), (uint128_t)as_u32(v25))), v24->f0x8_f32, as_f32((uint32_t)v21))), 0, 32);
                } while ((uint64_t)(int32_t)v6 != v23);
            }
            v27 = as_f32((uint32_t)v21) / as_f32(local_a4) + v16;
            if (v19) {
                v28 = ~insert128(v21, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
            } else {
                v28 = insert128(v21, as_u32(v27 - f32_round_floor(v27)), 0, 32);
            }
        } else {
            v28 = *(uint32_u *)(*(uint64_u *)v3 + 12);
        }
        if ((int32_t)v5 >= 1) {
            v29 = local_a0;
            v30 = 1.0f - as_f32((uint32_t)v28);
            v31 = (uint32_t)v5;
            do {
                v32 = *(uint32_u *)(v2 + 48);
                if ((((v32 & 0x12) == 0) & (~this->f0x2d_8 | (v32 >> 3))) != 1) goto continue_b28;
                if ((v32 & 4) != 0) {
                    v33 = as_f32((uint32_t)a2) * *(float_u *)(v2 + 20);
                    v34 = insert128(a2, as_u32(v33), 0, 32);
                    if ((v32 & 1) == 0) {
                        v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + v33), v34, insert128(0x3f800000, as_u32(v30), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
                    }
                    sub_1448a6620(((struct s_1448a6620_0 *)(v2)), v28, v34);
                } else {
                    sub_1448a6760(((struct s_1402ce690_34 *)(v2)), v28, v29);
                }
            continue_b28:
                v2 = v2 + 56;
                v31 = v31 - 1;
            } while (v31 != 0);
        }
    }
    sub_1448a69d0(((struct s_1448a6830_0 *)(this->f0x20_64)));
    this->f0x2e_8 = 0;
    return;
}

void class_14668b330::dtor()
{
    this->vt = ((struct class_14668b330_vtbl *)((void *)&g_14668b330));
    this->vf1();
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor_2(); return;
}

struct class_14668b380 *class_14668b380::ctor()
{
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor();
    this->vt = ((struct class_14668b380_vtbl *)((void *)&g_14668b380));
    this->f0x30_64 = 4;
    this->f0x58_32 = 0;
    this->f0x5c_16 = 0;
    return this;
}

struct class_14668b380 *class_14668b380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668b380::vf1()
{
    this->f0x58_32 = 0;
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf1(); return;
}

int32_t class_14668b380::vf5(struct class_146676680 *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    if ((a2->f0x14_8 & 0xfe) == 12) {
        return ((struct class_14668b230 *)((struct class_14668b230 *)this))->vf5(a2, a3, a4, a5, a6, a7, a8);
    }
    return 0;
}

void class_14668b380::vf6()
{
    uint32_t v1, v2;

    v1 = this->f0x58_32;
    v2 = (uint32_t)sub_1448a7080(((struct s_1448a6230_0 *)(this->f0x20_64)));
    if (this->f0x58_32 != v2) {
        sub_1448a70c0(this);
        this->f0x58_32 = v2;
    } else if (this->f0x2d_8 != 0) {
        this->f0x2e_8 = 0;
        return;
    }
    sub_1448a7e90(this, v1 == 0);
    this->f0x2e_8 = 0;
    return;
}

void class_14668b380__vf8(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668b3d0 *v2;

    v1 = a5;
    v2 = (struct class_14668b3d0 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_14668b3d0 *)(v2))->ctor(a2, a3, a4, v1);
    }
    return;
}

struct class_14668b3d0 *class_14668b3d0::ctor(uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_14668b3d0_vtbl *)((void *)&g_14668b3d0));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0xbf80000000000000;
    return this;
}

struct class_14668b3d0 *class_14668b3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14668b3d0::vf1()
{
    uint64_t v1;

    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->vf1(); return;
}

void class_14668b3d0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x8_32;
    if (v1 == 0xc0016) {
        v2 = 4;
    } else {
        if (v1 != 0x10008) {
            ((struct class_14668b300 *)((struct class_14668b300 *)this))->vf2(a2); return;
        }
        v2 = 132;
    }
    this->f0x34_32 = this->f0x34_32 | v2;
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->vf2(a2); return;
}

void class_14668b3d0__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0xc0016);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10008);
    class_14668b300__vf3(((uint64_t)((struct class_14668b300 *)__noarg)), a2); return;
}

void class_14668b3d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14668b3d0_vtbl *)((void *)&g_14668b3d0));
    this->vf1();
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->dtor(); return;
}

int32_t sub_1448a7080(struct s_1448a7080_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            if ((a1->f0x34_8 & 4) == 0) {
                v1 = ror32((uint32_t)sub_1448aa040(((struct s_1448aa040_0 *)(a1))) ^ v1, 25);
            }
            a1 = (struct s_1448a7080_0 *)a1->f0x28_64;
        } while (a1 != NULL);
    }
    return v1;
}

void sub_1448a70c0(struct class_14668b380 *a1)
{
    uint64_t v1, v3, v6, v9, v14, v15, v18, v19, v21, v24, v25, v29, v30, v32, v34, v35, v37, v44, v48,
        v53, v54, v64, v71, v72, v75, v78, v79, v81, v88, v90, v95, v98, v99, v101, v103, v104, v105,
        v111, v112, v117, v120, v121, v123, v127, v129, v133, v135, v139, v140, v143;
    struct s_1448a70c0_33 *v2;
    uint32_t v4, v5, v11, v17, v23, v27, v31, v38, v40, v69, v89, v94, v115, v141;
    struct s_1448a70c0_34 *v7;
    int32_t v8, v33, v39, v41, v47, v50, v55, v61, v76, v77, v93, v116;
    struct s_1448a8840_2 *v10;
    uint8_t v12, v67, v73;
    struct class_14668b380 *v13;
    void *v16, *v22, *v26, *v28, *v42, *v43, *v45, *v49, *v66, *v87, *v91, *v92, *v97, *v100, *v102, *v106,
        *v110, *v113, *v114, *v119, *v122, *v124, *v126, *v128, *v130, *v132, *v134, *v145, *v146;
    struct s_1448a8980_0 *v20;
    struct s_1448a70c0_35 *v36;
    struct s_1448a70c0_36 *v46;
    float v51, v56, v60, v62, v74, v82, v83, v84, v85;
    uint128_t v52, v57;
    struct s_1448a70c0_37 *v58;
    struct s_1448a70c0_38 *v59;
    struct s_1448a63c0_0 *v63;
    struct s_1448a70c0_39 *v65;
    uint16_t v68, v70, v86, v96, v109, v118, v125, v131;
    bool v80;
    struct s_1448a70c0_40 *v107;
    struct s_1448a70c0_41 *v108;
    struct s_1448a70c0_42 *v136;
    struct s_1448a70c0_45 *v137;
    struct s_1448a70c0_46 *v138;
    struct s_1448a70c0_47 *v142;
    struct s_1453d3ca0_0 *v144;
    uint8_t local_20a08[112];
    uint32_t local_20998;
    uint8_t local_20994[84];
    uint8_t local_20940[8];
    uint8_t local_208f8[2064];
    uint8_t local_200e8[15];
    uint8_t local_200d9[131057];

    __chkstk();
    *(ptr_u *)&local_20994[4] = a1;
    *(uint64_u *)&local_208f8[2048] = 0;
    v1 = (uint64_t)local_200d9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_208f8[2056] = v1;
    v2 = (struct s_1448a70c0_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            if ((v2->f0x34_8 & 4) == 0) {
                v3 = (uint32_t)v3 + 1 - (sub_1448a6410(((struct s_1448a61c0_0 *)(v2->f0x8_64))) == 0);
            }
            v2 = (struct s_1448a70c0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
        v1 = *(uint64_u *)&local_208f8[2056];
    }
    v4 = (uint32_t)(uint64_t)local_200e8;
    v5 = (uint32_t)(((uint64_t)(uint32_t)(v3 * 3) << 3) + 15) & 0xfffffff0;
    if (v4 - (uint32_t)v1 + 0x20000 >= v5) {
        *(uint64_u *)&local_20a08[88] = v1;
        *(uint64_u *)&local_208f8[2056] = v5 + v1;
    } else {
        v6 = sub_144d9c140(16, v5 + 16);
        *(uint64_u *)v6 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v6;
        *(uint64_u *)&local_20a08[88] = v6 + 16;
    }
    v7 = ((struct s_1448a70c0_34 *)(*(ptr_u *)(*(uint64_u *)&local_20994[4] + 32)));
    v8 = 0;
    v9 = 0;
    while (v7 != NULL) {
        v10 = (struct s_1448a8840_2 *)sub_1448a6410(((struct s_1448a61c0_0 *)(v7->f0x8_64)));
        v11 = v7->f0x34_32;
        if (((v10 == NULL) | (uint8_t)((v11 & 4) >> 2)) != 0) goto continue_b15;
        v12 = (uint8_t)v11 & 1;
        v13 = ((struct class_14668b380 *)(*(ptr_u *)&local_20994[4]));
        v14 = (int64_t)v8 * 24;
        *(uint8_t *)(*(uint64_u *)&local_20a08[88] + v14 + 20) = v12;
        v15 = sub_1448a8840(v13, local_208f8, v10, v12);
        v16 = *(ptr_u *)&local_208f8[2056];
        v17 = (uint32_t)v15 << 4;
        if (v4 - (uint32_t)(uint64_t)v16 + 0x20000 >= v17) {
            *(ptr_u *)&local_208f8[2056] = ((char *)(v16)) + v17;
        } else {
            v18 = sub_144d9c140(16, v17 + 16);
            *(uint64_u *)v18 = *(uint64_u *)&local_208f8[2048];
            *(uint64_u *)&local_208f8[2048] = v18;
            v16 = (void *)(v18 + 16);
        }
        v19 = *(uint64_u *)&local_20a08[88] + v14;
        *(ptr_u *)(v19 + 8) = v16;
        memcpy(v16, local_208f8, (uint64_t)(uint32_t)v15 << 4);
        *(ptr_u *)v19 = v7;
        *(uint32_u *)(v19 + 16) = v15;
        *(uint8_t *)(v19 + 21) = (uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v7->f0x8_64)));
        v8 = v8 + 1;
        v9 = (uint32_t)v9 + (uint32_t)v15;
    continue_b15:
        v7 = (struct s_1448a70c0_34 *)v7->f0x28_64;
    }
    v20 = ((struct s_1448a8980_0 *)(*(ptr_u *)&local_20a08[88]));
    if (*(uint8_t *)(*(uint64_u *)&local_20994[4] + 93) != 0) {
        v21 = (int32_t)v3;
        sub_1448a8980(v20, ((struct s_141a68d00_79 *)(((char *)((void *)v20)) + v21 * 24)), v21);
    }
    v22 = *(ptr_u *)&local_208f8[2056];
    v23 = (uint32_t)v3 << 5;
    if (v4 - (uint32_t)(uint64_t)v22 + 0x20000 >= v23) {
        *(ptr_u *)&local_208f8[2056] = ((char *)(v22)) + v23;
    } else {
        v24 = sub_144d9c140(16, v23 | 0x10);
        *(uint64_u *)v24 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v24;
        v22 = (void *)(v24 + 16);
    }
    v25 = sub_1448a93f0(((struct class_14668b380 *)(*(uint64_u *)&local_20994[4])), v22, v20, (uint32_t)v3);
    v26 = *(ptr_u *)&local_208f8[2056];
    v27 = (uint32_t)(((uint64_t)(uint32_t)(v9 * 5) << 3) + 15) & 0xfffffff0;
    if (v4 - (uint32_t)(uint64_t)v26 + 0x20000 >= v27) {
        v28 = ((char *)(v26)) + v27;
        *(ptr_u *)&local_208f8[2056] = v28;
    } else {
        v29 = sub_144d9c140(16, v27 + 16);
        *(uint64_u *)v29 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v29;
        v28 = *(ptr_u *)&local_208f8[2056];
        v26 = (void *)(v29 + 16);
    }
    *(ptr_u *)&local_20994[44] = v26;
    if (v4 - (uint32_t)(uint64_t)v28 + 0x20000 >= v27) {
        *(ptr_u *)&local_208f8[2056] = ((char *)(v28)) + v27;
    } else {
        v30 = sub_144d9c140(16, v27 + 16);
        *(uint64_u *)v30 = *(uint64_u *)&local_208f8[2048];
        *(uint64_u *)&local_208f8[2048] = v30;
        v28 = (void *)(v30 + 16);
    }
    *(ptr_u *)&local_20994[52] = v28;
    if ((int32_t)v25 >= 1) {
        if ((int32_t)v3 < 1) goto L_b105;
        *(uint32_u *)&local_20994[12] = 0xffffffff;
        *(ptr_u *)&local_20a08[104] = v22;
        *(uint64_u *)&local_20994[20] = (uint32_t)v25;
        *(uint64_u *)&local_20994[36] = (uint32_t)v3;
        v31 = 0;
        v32 = 0;
        v33 = 0x7fffffff;
        do {
            v34 = *(uint64_u *)&local_20994[36];
            *(uint32_u *)&local_20a08[80] = v31;
            v35 = ~v31 & 1;
            v36 = ((struct s_1448a70c0_35 *)(*(ptr_u *)&local_20a08[88]));
            v37 = *(uint64_u *)(local_20a08 + (v35 << 3) + 160);
            v38 = 0;
            for (;;) {
                v39 = (uint32_t)sub_1448a9560(((struct s_1448a9560_0 *)(((char *)(v22)) + (v32 << 4))), v36, v37, v33 - v38) + v38;
                if (v39 >= v33) {
                    v40 = v33;
                    v35 = *(uint32_u *)&local_20a08[80];
                    v22 = *(ptr_u *)&local_20a08[104];
                    break;
                }
                if (v34 == 1) {
                    v22 = *(ptr_u *)&local_20a08[104];
                    *(uint32_u *)&local_20994[12] = v32;
                    if (v39 != 0) {
                        v40 = v39;
                        break;
                    }
                    goto break_b37;
                }
                v37 = v37 + (int64_t)(int32_t)v36->f0x10_32 * 40;
                v38 = v39;
                v34 = v34 - 1;
                v36 = ((struct s_1448a70c0_35 *)(((char *)((void *)v36)) + 24));
            }
            v32 = v32 + 1;
            v31 = v35;
            v33 = v40;
        } while (v32 != *(uint64_u *)&local_20994[20]);
    break_b37:
        v41 = *(uint32_u *)&local_20994[12];
        v42 = *(ptr_u *)&local_20a08[88];
        if (v41 >= 0) {
            v43 = *(ptr_u *)(local_20a08 + ((uint64_t)(uint32_t)v35 << 3) + 160);
            *(ptr_u *)&local_20994[68] = ((char *)(v22)) + ((uint64_t)(uint32_t)v41 << 4) + 12;
            v44 = 0;
            do {
                v45 = ((char *)(v42)) + v44 * 24;
                v46 = ((struct s_1448a70c0_36 *)(*(ptr_u *)v45));
                v47 = *(uint32_u *)(((char *)(v45)) + 16);
                v46->f0x40_16 = 0;
                v46->f0x48_64 = 0x3f80000000000000;
                if (v47 < 1) {
                    v48 = v47;
                    goto continue_b100;
                }
                *(uint64_u *)&local_20994[28] = v47;
                v49 = ((char *)(v43)) + 32;
                v50 = 0;
                v51 = 3.4028235e38f;
                v52 = 0xff7fffff;
                v53 = 0;
                v54 = 0;
                v55 = 0;
                v56 = 3.4028235e38f;
                v57 = 0xff7fffff;
                do {
                    v58 = ((struct s_1448a70c0_35 *)(*(ptr_u *)(((char *)(v49)) - 32)));
                    v59 = ((struct s_1448a70c0_38 *)(*(ptr_u *)(((char *)(v49)) - 16)));
                    if (((v59 != NULL) & (v58 != NULL)) == 1) {
                        v60 = v59->f0x48_f32;
                        v61 = *(uint32_u *)v49;
                        v62 = (float)v61 + v58->f0x48_f32;
                        v50 = v50 + 1;
                        v52 = (uint128_t)as_u32(f32_max_x86(v60, as_f32((uint32_t)v52)));
                        v53 = v51 > v60 ? (uint32_t)v54 : (uint32_t)v53;
                        v55 = v55 <= v61 ? v61 : v55;
                        v56 = f32_min_x86(v62, v56);
                        v57 = insert128(__clobbered_xmm3, as_u32(f32_max_x86(v62, as_f32((uint32_t)v57))), 0, 32);
                        v51 = f32_min_x86(v60, v51);
                    }
                    v54 = v54 + 1;
                    v49 = ((char *)(v49)) + 40;
                } while ((uint32_t)v47 != v54);
                if (v50 < 1) {
                    v48 = *(uint64_u *)&local_20994[28];
                    goto continue_b100;
                }
                v63 = (struct s_1448a63c0_0 *)v46->f0x8_64;
                *(uint64_u *)&local_20994[12] = v53;
                *(ptr_u *)&local_20a08[80] = v46;
                v64 = sub_1448a63c0(v63);
                v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                v66 = *(ptr_u *)&local_20994[68];
                *(uint8_t *)&local_20a08[79] = v64;
                v67 = *(uint8_t *)v66;
                v68 = v65->f0x42_16;
                v69 = v50 - (uint32_t)(uint8_t)v64 + 2;
                if (v69 <= v68) {
                    v70 = v68;
                } else {
                    v71 = v65->f0x38_64;
                    v72 = sub_144d9c140(4, (uint64_t)v69 << 3);
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                    v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                    v65->f0x42_16 = v69;
                    v65->f0x38_64 = v72;
                    v70 = v69;
                }
                v73 = *(uint8_t *)&local_20a08[79];
                v65->f0x48_32 = 0;
                *(ptr_u *)&local_20a08[104] = v43;
                *(uint64_u *)&local_20994[20] = (uint32_t)v47;
                v74 = (float)(v55 + 1);
                v65->f0x4c_f32 = v74;
                *(uint64_u *)local_208f8 = 8;
                *(uint64_u *)local_20940 = 8;
                if (v73 != 0) {
                    v75 = 0;
                    v76 = v47;
                    v77 = 0;
                } else {
                    v78 = sub_1448a9660(v43, (uint32_t)v47, *(uint64_u *)&local_20994[12], v67, ((uint64_t)(local_20994)), ((uint64_t)(&local_20998)), ((uint64_t)(local_208f8)), ((uint64_t)(local_20940)));
                    if ((uint8_t)v78 == 0) {
                        v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        if (!(v51 > 0.0f)) {
                            v75 = 0;
                            v76 = v47;
                            v77 = 0;
                            goto L_b70;
                        }
                        v77 = 0;
                        v79 = 0;
                    } else {
                        if (v67 == 0) {
                            *(float_u *)local_20994 = f32_max_x86(*(float_u *)local_20994, 0.0f);
                            local_20998 = as_u32(f32_min_x86(as_f32(local_20998), v74));
                        }
                        v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        v80 = !(v51 > 0.0f);
                        if (v80) {
                            v81 = v78;
                            v77 = 0;
                        } else {
                            v82 = *(float_u *)local_20994;
                            v81 = 0;
                            v77 = !(0.0f > v82) ? 0 : f32_to_i32_trunc(as_f32(as_u32(f32_round_floor(v82)) ^ 0x80000000));
                            v56 = v82;
                        }
                        v83 = (float)v77;
                        v84 = v56 + v83;
                        v85 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 1.0f), 0, 32), (uint128_t)local_20998, v57)) + v83;
                        v65->f0x48_f32 = v84;
                        v65->f0x4c_f32 = v85;
                        if (v80) {
                            v75 = (v81 & 0xffffffffffffff00) | 1;
                            v76 = v47;
                            goto L_b70;
                        }
                        v86 = v65->f0x40_16;
                        v87 = (void *)v65->f0x38_64;
                        if (v86 != v70) {
                            v88 = v86;
                            v89 = as_u32(v84);
                        } else {
                            v90 = (uint64_t)v70 << 3;
                            v91 = (void *)sub_144d9c140(4, v90 + 128);
                            memcpy(v91, v87, v90);
                            if (v87 != NULL) {
                                sub_144d9c130(((uint64_t)(v87)));
                            }
                            v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                            v65->f0x42_16 = v70 + 16;
                            v65->f0x38_64 = (uint64_t)v91;
                            v88 = v65->f0x40_16;
                            v87 = v91;
                            v89 = v65->f0x48_32;
                            v77 = v77;
                            v43 = *(ptr_u *)&local_20a08[104];
                        }
                        v79 = (uint16_t)v88;
                        v65->f0x40_16 = v88 + 1;
                        v92 = ((char *)(v87)) + (v79 << 3);
                        *(uint32_u *)v92 = 0;
                        *(uint32_u *)(((char *)(v92)) + 4) = v89;
                    }
                    *(uint8_t *)&local_20a08[96] = v78;
                    v93 = *(uint32_u *)&local_208f8[4];
                    if (v93 < 1) {
                        v76 = v47;
                    } else {
                        v94 = v77;
                        v95 = (int64_t)v93 + 1;
                        v76 = v47;
                        do {
                            v96 = v65->f0x40_16;
                            v97 = (void *)v65->f0x38_64;
                            if (v96 != v65->f0x42_16) {
                                v98 = v96;
                                goto continue_b68;
                            }
                            v99 = (uint64_t)v96 << 3;
                            v100 = (void *)sub_144d9c140(4, v99 + 128);
                            memcpy(v100, v97, v99);
                            if (v97 != NULL) {
                                sub_144d9c130(((uint64_t)(v97)));
                            }
                            v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                            v76 = *(uint64_u *)&local_20994[20];
                            v65->f0x42_16 = v96 + 16;
                            v65->f0x38_64 = (uint64_t)v100;
                            v98 = v65->f0x40_16;
                            v97 = v100;
                            v94 = v94;
                        continue_b68:
                            v79 = (uint16_t)v98;
                            v65->f0x40_16 = v98 + 1;
                            v101 = *(uint64_u *)(local_20a08 + (v95 << 3) + 264);
                            v95 = v95 - 1;
                            v102 = ((char *)(v97)) + (v79 << 3);
                            *(uint64_u *)v102 = v101;
                            *(float_u *)(((char *)(v102)) + 4) = (float)v77 + as_f32((uint32_t)(v101 >> 32));
                        } while (v95 > 1);
                        v77 = v94;
                    }
                    v75 = (v79 & 0xffffffffffffff00) | *(uint8_t *)&local_20a08[96];
                }
            L_b70:
                v103 = *(uint64_u *)&local_20994[12];
                *(uint64_u *)&local_20994[76] = v75;
                *(uint64_u *)&local_20a08[96] = v44;
                v104 = 0;
                do {
                    v105 = (int64_t)((int32_t)(v103 + v104) % v76) * 40;
                    v106 = ((char *)(v43)) + v105;
                    v107 = ((struct s_140093430_1 *)(*(ptr_u *)v106));
                    v108 = ((struct s_1448a70c0_39 *)(*(ptr_u *)(((char *)(v106)) + 16)));
                    if (((v108 != NULL) & (v107 != NULL)) != 1) goto continue_b77;
                    v109 = v65->f0x40_16;
                    v110 = (void *)v65->f0x38_64;
                    if (v109 != v65->f0x42_16) {
                        v111 = v109;
                    } else {
                        v112 = (uint64_t)v109 << 3;
                        v113 = (void *)sub_144d9c140(4, v112 + 128);
                        memcpy(v113, v110, v112);
                        if (v110 != NULL) {
                            sub_144d9c130(((uint64_t)(v110)));
                        }
                        v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        v103 = *(uint64_u *)&local_20994[12];
                        v76 = *(uint64_u *)&local_20994[20];
                        v65->f0x42_16 = v109 + 16;
                        v65->f0x38_64 = (uint64_t)v113;
                        v111 = v65->f0x40_16;
                        v43 = *(ptr_u *)&local_20a08[104];
                        v110 = v113;
                        v77 = v77;
                    }
                    v65->f0x40_16 = v111 + 1;
                    v114 = ((char *)(v110)) + ((uint64_t)(uint16_t)v111 << 3);
                    *(uint32_u *)v114 = v108->f0x48_32;
                    *(float_u *)(((char *)(v114)) + 4) = (float)(int32_t)(*(uint32_u *)(((char *)(v43)) + v105 + 32) + v77) + v107->f0x48_f32;
                continue_b77:
                    v115 = (uint32_t)v104 + 1;
                    v104 = v115;
                } while ((uint32_t)v76 != v115);
                if (*(uint8_t *)&local_20a08[79] == 0) {
                    if ((((uint8_t)*(uint64_u *)&local_20994[76] ^ 1) | !(1.0f > as_f32((uint32_t)v52))) != 0) {
                        v44 = *(uint64_u *)&local_20a08[96];
                        v42 = *(ptr_u *)&local_20a08[88];
                    } else {
                        v116 = *(uint32_u *)&local_20940[4];
                        if (v116 >= 1) {
                            v117 = 0;
                            do {
                                v118 = v65->f0x40_16;
                                v119 = (void *)v65->f0x38_64;
                                if (v118 != v65->f0x42_16) {
                                    v120 = v118;
                                    goto continue_b90;
                                }
                                v121 = (uint64_t)v118 << 3;
                                v122 = (void *)sub_144d9c140(4, v121 + 128);
                                memcpy(v122, v119, v121);
                                if (v119 != NULL) {
                                    sub_144d9c130(((uint64_t)(v119)));
                                }
                                v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                                v65->f0x42_16 = v118 + 16;
                                v65->f0x38_64 = (uint64_t)v122;
                                v120 = v65->f0x40_16;
                                v119 = v122;
                                v43 = *(ptr_u *)&local_20a08[104];
                            continue_b90:
                                v65->f0x40_16 = v120 + 1;
                                v123 = *(uint64_u *)(local_20a08 + (v117 << 3) + 208);
                                v117 = v117 + 1;
                                v124 = ((char *)(v119)) + ((uint64_t)(uint16_t)v120 << 3);
                                *(uint64_u *)v124 = v123;
                                *(float_u *)(((char *)(v124)) + 4) = (float)v77 + as_f32((uint32_t)(v123 >> 32));
                            } while ((uint64_t)v116 != v117);
                        }
                        v125 = v65->f0x40_16;
                        v126 = (void *)v65->f0x38_64;
                        if (v125 != v65->f0x42_16) {
                            v127 = v125;
                            v128 = v126;
                            v44 = *(uint64_u *)&local_20a08[96];
                            v42 = *(ptr_u *)&local_20a08[88];
                        } else {
                            v129 = (uint64_t)v125 << 3;
                            v128 = (void *)sub_144d9c140(4, v129 + 128);
                            memcpy(v128, v126, v129);
                            v42 = *(ptr_u *)&local_20a08[88];
                            v44 = *(uint64_u *)&local_20a08[96];
                            if (v126 != NULL) {
                                sub_144d9c130(((uint64_t)(v126)));
                            }
                            v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                            v65->f0x42_16 = v125 + 16;
                            v65->f0x38_64 = (uint64_t)v128;
                            v127 = v65->f0x40_16;
                            v43 = *(ptr_u *)&local_20a08[104];
                        }
                        v65->f0x40_16 = v127 + 1;
                        v130 = ((char *)(v128)) + ((uint64_t)(uint16_t)v127 << 3);
                        *(uint32_u *)v130 = 0x3f800000;
                        *(uint32_u *)(((char *)(v130)) + 4) = v65->f0x4c_32;
                    }
                } else {
                    v131 = v65->f0x40_16;
                    v132 = (void *)v65->f0x38_64;
                    if (v131 != v65->f0x42_16) {
                        v133 = v131;
                        v134 = v132;
                    } else {
                        v135 = (uint64_t)v131 << 3;
                        v134 = (void *)sub_144d9c140(4, v135 + 128);
                        memcpy(v134, v132, v135);
                        if (v132 != NULL) {
                            sub_144d9c130(((uint64_t)(v132)));
                        }
                        v65 = ((struct s_1448a70c0_39 *)(*(ptr_u *)&local_20a08[80]));
                        v65->f0x42_16 = v131 + 16;
                        v65->f0x38_64 = (uint64_t)v134;
                        v133 = v65->f0x40_16;
                    }
                    v42 = *(ptr_u *)&local_20a08[88];
                    v65->f0x40_16 = v133 + 1;
                    *(uint64_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = *(uint64_u *)v132;
                    v44 = *(uint64_u *)&local_20a08[96];
                }
                v48 = *(uint64_u *)&local_20994[28];
            continue_b100:
                v44 = v44 + 1;
                v43 = ((char *)(v43)) + v48 * 40;
            } while (v44 != *(uint64_u *)&local_20994[36]);
            goto L_b105;
        }
    }
    v136 = ((struct s_1448a70c0_42 *)(*(ptr_u *)(*(uint64_u *)&local_20994[4] + 32)));
    while (v136 != NULL) {
        v136->f0x40_16 = 0;
        v136->f0x48_64 = 0x3f80000000000000;
        v136 = (struct s_1448a70c0_42 *)v136->f0x28_64;
    }
L_b105:
    if (*(int32_u *)&g_149fe5f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fe5f40);
        if (*(uint32_u *)&g_149fe5f40 == -1) {
            *(uint32_u *)&g_149fe5f3c = (uint32_t)sub_144fc21d0(((void *)("Synchronizer")), 0);
            sub_1455db934(&g_149fe5f40);
        }
    }
    if (*(int32_u *)&g_149fe5f48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fe5f48);
        if (*(uint32_u *)&g_149fe5f48 == -1) {
            *(uint32_u *)&g_149fe5f44 = (uint32_t)sub_144fc21d0(((void *)("ZeroWeight")), 0);
            sub_1455db934(&g_149fe5f48);
        }
    }
    v137 = ((struct s_1448a70c0_45 *)(*(ptr_u *)(*(uint64_u *)&local_20994[4] + 32)));
    while (v137 != NULL) {
        v137->f0x34_8 = v137->f0x34_8 & 0xfd;
        v138 = (struct s_1448a70c0_46 *)sub_1448a6450(((struct s_1448a6450_0 *)(v137->f0x8_64)));
        if (v138 == NULL) goto continue_b116;
        v139 = v138->f0x20_64;
        v140 = (uint64_t)v138->f0x1c_32 & 0x7fffffff;
        if (v140 == 0) goto continue_b116;
        v141 = *(uint32_u *)&g_149fe5f3c;
        v142 = (struct s_1448a70c0_47 *)(v139 == 1 ? 0 : v139 + (uint64_t)v138 + 32);
        v143 = (v140 << 3) + (v140 << 6);
        while (v142->f0x40_32 != v141) {
            if (v143 == 72) goto continue_b116;
            v142 = ((struct s_1400525e0_35 *)(((char *)((void *)v142)) + 72));
            v143 = v143 - 72;
        }
        sub_144debac0(local_208f8, ((void *)(sub_144d9e2f0(v142, *(uint32_u *)&g_149fe5f44))));
        v144 = ((struct s_140003a10_33 *)(*(ptr_u *)local_208f8));
        *(uint8_t *)local_20940 = 0;
        sub_1453d3ca0(v144, local_20940);
        v137->f0x34_32 = (v137->f0x34_32 & 0xfffffffd) + ((uint64_t)*(uint8_t *)local_20940 << 1);
    continue_b116:
        v137 = (struct s_1448a70c0_45 *)v137->f0x28_64;
    }
    v145 = *(ptr_u *)&local_208f8[2048];
    while (v145 != NULL) {
        v146 = *(ptr_u *)v145;
        sub_144d9c130(((uint64_t)(v145)));
        v145 = v146;
    }
    return;
}

void sub_1448a7e90(struct class_14668b380 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v48;
    uint64_t v2, v3, v4, v5, v6, v10, v13, v20, v21, v22, v30, v42, v45, v50, v61, v64, v65, v69, v72,
        v78;
    struct s_1448a7e90_32 *v7, *v11, *v77;
    bool v8;
    uint32_t v9, v75, v79;
    void *v12, *v43, *v47, *v54, *v58, *v59, *v60;
    uint128_t v14, v15, v26, v27, v28, v29, v31, v32, v39, v63, v81, v86;
    uint8_t v16, v52, v57;
    float v17, v18, v19, v53, v56, v62, v66, v68, v70, v71, v73, v74, v76, v80, v82, v83, v84, v85;
    v256_t v23, v24, v25, v33, v34, v35, v36, v37, v38, v40, v41;
    int64_t v44, v46, v49;
    struct s_1448a7e90_33 *v51;
    struct s_1448a7e90_2 *v55;
    struct s_1448a7e90_34 *v67;
    uint8_t local_108[80];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x28_32;
    *(uint8_t *)&local_108[79] = a2;
    *(uint64_u *)&local_108[48] = (uint32_t)v1;
    __chkstk();
    v2 = (uint64_t)local_108 - ((uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    v3 = (int64_t)v1 << 2;
    *(uint64_u *)&local_108[40] = v1;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    *(uint64_u *)&local_108[56] = v3;
    __chkstk();
    v5 = v2 - v4;
    __chkstk();
    v6 = v5 - v4;
    v7 = (struct s_1448a7e90_32 *)a1->f0x20_64;
    *(uint64_u *)&local_108[64] = v6;
    v8 = v7 == NULL;
    if (v8) {
        v9 = 0;
    } else {
        v10 = 0;
        v11 = v7;
        v9 = 0;
        do {
            v12 = *(ptr_u *)&local_108[64];
            v13 = v5 + v10;
            *(uint32_u *)v13 = 0xbf800000;
            *(ptr_u *)(v2 + (v10 << 1)) = v11;
            *(uint32_u *)(((char *)(v12)) + v10) = 0;
            if ((v11->f0x34_8 & 4) != 0) goto continue_b10;
            ((uint128_t (*)(FD_ANYARGS))sub_1448a61c0)(v11->f0x8_64,   &v14);
            v15 = sub_1448a8480(v11, v14);
            v16 = v11->f0x34_32;
            if ((v16 & 8) != 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                goto continue_b10;
            }
            if (as_f32((uint32_t)v15) >= 1.0f) {
                v17 = f32_round_floor(as_f32((uint32_t)v15));
                *(float_u *)(*(uint64_u *)&local_108[64] + v10) = v17;
                v18 = as_f32((uint32_t)v15) - v17;
                *(float_u *)v13 = v18;
            } else if (as_f32((uint32_t)v15) >= 0.0f) {
                v19 = as_f32((uint32_t)v15);
                *(float_u *)v13 = v19;
                v9 = v9 + (((v16 & 2) == 0) & (v11->f0x30_f32 > 0.0f));
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                goto continue_b10;
            }
            v9 = v9 + (((v16 & 2) == 0) & (v11->f0x30_f32 > 0.0f));
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        continue_b10:
            v11 = (struct s_1448a7e90_32 *)v11->f0x28_64;
            v10 = v10 + 4;
        } while (v11 != NULL);
    }
    v20 = *(uint64_u *)&local_108[56];
    *(uint64_u *)&local_108[32] = v5;
    *(ptr_u *)&local_108[24] = a1;
    __chkstk();
    v21 = v6 - ((v20 + 15) & 0xfffffffffffffff0);
    if (*(int32_u *)&local_108[48] >= 1) {
        v22 = *(uint64_u *)&local_108[48];
        v23 = concat256_128(ymm5h, xmm5);
        v24 = zext256_64(v22 - 1);
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = u128(0x1, 0x0);
        v27 = u128(0x3, 0x2);
        v28 = u128(0x5, 0x4);
        v29 = u128(0x7, 0x6);
        v30 = 0;
        v31 = u128(0x300000002, 0x100000000);
        v32 = u128(0x700000006, 0x500000004);
        do {
            v33 = concat256_128(v27, v26);
            v34 = concat256_128(v29, v28);
            v35 = v_add64x4(v33, v256(0x8, 0x8, 0x8, 0x8));
            v36 = v_add64x4(v34, v256(0x8, 0x8, 0x8, 0x8));
            v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v_eq32x8(v23, v23));
            v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v30,   v21,   v31,   trunc128_256(v40),   v32,   extract128_256(v40, 128));
            v41 = v_add32x8(concat256_128(v32, v31), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v30 = v30 + 32;
            v26 = trunc128_256(v35);
            v27 = extract128_256(v35, 128);
            v28 = trunc128_256(v36);
            v29 = extract128_256(v36, 128);
            v31 = trunc128_256(v41);
            v32 = extract128_256(v41, 128);
        } while ((uint64_t)((uint32_t)(v22 + 7) >> 3) << 5 != v30);
    }
    *(uint64_u *)&local_108[56] = v21;
    if ((int32_t)v9 >= 1) {
        v42 = *(uint64_u *)&local_108[40];
        v43 = *(ptr_u *)&local_108[56];
        *(uint64_u *)&local_108[16] = v9;
        v44 = v42 - 1;
        *(uint64_u *)&local_108[8] = v44;
        *(ptr_u *)&local_108[40] = ((char *)(v43)) + (v42 << 2) - 4;
        v45 = ~(v44 >> 63) & v44;
        *(uint64_u *)local_108 = v45;
        v46 = 0;
        while ((uint64_t)v46 != *(uint64_u *)local_108) {
            v47 = *(ptr_u *)&local_108[40];
            v48 = *(uint64_u *)&local_108[48];
            v49 = *(uint64_u *)&local_108[8];
            v50 = (v45 & 0xffffffffffffff00) | 1;
            do {
                v51 = ((struct s_142508000_51 *)(*(ptr_u *)(v2 + ((int64_t)*(int32_u *)v47 << 3))));
                v52 = v51->f0x34_32;
                if ((v52 & 2) == 0) {
                    v53 = v51->f0x30_f32;
                } else {
                    v53 = 0.0f;
                }
                v54 = ((char *)(v43)) - 8 + ((int64_t)v48 << 2);
                v55 = ((struct s_1405cc120_34 *)(*(ptr_u *)(v2 + ((int64_t)*(int32_u *)v54 << 3))));
                if ((v55->f0x34_8 & 2) != 0) {
                    v56 = 0.0f;
                } else {
                    v56 = as_f32(v55->f0x30_32);
                }
                if ((v52 & 0xc) == 0 && v53 > v56) {
                    sub_144f67a40(v54, v47);
                    v50 = 0;
                }
                v49 = v49 - 1;
                v47 = ((char *)(v47)) - 4;
                v48 = v48 - 1;
            } while (v49 > v46);
            v46 = v46 + 1;
            v57 = (uint8_t)v50 | ((uint64_t)v46 == *(uint64_u *)&local_108[16]);
            if ((v57 & 1) != 0) break;
            v45 = (v50 & 0xffffffffffffff00) | v57;
        }
    }
    v58 = *(ptr_u *)&local_108[24];
    v59 = *(ptr_u *)&local_108[32];
    if (*(int32_u *)&local_108[48] >= 1) {
        v60 = *(ptr_u *)&local_108[56];
        v61 = 0;
        v62 = 0.0f;
        v63 = 0;
        do {
            v64 = *(int32_u *)(((char *)(v60)) + (v61 << 2));
            v65 = v64 << 2;
            v66 = *(float_u *)(((char *)(v59)) + v65);
            if (!(v66 >= 0.0f)) goto continue_b48;
            v67 = ((struct s_1448a7e90_34 *)(*(ptr_u *)(v2 + (v64 << 3))));
            if (v62 > 0.0f) {
                v68 = as_f32((uint32_t)v63) / v62;
                if (!(v68 - v66 > 0.5f)) {
                    if (v66 - v68 > 0.5f) {
                        v69 = sub_1448a63c0(((struct s_1448a61c0_0 *)(v67->f0x8_64)));
                        v70 = *(float_u *)(*(uint64_u *)&local_108[64] + v65);
                        if ((uint8_t)v69 != 0 || -1.0f + v67->f0x4c_f32 > v70) {
                            v71 = v70 + 1.0f;
                            v66 = v66 + -1.0f;
                            *(float_u *)(*(uint64_u *)&local_108[64] + v65) = v71;
                        }
                    }
                } else {
                    v72 = sub_1448a63c0(((struct s_1448a61c0_0 *)(v67->f0x8_64)));
                    v73 = *(float_u *)(*(uint64_u *)&local_108[64] + v65);
                    if ((uint8_t)v72 != 0 || v73 > v67->f0x48_f32) {
                        v74 = -1.0f + v73;
                        v66 = v66 + 1.0f;
                        *(float_u *)(*(uint64_u *)&local_108[64] + v65) = v74;
                    }
                }
            }
            v75 = v67->f0x34_32;
            if (((uint8_t)v75 & 2) == 0) {
                v76 = v67->f0x30_f32;
            } else {
                v76 = 0.0f;
            }
            v60 = *(ptr_u *)&local_108[56];
            if ((((f32_lessgreater(v62, 0.0f) | f32_unordered(v62, 0.0f)) & *(uint8_t *)&local_108[79]) | (uint8_t)((v75 & 8) >> 3) | !(v76 > 0.0f)) == 0) {
                v62 = v76 + v62;
                v63 = insert128(v63, as_u32(f32_fma(v76, v66, as_f32((uint32_t)v63))), 0, 32);
            }
        continue_b48:
            v61 = v61 + 1;
        } while (*(uint64_u *)&local_108[48] != v61);
        if (v62 > 0.0f) {
            if (v8) {
                return;
            }
            v77 = v7;
            v78 = 0;
            do {
                v79 = v77->f0x34_32;
                if (*(uint8_t *)(((char *)(v58)) + 45) == 1) {
                    if ((v79 & 0x20) == 0) goto continue_b75;
                }
                if (!(*(float_u *)(((char *)(v59)) + v78) >= 0.0f)) {
                    if ((v79 & 0xc) != 8) goto continue_b75;
                }
                v80 = as_f32((uint32_t)v63) / v62 + *(float_u *)(*(uint64_u *)&local_108[64] + v78);
                v81 = insert128(v63, as_u32(v80), 0, 32);
                if (((uint8_t)v79 & 0x20) != 0) {
                    if ((uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v77->f0x8_64))) == 0) {
                        if (((uint8_t)v79 & 2) == 0) {
                            v82 = v77->f0x30_f32;
                            if (v82 != 0.0f && *(uint8_t *)(((char *)(v58)) + 46) != 0) goto L_b65;
                        }
                        if (v77->f0x48_f32 > v80) {
                            v83 = v80 + 1.0f;
                            if (v77->f0x4c_f32 > v83) {
                                v81 = insert128(v63, as_u32(v83), 0, 32);
                            }
                        }
                    }
                }
            L_b65:
                v84 = v77->f0x4c_f32;
                if (!(as_f32((uint32_t)v81) > v84)) {
                    v85 = v77->f0x48_f32;
                    if (v85 > as_f32((uint32_t)v81)) {
                        if ((uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v77->f0x8_64))) == 0) {
                            v81 = (uint128_t)as_u32(v85);
                        } else {
                            v81 = (uint128_t)as_u32(v84 + as_f32((uint32_t)v81));
                        }
                    }
                } else if ((uint8_t)sub_1448a63c0(((struct s_1448a61c0_0 *)(v77->f0x8_64))) == 0) {
                    v81 = (uint128_t)as_u32(v84);
                } else {
                    v81 = insert128(v81, as_u32(as_f32((uint32_t)v81) - v84), 0, 32);
                }
                ((float (*)(FD_ANYARGS))sub_1448a8630)(v77, v81,   &v86);
                if (as_f32((uint32_t)v86) >= 0.0f) {
                    sub_1448a6230(v77, v86);
                }
            continue_b75:
                v77 = (struct s_1448a7e90_32 *)v77->f0x28_64;
                v78 = v78 + 4;
            } while (v77 != NULL);
        }
    }
    for (;;) {
        if (v7 == NULL) {
            return;
        }
        v7->f0x34_8 = v7->f0x34_8 & 0xd7;
        v7 = (struct s_1448a7e90_32 *)v7->f0x28_64;
    }
}

float sub_1448a8480(struct s_1448a8480_0 *a1, uint128_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v12, *v13, *v14;
    uint32_t v3;
    uint128_t v4, v16, v17;
    float v6, v7, v8, v9, v10, v11, v15, v18;

    v1 = a1->f0x40_16;
    if (v1 < 2) {
        return -1.0f;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint32_t)v1 - 1;
    v4 = *(uint32_u *)v2;
    if (!(1.0f >= as_f32((uint32_t)a2))) {
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            for (;;) {
                v5 = ((char *)(v2)) + 8;
                v6 = *(float_u *)v5;
                if (!(as_f32((uint32_t)v4) > v6) && as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                    v7 = *(float_u *)(((char *)(v2)) + 4);
                    v8 = *(float_u *)(((char *)(v2)) + 12);
                    v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                    if (!(v7 > v8)) {
                        return f32_fma(v9, v8 - v7, v7);
                    }
                    v10 = a1->f0x4c_f32;
                    v11 = f32_fma(v8 - v7 + v10, v9, v7);
                    if (!(v11 > v10)) {
                        return v11;
                    }
                    return v11 - v10;
                }
                if (v3 == 1) {
                    return -1.0f;
                }
                v4 = (uint128_t)as_u32(v6);
                v2 = v5;
                v3 = v3 - 1;
            }
        }
        do {
            v12 = ((char *)(v2)) + 8;
            v6 = *(float_u *)v12;
            if (as_f32((uint32_t)v4) > v6) {
                if (v6 >= as_f32((uint32_t)a2)) goto L_b23;
            } else if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                v7 = *(float_u *)(((char *)(v2)) + 4);
                v8 = *(float_u *)(((char *)(v2)) + 12);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                if (!(v7 > v8)) {
                    return f32_fma(v9, v8 - v7, v7);
                }
                v10 = a1->f0x4c_f32;
                v11 = f32_fma(v8 - v7 + v10, v9, v7);
                if (!(v11 > v10)) {
                    return v11;
                }
                return v11 - v10;
            }
            v4 = (uint128_t)as_u32(v6);
            v2 = v12;
            v3 = v3 - 1;
        } while (v3 != 0);
        return -1.0f;
    }
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        for (;;) {
            v13 = ((char *)(v2)) + 8;
            v6 = *(float_u *)v13;
            if (as_f32((uint32_t)v4) > v6) {
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4)) break;
            } else if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                v7 = *(float_u *)(((char *)(v2)) + 4);
                v8 = *(float_u *)(((char *)(v2)) + 12);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                if (!(v7 > v8)) {
                    return f32_fma(v9, v8 - v7, v7);
                }
                v10 = a1->f0x4c_f32;
                v11 = f32_fma(v8 - v7 + v10, v9, v7);
                if (!(v11 > v10)) {
                    return v11;
                }
                return v11 - v10;
            }
            if (v3 == 1) {
                return -1.0f;
            }
            v4 = (uint128_t)as_u32(v6);
            v2 = v13;
            v3 = v3 - 1;
        }
    } else {
        for (;;) {
            v14 = ((char *)(v2)) + 8;
            v6 = *(float_u *)v14;
            if (as_f32((uint32_t)v4) > v6) {
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4)) break;
                if (v6 >= as_f32((uint32_t)a2)) goto L_b23;
            } else if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v4) && v6 >= as_f32((uint32_t)a2)) {
                v7 = *(float_u *)(((char *)(v2)) + 4);
                v8 = *(float_u *)(((char *)(v2)) + 12);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v6 - as_f32((uint32_t)v4))), 0, 32)));
                if (!(v7 > v8)) {
                    return f32_fma(v9, v8 - v7, v7);
                }
                v10 = a1->f0x4c_f32;
                v11 = f32_fma(v8 - v7 + v10, v9, v7);
                if (!(v11 > v10)) {
                    return v11;
                }
                return v11 - v10;
            }
            if (v3 == 1) {
                return -1.0f;
            }
            v4 = (uint128_t)as_u32(v6);
            v2 = v14;
            v3 = v3 - 1;
        }
    }
    v15 = v6 + 1.0f;
    v16 = insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v4)) / (v15 - as_f32((uint32_t)v4))), 0, 32);
    v17 = insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == v15), 0, 32);
    v7 = *(float_u *)(((char *)(v2)) + 4);
    v8 = *(float_u *)(((char *)(v2)) + 12);
    v9 = as_f32((uint32_t)v_select32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
    if (!(v7 > v8)) {
        return f32_fma(v9, v8 - v7, v7);
    }
    v10 = a1->f0x4c_f32;
    v11 = f32_fma(v8 - v7 + v10, v9, v7);
    if (v11 > v10) {
        return v11 - v10;
    }
    return v11;
L_b23:
    v18 = as_f32((uint32_t)v4) + -1.0f;
    v16 = insert128(a2, as_u32((as_f32((uint32_t)a2) - v18) / (v6 - v18)), 0, 32);
    v17 = insert128(v4, (uint32_t)-(int32_t)(v18 == v6), 0, 32);
    v7 = *(float_u *)(((char *)(v2)) + 4);
    v8 = *(float_u *)(((char *)(v2)) + 12);
    v9 = as_f32((uint32_t)v_select32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
    if (!(v7 > v8)) {
        return f32_fma(v9, v8 - v7, v7);
    }
    v10 = a1->f0x4c_f32;
    v11 = f32_fma(v8 - v7 + v10, v9, v7);
    if (!(v11 > v10)) {
        return v11;
    }
    return v11 - v10;
}

float sub_1448a8630(struct s_1448a8630_0 *a1, uint128_t a2)
{
    uint16_t v1;
    float v2, v5, v6, v8, v9, v11, v13, v14, v15, v16, v18, v19, v21, v22, v23, v24;
    uint32_t v3;
    void *v4;
    uint128_t v7, v10, v12, v17, v20;

    v1 = a1->f0x40_16;
    if (v1 < 2) {
        return -1.0f;
    }
    v2 = a1->f0x4c_f32;
    v3 = (uint32_t)v1 - 1;
    v4 = (void *)(a1->f0x38_64 + 8);
    if (v2 >= as_f32((uint32_t)a2)) {
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            do {
                v5 = *(float_u *)(((char *)(v4)) - 4);
                v6 = *(float_u *)(((char *)(v4)) + 4);
                if (!(v5 > v6)) {
                    if (!(as_f32((uint32_t)a2) >= v5) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a875c;
                    v7 = (uint128_t)as_u32(v5);
                    v8 = *(float_u *)(((char *)(v4)) - 8);
                    v9 = *(float_u *)v4;
                    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                    if (v8 > v9) {
                        v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                    }
                    return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
                }
                if (!(as_f32((uint32_t)a2) >= v5)) goto continue_1448a875c;
                v12 = (uint128_t)as_u32(v5);
                v13 = v2 + v6;
                v14 = *(float_u *)(((char *)(v4)) - 8);
                v15 = *(float_u *)v4;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == v13), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v12)) / (v13 - as_f32((uint32_t)v12))), 0, 32)));
                if (v14 > v15) {
                    v17 = (uint128_t)as_u32(v15);
                    v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                }
                return f32_min_x86(f32_fma(v16, v15 - v14, v14), 1.0f);
            continue_1448a875c:
                v4 = ((char *)(v4)) + 8;
                v3 = v3 - 1;
            } while (v3 != 0);
        } else {
            do {
                v19 = *(float_u *)(((char *)(v4)) - 4);
                v6 = *(float_u *)(((char *)(v4)) + 4);
                if (!(v19 > v6)) {
                    if (!(as_f32((uint32_t)a2) >= v19) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a86e1;
                    v7 = (uint128_t)as_u32(v19);
                    v8 = *(float_u *)(((char *)(v4)) - 8);
                    v9 = *(float_u *)v4;
                    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                    if (v8 > v9) {
                        v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                    }
                    return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
                }
                if (as_f32((uint32_t)a2) >= v19) {
                    v12 = (uint128_t)as_u32(v19);
                    v13 = v2 + v6;
                    v14 = *(float_u *)(((char *)(v4)) - 8);
                    v15 = *(float_u *)v4;
                    v16 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == v13), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v12)) / (v13 - as_f32((uint32_t)v12))), 0, 32)));
                    if (v14 > v15) {
                        v17 = (uint128_t)as_u32(v15);
                        v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                    }
                    return f32_min_x86(f32_fma(v16, v15 - v14, v14), 1.0f);
                }
                if (!(v6 >= as_f32((uint32_t)a2))) goto continue_1448a86e1;
                v20 = (uint128_t)as_u32(v19);
                v21 = as_f32((uint32_t)v20) - v2;
                v14 = *(float_u *)(((char *)(v4)) - 8);
                v22 = *(float_u *)v4;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v21) / (v6 - v21)), 0, 32)));
                if (v14 > v22) {
                    v17 = (uint128_t)as_u32(v22);
                    v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                }
                return f32_max_x86(f32_fma(v16, v22 - v14, v14), 0.0f);
            continue_1448a86e1:
                v4 = ((char *)(v4)) + 8;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    } else {
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            for (;;) {
                v23 = *(float_u *)(((char *)(v4)) - 4);
                v6 = *(float_u *)(((char *)(v4)) + 4);
                if (v23 > v6 || !(as_f32((uint32_t)a2) >= v23) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a86b2;
                v7 = (uint128_t)as_u32(v23);
                v8 = *(float_u *)(((char *)(v4)) - 8);
                v9 = *(float_u *)v4;
                v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                if (v8 > v9) {
                    v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                }
                return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
            continue_1448a86b2:
                if (v3 == 1) {
                    return -1.0f;
                }
                v4 = ((char *)(v4)) + 8;
                v3 = v3 - 1;
            }
        }
        do {
            v24 = *(float_u *)(((char *)(v4)) - 4);
            v6 = *(float_u *)(((char *)(v4)) + 4);
            if (!(v24 > v6)) {
                if (!(as_f32((uint32_t)a2) >= v24) || !(v6 >= as_f32((uint32_t)a2))) goto continue_1448a8680;
                v7 = (uint128_t)as_u32(v24);
                v8 = *(float_u *)(((char *)(v4)) - 8);
                v9 = *(float_u *)v4;
                v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v7)) / (v6 - as_f32((uint32_t)v7))), 0, 32));
                if (v8 > v9) {
                    v11 = f32_fma(as_f32((uint32_t)v10), 1.0f - v8 + v9, v8);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v11), 0, 32), insert128(0x3f800000, as_u32(v11 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v11), 0, 32)));
                }
                return f32_fma(as_f32((uint32_t)v10), v9 - v8, v8);
            }
            if (v6 >= as_f32((uint32_t)a2)) {
                v20 = (uint128_t)as_u32(v24);
                v21 = as_f32((uint32_t)v20) - v2;
                v14 = *(float_u *)(((char *)(v4)) - 8);
                v22 = *(float_u *)v4;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 == v6), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v21) / (v6 - v21)), 0, 32)));
                if (v14 > v22) {
                    v17 = (uint128_t)as_u32(v22);
                    v18 = f32_fma(v16, as_f32((uint32_t)v17) + 1.0f - v14, v14);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v18), 0, 32), insert128(v17, as_u32(v18 + -1.0f), 0, 32), insert128(v17, as_u32(v18), 0, 32)));
                }
                return f32_max_x86(f32_fma(v16, v22 - v14, v14), 0.0f);
            }
        continue_1448a8680:
            v4 = ((char *)(v4)) + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return -1.0f;
}

int32_t sub_1448a8840(struct class_14668b380 *a1, void *a2, struct s_1448a8840_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v7, v9, v13, v14, v15, v16, v18, v23, v24;
    uint64_t v3, v5, v10, v19;
    int32_t v4;
    void *v8, *v12, *v17, *v21;
    struct s_1448a8840_34 *v11;
    struct s_1448a8840_32 *v20;
    struct s_1448a8840_33 *v22;

    v1 = a3->f0x1c_32 & 0x7fffffff;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a3->f0x20_64;
        v4 = a1->f0x34_32;
        v5 = v3 != 1 ? v3 + (uint64_t)a3 + 32 : 0;
        if (v4 < 1) {
            return 0;
        }
        if (a4 == 0) {
            v2 = 0;
            v6 = 0;
            v7 = 0;
            for (;;) {
                if ((int32_t)v2 > 127) goto continue_b20;
                v8 = (void *)(v5 + (uint64_t)v6 * 80);
                v9 = *(uint32_u *)(((char *)(v8)) + 64) ^ *(uint32_u *)(((char *)(v8)) + 60);
                v10 = 0;
                while ((v11 = ((struct s_140705460_37 *)(*(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 56))), (v11->f0x40_32 ^ v11->f0x3c_32) != v9)) {
                    v10 = v10 + 1;
                    if ((uint32_t)v4 == v10) goto continue_b20;
                }
                v12 = ((char *)(a2)) + ((int64_t)(int32_t)v2 << 4);
                *(ptr_u *)v12 = v8;
                *(uint32_u *)(((char *)(v12)) + 8) = v9;
                v2 = v2 + 1;
            continue_b20:
                v13 = v6 + 1;
                v14 = v7 + 1;
                if (v14 == v1) {
                    return v2;
                }
                v6 = v13 == v1 ? 0 : v13;
                v7 = v14;
            }
        }
        v2 = 0;
        v15 = 0;
        v16 = 0;
        do {
            if ((int32_t)v2 > 127) goto continue_b10;
            v17 = (void *)(v5 + (uint64_t)v15 * 80);
            v18 = *(uint32_u *)(((char *)(v17)) + 64) ^ *(uint32_u *)(((char *)(v17)) + 60);
            v19 = 0;
            for (;;) {
                v20 = ((struct s_140705460_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (v19 << 3) + 56)));
                if ((v20->f0x40_32 ^ v20->f0x3c_32) == v18) break;
                v19 = v19 + 1;
                if ((uint32_t)v4 == v19) goto continue_b10;
            }
            v21 = ((char *)(a2)) + ((int64_t)(int32_t)v2 << 4);
            *(ptr_u *)v21 = v17;
            v22 = ((struct s_140705460_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (((uint64_t)(uint32_t)v19 ^ 1) << 3) + 56)));
            *(uint32_u *)(((char *)(v21)) + 8) = v22->f0x40_32 ^ v22->f0x3c_32;
            v2 = v2 + 1;
        continue_b10:
            v23 = v15 + 1;
            v24 = v16 + 1;
            v15 = v23 == v1 ? 0 : v23;
            v16 = v24;
        } while (v16 != v1);
    }
    return v2;
}

void sub_1448a8980(struct s_1448a8980_0 *a1, struct s_1448a8980_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v12, v15, v26, v28, v33, v38, v46, v49, v53, v55, v57, v58, v63, v65, v67,
        v69, v72, v76, v80, v82, v85, v91, v94, v96, v100, v102, v104, v111, v119, v121, v123, v127, v131,
        v134;
    struct s_1448a8980_1 *v2, *v23, *v45, *v52, *v108, *v113, *v117, *v125;
    int64_t v3, v6, v13, v14, v18, v27, v29, v30, v31, v32, v39;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v22, *v25, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v51, *v59, *v60, *v66, *v73, *v74, *v78, *v79, *v84, *v86, *v88, *v89, *v93,
        *v115, *v118, *v126, *v129, *v130, *v133, *v136;
    uint128_t v11, v24, v50, v54, v56, v64, v68, v70, v77, v81, v83, v92, v95, v97, v101, v103, v105,
        v112, v120, v122, v124, v128, v132, v135, v139;
    int32_t v47, v48, v61, v62, v71, v75, v87, v90, v98, v99, v109, v110, v114, v116, v140;
    struct s_1448a8980_0 *v106, *v107, *v137, *v138, *v142, *v143, *v144;
    uint32_t v141;
    uint128_t local_58;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 24;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 24;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint64_u *)(((char *)(v10)) + 16);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v14 * 48 + 64) >= *(int32_u *)(((char *)((void *)a1)) + v13 * 24 + 16)) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 24;
                            v17 = ((char *)((void *)a1)) + v14 * 24;
                            *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 24;
                            v20 = ((char *)(v19)) + 16;
                            if (*(int32_u *)v20 >= (int32_t)v12) break;
                            v21 = ((char *)((void *)a1)) + v13 * 24;
                            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)v20;
                            *(uint128_u *)v21 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v13 * 24;
                    *(uint128_u *)v22 = v11;
                    *(uint64_u *)(((char *)(v22)) + 16) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_141a68d00_79 *)(((char *)((void *)a2)) - 24));
                    v24 = *(uint128_u *)v23;
                    v25 = ((char *)((void *)a2)) - 8;
                    v26 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = a1->f0x10_64;
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    v27 = (uint64_t)v23 - (uint64_t)a1;
                    v28 = (v27 >> 3) * -6148914691236517205;
                    v29 = v28 - 1;
                    v30 = v29 >> 1;
                    if (v30 < 1) {
                        v31 = 0;
                    } else {
                        v32 = 0;
                        do {
                            v33 = v32 << 1;
                            v31 = v33 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v32 * 48 + 64) >= *(int32_u *)(((char *)((void *)a1)) + v31 * 24 + 16)) {
                                v31 = v33 + 2;
                            }
                            v34 = ((char *)((void *)a1)) + v31 * 24;
                            v35 = ((char *)((void *)a1)) + v32 * 24;
                            *(uint64_u *)(((char *)(v35)) + 16) = *(uint64_u *)(((char *)(v34)) + 16);
                            *(uint128_u *)v35 = *(uint128_u *)v34;
                            v32 = v31;
                        } while (v32 < v30);
                    }
                    if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                        v36 = ((char *)((void *)a1)) + v29 * 24;
                        v37 = ((char *)((void *)a1)) + v30 * 24;
                        *(uint64_u *)(((char *)(v37)) + 16) = *(uint64_u *)(((char *)(v36)) + 16);
                        *(uint128_u *)v37 = *(uint128_u *)v36;
                        v31 = v29;
                    }
                    if (v31 < 1) goto continue_b108;
                    for (;;) {
                        v38 = v31 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)((void *)a1)) + ((v39 + (v38 & 0xfffffffffffffffe)) << 3);
                        v41 = ((char *)(v40)) + 16;
                        if (*(int32_u *)v41 >= (int32_t)v26) break;
                        v42 = ((char *)((void *)a1)) + v31 * 24;
                        *(uint64_u *)(((char *)(v42)) + 16) = *(uint64_u *)v41;
                        *(uint128_u *)v42 = *(uint128_u *)v40;
                        if (v38 <= 1) {
                            v31 = 0;
                            break;
                        }
                        v31 = v39;
                    }
                continue_b108:
                    v43 = ((char *)((void *)a1)) + v31 * 24;
                    *(uint128_u *)v43 = v24;
                    *(uint64_u *)(((char *)(v43)) + 16) = v26;
                    if (v27 <= 24) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((char *)((void *)a2)) - 24;
            v45 = ((struct s_141a68d00_79 *)(((char *)((void *)a1)) + v3 * 24));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 961) {
                v47 = v45->f0x10_32;
                if (v47 >= (int32_t)a1->f0x10_32) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x10_64;
                    local_48 = v49;
                    v50 = *(uint128_u *)v45;
                    local_58 = v50;
                    v45->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v45 = *(uint128_u *)a1;
                    a1->f0x10_64 = v49;
                    *(uint128_u *)a1 = v50;
                    v48 = v45->f0x10_32;
                }
                v51 = ((char *)((void *)a2)) - 8;
                if (*(int32_u *)v51 >= v48) {
                    v52 = v45;
                } else {
                    v53 = *(uint64_u *)v51;
                    local_48 = v53;
                    v54 = *(uint128_u *)v44;
                    local_58 = v54;
                    *(uint64_u *)v51 = v45->f0x10_64;
                    *(uint128_u *)v44 = *(uint128_u *)v45;
                    v45->f0x10_64 = v53;
                    *(uint128_u *)v45 = v54;
                    if ((int32_t)v45->f0x10_32 >= (int32_t)a1->f0x10_32) {
                        v52 = v45;
                    } else {
                        v55 = v45->f0x10_64;
                        local_48 = v55;
                        v56 = *(uint128_u *)v45;
                        local_58 = v56;
                        v45->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v45 = *(uint128_u *)a1;
                        a1->f0x10_64 = v55;
                        *(uint128_u *)a1 = v56;
                        v52 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 24;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 16;
                v61 = *(uint32_u *)v60;
                if (v61 >= (int32_t)a1->f0x10_32) {
                    v62 = v61;
                } else {
                    v63 = *(uint64_u *)v60;
                    local_48 = v63;
                    v64 = *(uint128_u *)v59;
                    local_58 = v64;
                    *(uint64_u *)v60 = a1->f0x10_64;
                    *(uint128_u *)v59 = *(uint128_u *)a1;
                    a1->f0x10_64 = v63;
                    *(uint128_u *)a1 = v64;
                    v62 = *(uint32_u *)v60;
                }
                v65 = v57 * 48 + (uint64_t)a1;
                v66 = (void *)(v65 + 16);
                if (*(int32_u *)v66 < v62) {
                    v67 = *(uint64_u *)v66;
                    local_48 = v67;
                    v68 = *(uint128_u *)v65;
                    local_58 = v68;
                    *(uint64_u *)v66 = *(uint64_u *)v60;
                    *(uint128_u *)v65 = *(uint128_u *)v59;
                    *(uint64_u *)v60 = v67;
                    *(uint128_u *)v59 = v68;
                    if (*(int32_u *)v60 < (int32_t)a1->f0x10_32) {
                        v69 = *(uint64_u *)v60;
                        local_48 = v69;
                        v70 = *(uint128_u *)v59;
                        local_58 = v70;
                        *(uint64_u *)v60 = a1->f0x10_64;
                        *(uint128_u *)v59 = *(uint128_u *)a1;
                        a1->f0x10_64 = v69;
                        *(uint128_u *)a1 = v70;
                    }
                }
                v71 = v45->f0x10_32;
                v72 = ((-v57 << 1) - v57) << 3;
                v73 = ((char *)((void *)v45)) + v72;
                v74 = ((char *)(v73)) + 16;
                if (v71 >= *(int32_u *)v74) {
                    v75 = v71;
                } else {
                    v76 = v45->f0x10_64;
                    local_48 = v76;
                    v77 = *(uint128_u *)v45;
                    local_58 = v77;
                    v45->f0x10_64 = *(uint64_u *)v74;
                    *(uint128_u *)v45 = *(uint128_u *)v73;
                    *(uint64_u *)v74 = v76;
                    *(uint128_u *)v73 = v77;
                    v75 = v45->f0x10_32;
                }
                v78 = ((char *)((void *)v45)) + v58;
                v79 = ((char *)(v78)) + 16;
                if (*(int32_u *)v79 < v75) {
                    v80 = *(uint64_u *)v79;
                    local_48 = v80;
                    v81 = *(uint128_u *)v78;
                    local_58 = v81;
                    *(uint64_u *)v79 = v45->f0x10_64;
                    *(uint128_u *)v78 = *(uint128_u *)v45;
                    v45->f0x10_64 = v80;
                    *(uint128_u *)v45 = v81;
                    if ((int32_t)v45->f0x10_32 < *(int32_u *)v74) {
                        v82 = v45->f0x10_64;
                        local_48 = v82;
                        v83 = *(uint128_u *)v45;
                        local_58 = v83;
                        v45->f0x10_64 = *(uint64_u *)v74;
                        *(uint128_u *)v45 = *(uint128_u *)v73;
                        *(uint64_u *)v74 = v82;
                        *(uint128_u *)v73 = v83;
                    }
                }
                v84 = ((char *)(v44)) + v72;
                v85 = v57 << 1;
                v86 = ((char *)(v84)) + 16;
                v87 = *(uint32_u *)v86;
                v88 = ((char *)(v44)) + (((-v85 << 1) - v85) << 3);
                v89 = ((char *)(v88)) + 16;
                if (v87 >= *(int32_u *)v89) {
                    v90 = v87;
                } else {
                    v91 = *(uint64_u *)v86;
                    local_48 = v91;
                    v92 = *(uint128_u *)v84;
                    local_58 = v92;
                    *(uint64_u *)v86 = *(uint64_u *)v89;
                    *(uint128_u *)v84 = *(uint128_u *)v88;
                    *(uint64_u *)v89 = v91;
                    *(uint128_u *)v88 = v92;
                    v90 = *(uint32_u *)v86;
                }
                v93 = ((char *)((void *)a2)) - 8;
                if (*(int32_u *)v93 < v90) {
                    v94 = *(uint64_u *)v93;
                    local_48 = v94;
                    v95 = *(uint128_u *)v44;
                    local_58 = v95;
                    *(uint64_u *)v93 = *(uint64_u *)v86;
                    *(uint128_u *)v44 = *(uint128_u *)v84;
                    *(uint64_u *)v86 = v94;
                    *(uint128_u *)v84 = v95;
                    if (*(int32_u *)v86 < *(int32_u *)v89) {
                        v96 = *(uint64_u *)v86;
                        local_48 = v96;
                        v97 = *(uint128_u *)v84;
                        local_58 = v97;
                        *(uint64_u *)v86 = *(uint64_u *)v89;
                        *(uint128_u *)v84 = *(uint128_u *)v88;
                        *(uint64_u *)v89 = v96;
                        *(uint128_u *)v88 = v97;
                    }
                }
                v98 = v45->f0x10_32;
                if (v98 >= *(int32_u *)v60) {
                    v99 = v98;
                } else {
                    v100 = v45->f0x10_64;
                    local_48 = v100;
                    v101 = *(uint128_u *)v45;
                    local_58 = v101;
                    v45->f0x10_64 = *(uint64_u *)v60;
                    *(uint128_u *)v45 = *(uint128_u *)v59;
                    *(uint64_u *)v60 = v100;
                    *(uint128_u *)v59 = v101;
                    v99 = v45->f0x10_32;
                }
                if (*(int32_u *)v86 >= v99) {
                    v52 = v45;
                } else {
                    v102 = *(uint64_u *)v86;
                    local_48 = v102;
                    v103 = *(uint128_u *)v84;
                    local_58 = v103;
                    *(uint64_u *)v86 = v45->f0x10_64;
                    *(uint128_u *)v84 = *(uint128_u *)v45;
                    v45->f0x10_64 = v102;
                    *(uint128_u *)v45 = v103;
                    if ((int32_t)v45->f0x10_32 >= *(int32_u *)v60) {
                        v52 = v45;
                    } else {
                        v104 = v45->f0x10_64;
                        local_48 = v104;
                        v105 = *(uint128_u *)v45;
                        local_58 = v105;
                        v45->f0x10_64 = *(uint64_u *)v60;
                        *(uint128_u *)v45 = *(uint128_u *)v59;
                        *(uint64_u *)v60 = v104;
                        *(uint128_u *)v59 = v105;
                        v52 = v45;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (v52->f0x10_32 != *(uint32_u *)(((char *)((void *)v52)) - 8)) break;
                v52 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) - 24));
            }
            v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v45)) + 24));
            while ((uint64_t)v106 < (uint64_t)a2) {
                if (v52->f0x10_32 != v106->f0x10_32) break;
                v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
            }
            v107 = v106;
            v108 = v52;
            for (;;) {
                if ((uint64_t)v106 < (uint64_t)a2) {
                    v109 = v52->f0x10_32;
                    v110 = v106->f0x10_32;
                    if (v109 >= v110) {
                        if (v109 > v110) goto L_b42;
                        if (v106 != v107) {
                            v111 = v107->f0x10_64;
                            local_48 = v111;
                            v112 = *(uint128_u *)v107;
                            local_58 = v112;
                            v107->f0x10_64 = v106->f0x10_64;
                            *(uint128_u *)v107 = *(uint128_u *)v106;
                            v106->f0x10_64 = v111;
                            *(uint128_u *)v106 = v112;
                        }
                        v107 = ((struct s_1448a8980_0 *)(((char *)((void *)v107)) + 24));
                    }
                    v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
                    continue;
                }
            L_b42:
                if ((uint64_t)v108 <= (uint64_t)a1) {
                    v113 = v108;
                } else {
                    do {
                        v114 = v52->f0x10_32;
                        v113 = ((struct s_141a68d00_79 *)(((char *)((void *)v108)) - 24));
                        v115 = ((char *)((void *)v108)) - 8;
                        v116 = *(uint32_u *)v115;
                        if (v116 >= v114) {
                            if (v116 > v114) {
                                v113 = v108;
                                goto L_b52;
                            }
                            v117 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) - 24));
                            if (v108 == v52) {
                                v52 = v117;
                            } else {
                                v118 = ((char *)((void *)v52)) - 8;
                                v119 = *(uint64_u *)v118;
                                local_48 = v119;
                                v120 = *(uint128_u *)v117;
                                local_58 = v120;
                                *(uint64_u *)v118 = *(uint64_u *)v115;
                                *(uint128_u *)v117 = *(uint128_u *)v113;
                                *(uint64_u *)v115 = v119;
                                *(uint128_u *)v113 = v120;
                                v52 = v117;
                            }
                        }
                        v108 = v113;
                    } while ((uint64_t)v108 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v106 == a2 && (void *)v113 == a1) break;
                if ((void *)v113 == a1) {
                    if (v107 != v106) {
                        v121 = v52->f0x10_64;
                        v122 = *(uint128_u *)v52;
                        v52->f0x10_64 = v107->f0x10_64;
                        *(uint128_u *)v52 = *(uint128_u *)v107;
                        v107->f0x10_64 = v121;
                        *(uint128_u *)v107 = v122;
                    }
                    v123 = v52->f0x10_64;
                    local_48 = v123;
                    v124 = *(uint128_u *)v52;
                    local_58 = v124;
                    v52->f0x10_64 = v106->f0x10_64;
                    *(uint128_u *)v52 = *(uint128_u *)v106;
                    v106->f0x10_64 = v123;
                    *(uint128_u *)v106 = v124;
                    v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
                    v52 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) + 24));
                    v107 = ((struct s_1448a8980_0 *)(((char *)((void *)v107)) + 24));
                    v108 = v113;
                } else {
                    v108 = ((struct s_141a68d00_79 *)(((char *)((void *)v113)) - 24));
                    if ((void *)v106 == a2) {
                        v125 = ((struct s_141a68d00_79 *)(((char *)((void *)v52)) - 24));
                        if (v113 != v52) {
                            v126 = ((char *)((void *)v113)) - 8;
                            v127 = *(uint64_u *)v126;
                            v128 = *(uint128_u *)v108;
                            v129 = ((char *)((void *)v52)) - 8;
                            *(uint64_u *)v126 = *(uint64_u *)v129;
                            *(uint128_u *)v108 = *(uint128_u *)v125;
                            *(uint64_u *)v129 = v127;
                            *(uint128_u *)v125 = v128;
                        }
                        v130 = ((char *)((void *)v52)) - 8;
                        v131 = *(uint64_u *)v130;
                        local_48 = v131;
                        v132 = *(uint128_u *)v125;
                        local_58 = v132;
                        v133 = ((char *)((void *)v107)) - 8;
                        *(uint64_u *)v130 = *(uint64_u *)v133;
                        v107 = ((struct s_1448a8980_0 *)(((char *)((void *)v107)) - 24));
                        *(uint128_u *)v125 = *(uint128_u *)v107;
                        *(uint64_u *)v133 = v131;
                        *(uint128_u *)v107 = v132;
                        v52 = v125;
                    } else {
                        v134 = v106->f0x10_64;
                        local_48 = v134;
                        v135 = *(uint128_u *)v106;
                        local_58 = v135;
                        v136 = ((char *)((void *)v113)) - 8;
                        v106->f0x10_64 = *(uint64_u *)v136;
                        *(uint128_u *)v106 = *(uint128_u *)v108;
                        *(uint64_u *)v136 = v134;
                        *(uint128_u *)v108 = v135;
                        v106 = ((struct s_1448a8980_0 *)(((char *)((void *)v106)) + 24));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v107)) {
                sub_1448a8980(v107, a2, a3);
                v2 = v52;
                a2 = v52;
                v107 = a1;
            } else {
                sub_1448a8980(a1, v52, a3);
                v2 = a2;
                a1 = v107;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v107;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v137 = ((struct s_1448a8980_0 *)(((char *)((void *)a1)) + 24));
    if ((void *)v137 == a2) {
        return;
    }
    v138 = a1;
    do {
        v139 = *(uint128_u *)v137;
        v140 = v138->f0x28_32;
        v141 = v138->f0x2c_32;
        if (v140 >= (int32_t)a1->f0x10_32) {
            if (v140 >= *(int32_u *)(((char *)((void *)v137)) - 8)) {
                v142 = v137;
            } else {
                v143 = v137;
                for (;;) {
                    v143->f0x10_64 = *(uint64_u *)(((char *)((void *)v143)) - 8);
                    v142 = ((struct s_1448a8980_0 *)(((char *)((void *)v143)) - 24));
                    *(uint128_u *)v143 = *(uint128_u *)v142;
                    if (v140 < *(int32_u *)(((char *)((void *)v143)) - 32)) {
                        v143 = v142;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)v142 = v139;
        } else {
            sub_140301860(a1, v137, ((char *)((void *)v138)) + 48);
            *(uint128_u *)a1 = v139;
            v142 = a1;
        }
        v142->f0x10_32 = v140;
        v142->f0x14_32 = v141;
        v144 = ((struct s_1448a8980_0 *)(((char *)((void *)v137)) + 24));
        v138 = v137;
        v137 = v144;
    } while ((void *)v137 != a2);
    return;
}

int32_t sub_1448a93f0(struct class_14668b380 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v3, v5, v14;
    uint64_t v2, v9, v10, v11, v13, v16;
    void *v4, *v6, *v7, *v15;
    uint8_t v8, v18;
    int32_t v12, v17;
    uint8_t local_69;

    if (a4 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((char *)(a3)) + v2 * 24;
            v5 = *(uint32_u *)(((char *)(v4)) + 16);
            if ((int32_t)v5 < 1) {
                v1 = v3;
            } else {
                v6 = ((char *)(v4)) + 8;
                v7 = *(ptr_u *)v6;
                v8 = *(uint8_t *)(((char *)(v4)) + 21);
                v1 = (uint8_t)sub_1448a9e90(v7, v5, v8, a2, v3) + v3;
                if (v5 == 1) goto continue_b20;
                if (v8 == 0 && a1->f0x5c_8 != 1) goto continue_b20;
                local_69 = v8;
                v9 = 1;
                v10 = 24;
                v11 = 16;
                for (;;) {
                    v12 = v5 / (uint32_t)v9;
                    if (v5 % (uint32_t)v9 != 0 && a1->f0x5c_8 != 1) goto continue_b11;
                    if (v12 > 1) {
                        v13 = v10;
                        v14 = 1;
                        for (;;) {
                            v15 = v7;
                            v16 = v9;
                            do {
                                if (*(uint32_u *)(((char *)(v15)) + 8) != *(uint32_u *)(((char *)(v15)) + v13)) goto continue_b11;
                                v15 = ((char *)(v15)) + 16;
                                v16 = v16 - 1;
                            } while (v16 != 0);
                            v17 = v14 + 1;
                            if (v17 >= v12) break;
                            v13 = v13 + v11;
                            v14 = v17;
                        }
                    }
                    v18 = (uint8_t)sub_1448a9e90(((void *)(*(uint64_u *)v6)), (uint32_t)v9, (a1->f0x5c_8 | v8) & 1, a2, v1);
                    v1 = v1 + v18;
                    if (v18 != 0) break;
                continue_b11:
                    v9 = v9 + 1;
                    if (v9 == (uint64_t)(v5 >> 1) + 1) break;
                    v10 = v10 + 16;
                    v11 = v11 + 16;
                }
            }
        continue_b20:
            v2 = v2 + 1;
            v3 = v1;
        } while (v2 != (uint32_t)a4);
    }
    return v1;
}

int32_t sub_1448a9560(struct s_1448a9560_0 *a1, struct s_1448a9560_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v2, v7;
    uint128_t v3, v4;
    int32_t v5, v6, v10;
    struct s_1448a9560_33 *v8;
    struct s_1448a9560_32 *v9;
    uint64_t v11;
    uint32_t local_50;
    uint64_t local_48;

    v1 = a2->f0x15_8;
    local_48 = a3;
    v2 = a1->f0xc_8;
    if (((v1 | v2) & 1) == 0) {
        local_50 = a4;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x8_32;
        v6 = a2->f0x10_32;
        if (((v6 < 1) | (v5 < 1)) == 0) {
            v7 = v1 ^ 1;
            v8 = (struct s_1448a9560_33 *)a1->f0x0_64;
            v9 = (struct s_1448a9560_32 *)a2->f0x8_64;
            v10 = v7;
            v11 = v1;
            while (v8->f0x8_32 != v9->f0x8_32) {
                if (v5 <= v10) {
                    local_50 = a4;
                    v3 = 0;
                    v4 = 0;
                    goto L_b3;
                }
                if (v6 <= (int32_t)v11) {
                    local_50 = a4;
                    v3 = 0;
                    v4 = 0;
                    goto L_b3;
                }
                v8 = ((struct s_1448a9560_33 *)(((char *)((void *)v8)) + ((uint32_t)v7 << 4)));
                v9 = ((struct s_1448a61c0_0 *)(((char *)((void *)v9)) + ((uint32_t)v1 << 4)));
                v10 = v10 + (uint32_t)v7;
                v11 = (uint32_t)(v11 + v1);
            }
            if (v1 == 0) {
                if ((v2 & 1) == 0) {
                    v4 = 0;
                    v3 = 0;
                } else {
                    v3 = *(uint32_u *)(v8->f0x0_64 + 72);
                    v4 = 0;
                }
                local_50 = a4;
            } else {
                v4 = *(uint32_u *)(v9->f0x0_64 + 72);
                v3 = 0;
                local_50 = a4;
            }
        } else {
            local_50 = a4;
            v3 = 0;
            v4 = 0;
        }
    }
L_b3:
    return sub_1448a9c20(a1, a2, v3, v4, a3, local_50);
}

int8_t sub_1448a9660(void *a1, int32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    struct s_1448a9660_46 *v1;
    struct s_1448a9660_45 *v2;
    void *v3, *v5, *v24, *v25, *v28, *v38, *v42, *v47, *v57, *v62, *v68;
    uint64_t v4, v6, v7, v19, v22, v31, v34, v37, v50, v52, v56, v61, v66, v70;
    struct s_1448a9660_32 *v8, *v9;
    bool v10, v35, v54, v71, v74;
    uint32_t v11, v29, v32, v36, v46, v51, v53, v55, v67;
    int32_t v12, v30, v41, v60;
    struct s_1448a9660_33 *v13;
    struct s_1448a9660_34 *v14;
    float v15, v16, v18, v20, v21, v43, v44, v45, v48, v63, v65, v69, v72, v73, v75;
    struct s_1448a9660_35 *v17, *v26, *v27;
    uint8_t v23;
    uint128_t v33, v49, v64;
    struct s_1448a9660_37 *v39;
    struct s_1448a9660_38 *v40;
    struct s_1448a9660_41 *v58;
    struct s_1448a9660_42 *v59;
    uint8_t local_c0[8];
    uint8_t local_b8[8];

    v1 = (struct s_1448a9660_46 *)a8;
    v2 = (struct s_1448a9660_45 *)a7;
    v3 = (void *)a5;
    v4 = a6;
    if (a2 < 2) {
        return 0;
    }
    v5 = ((char *)(a1)) + (int64_t)(int32_t)a3 * 40;
    v6 = 1;
    v7 = 0xffffffff;
    v8 = NULL;
    do {
        v9 = ((struct s_1448a9660_32 *)(((char *)(a1)) + (int64_t)((int32_t)(a3 + v6) % a2) * 40));
        if (v9->f0x0_64 != 0) {
            v10 = v9->f0x10_64 != 0;
            v7 = v10 ? (uint32_t)v6 : (uint32_t)v7;
            v8 = v10 ? v9 : v8;
        }
        v11 = (uint32_t)v6 + 1;
        v6 = v11;
    } while ((uint32_t)a2 != v11);
    if (v8 == NULL) {
        return 0;
    }
    v12 = v8->f0x20_32;
    v13 = (struct s_1448a9660_33 *)v8->f0x0_64;
    v14 = ((struct s_140093430_1 *)(*(ptr_u *)v5));
    v15 = v14->f0x48_f32;
    v16 = as_f32((uint32_t)(insert128(xmm0, as_u32((float)v12 + v13->f0x48_f32 - v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v16 > 0.001f)) {
        return 0;
    }
    v17 = (struct s_1448a9660_35 *)v8->f0x10_64;
    v18 = v17->f0x48_f32;
    v19 = *(uint64_u *)(((char *)(v5)) + 16) + 72;
    v20 = *(float_u *)v19;
    v21 = v18 - v20;
    if (!(v21 > 0.001f)) {
        return 0;
    }
    if (v16 + 1e-6f >= 1.0f) {
        if (a4 != 0) {
            if ((int32_t)v7 >= 1) {
                v22 = 1;
                v23 = 0;
                for (;;) {
                    v24 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v22) % a2) * 40;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL && v25 == v14 && *(uint64_u *)(((char *)(v24)) + 16) != 0 && *(uint32_u *)(((char *)(v24)) + 32) == *(uint32_u *)(((char *)(v5)) + 32) + 1) break;
                    v23 = (int32_t)v22 >= (int32_t)v7;
                    if ((uint32_t)(-(uint32_t)v7 + v22 + 1) == 1) {
                        v22 = 0xffffffff;
                        break;
                    }
                    v22 = (uint32_t)(v22 + 1);
                }
                v26 = (struct s_1448a9660_35 *)(uint64_t)(uint32_t)(v7 - 1);
                for (;;) {
                    v27 = ((struct s_140093430_1 *)(((char *)(a1)) + (int64_t)((int32_t)(a3 + (uint64_t)v26) % a2) * 40));
                    v28 = *(ptr_u *)v27;
                    if (v28 == NULL || v28 != v13 || *(uint64_u *)(((char *)((void *)v27)) + 16) == 0 || *(uint32_u *)(((char *)((void *)v27)) + 32) != (uint32_t)(v12 - 1)) goto continue_1448a981e;
                    if ((v23 & 1) != 0) break;
                    v29 = a3 + (uint32_t)a2;
                    *(uint32_u *)local_c0 = 0;
                    v30 = v2->f0x0_32;
                    v31 = v2->f0x4_32;
                    v32 = a3;
                    v33 = (uint128_t)as_u32(v20);
                    v34 = 20;
                    for (;;) {
                        *(uint64_u *)local_b8 = v31;
                        v35 = v32 == (uint32_t)a3;
                        v36 = v35 ? (uint32_t)v22 : v32;
                        v37 = v36 - 1;
                        for (;;) {
                            v38 = ((char *)(a1)) + (int64_t)((int32_t)(v29 + v37) % a2) * 40;
                            v39 = ((struct s_140093430_1 *)(*(ptr_u *)v38));
                            if (v39 == NULL) goto continue_1448a993f;
                            v40 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v38)) + 16)));
                            if (v40 != NULL) break;
                        continue_1448a993f:
                            v37 = (uint32_t)v37 - 1;
                        }
                        v41 = *(uint32_u *)local_c0 - v35;
                        v42 = ((char *)(a1)) + (int64_t)((int32_t)(v36 + v29) % a2) * 40;
                        v43 = *(float_u *)(*(uint64_u *)(((char *)(v42)) + 16) + 72) - v40->f0x48_f32;
                        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < 0.0f), (uint128_t)as_u32(v43 + 1.0f), (uint128_t)as_u32(v43)));
                        v45 = as_f32((uint32_t)v33) - v44;
                        if (!(0.0f > v45)) {
                            v31 = *(uint64_u *)local_b8;
                            if ((int32_t)v31 < v30) {
                                v46 = v31 + 1;
                                v2->f0x4_32 = v46;
                                v47 = ((char *)((void *)v2)) + ((int64_t)(int32_t)v31 << 3);
                                *(float_u *)(((char *)(v47)) + 8) = v45;
                                *(float_u *)(((char *)(v47)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v38)) + 32) + v41) + v39->f0x48_f32;
                                v31 = v46;
                            }
                        } else {
                            v31 = *(uint64_u *)local_b8;
                            v48 = (float)*(int32_u *)(((char *)(v38)) + 32) + v39->f0x48_f32;
                            *(float_u *)v3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v45 == as_f32((uint32_t)v33)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v33, as_u32(v45 / v44), 0, 32))), v48 - ((float)*(int32_u *)(((char *)(v42)) + 32) + *(float_u *)(*(uint64_u *)v42 + 72)), v48 + (float)v41);
                        }
                        if (!(v45 >= 0.0f)) break;
                        *(uint32_u *)local_c0 = v41;
                        if ((uint32_t)v34 <= 1) {
                            v34 = 0;
                            break;
                        }
                        v32 = v37;
                        v33 = insert128(v33, as_u32(v45), 0, 32);
                        v34 = (uint32_t)(v34 - 1);
                    }
                    v49 = v17->f0x48_32;
                    v50 = v1->f0x4_32;
                    *(uint32_u *)local_b8 = v1->f0x0_32;
                    v51 = v7;
                    v52 = 20;
                    v53 = 0;
                    do {
                        *(uint64_u *)local_c0 = v52;
                        v54 = v51 == (uint32_t)v7;
                        v55 = v54 ? (uint32_t)(uint64_t)v26 : v51;
                        v56 = v55 + 1;
                        for (;;) {
                            v57 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v56) % a2) * 40;
                            v58 = ((struct s_140093430_1 *)(*(ptr_u *)v57));
                            if (v58 == NULL) goto continue_1448a9abc;
                            v59 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v57)) + 16)));
                            if (v59 != NULL) break;
                        continue_1448a9abc:
                            v56 = (uint32_t)v56 + 1;
                        }
                        v60 = v53 + v54;
                        v61 = (int32_t)(v55 + (uint32_t)a3) % a2;
                        v62 = ((char *)(a1)) + v61 * 40;
                        v63 = v59->f0x48_f32 - *(float_u *)(*(uint64_u *)(((char *)(v62)) + 16) + 72);
                        v64 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v63 < 0.0f), (uint128_t)as_u32(v63 + 1.0f), (uint128_t)as_u32(v63));
                        v65 = as_f32((uint32_t)v64) + as_f32((uint32_t)v49);
                        if (!(v65 > 1.0f)) {
                            if ((int32_t)v50 >= *(int32_u *)local_b8) {
                                v66 = v61 * 5;
                            } else {
                                v67 = v50 + 1;
                                v66 = (int32_t)v50;
                                v1->f0x4_32 = v67;
                                v68 = ((char *)((void *)v1)) + (v66 << 3);
                                *(float_u *)(((char *)(v68)) + 8) = v45;
                                *(float_u *)(((char *)(v68)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v57)) + 32) + v60) + v58->f0x48_f32;
                                v50 = v67;
                            }
                        } else {
                            v69 = (float)*(int32_u *)(((char *)(v62)) + 32) + *(float_u *)(*(uint64_u *)v62 + 72);
                            *(float_u *)v4 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) == v65), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v49)) / as_f32((uint32_t)v64)), 0, 32))), (float)*(int32_u *)(((char *)(v57)) + 32) + v58->f0x48_f32 - v69, v69 + (float)v60);
                            v66 = v4;
                        }
                        if (!(1.0f >= v65)) {
                            if ((((int32_t)v34 > 0) & (*(int32_u *)local_c0 > 0)) == 0) break;
                            return 1;
                        }
                        v70 = *(uint64_u *)local_c0;
                        v51 = v56;
                        v52 = (uint32_t)(v70 - 1);
                        v53 = v60;
                        v49 = insert128(v64, as_u32(v65), 0, 32);
                    } while ((uint32_t)v70 > 1);
                    v2->f0x0_64 = 8;
                    v1->f0x0_64 = 8;
                    v18 = v17->f0x48_f32;
                    v20 = *(float_u *)v19;
                    v21 = v18 - v20;
                    v17 = (struct s_1448a9660_35 *)8;
                    v15 = v14->f0x48_f32;
                    goto L_b25;
                continue_1448a981e:
                    v27 = (struct s_1448a9660_35 *)(uint64_t)(uint32_t)((uint64_t)v26 - 1);
                    if ((uint32_t)(uint64_t)v26 + 1 > 1) {
                        v26 = v27;
                    } else {
                        break;
                    }
                }
                v17 = v27;
            }
        }
    }
L_b25:
    v71 = f32_unordered(v20, v18);
    v72 = 1.0f / v21;
    v73 = as_f32(as_u32(v20) ^ 0x80000000) * v72;
    v74 = f32_lessgreater(v20, v18);
    if (!v74 && !v71) {
        v73 = 1.0f;
    }
    v75 = (1.0f - v20) * v72;
    if (!v74 && !v71) {
        v75 = 1.0f;
    }
    *(float_u *)v3 = f32_fma(v73, v16, v15);
    *(float_u *)v4 = f32_fma(v16, v75, v14->f0x48_f32);
    return 1;
}

int32_t sub_1448a9c20(struct s_1448a9c20_0 *a1, struct s_1448a9c20_1 *a2, float a3, float a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v4, *v6, *v8, *v11, *v17, *v18, *v19, *v25;
    int32_t v2, v3, v7, v14, v15, v16, v20, v22, v26, v27, v29, v30;
    uint64_t v5, v10, v12, v13;
    uint8_t v9;
    uint32_t v21, v23, v24, v28;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (((v3 > 0) & (a3 > 0.0f)) != 1) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (a3 > *(float_u *)(*(uint64_u *)v6 + 72)) {
            v5 = v5 + 1;
            if ((uint32_t)v3 == v5) {
                v5 = (uint32_t)v3;
                break;
            }
            v6 = ((char *)(v6)) + 16;
        }
    }
    v7 = a2->f0x10_32;
    v8 = (void *)a2->f0x8_64;
    v9 = v7 > 0;
    if ((v9 & (a4 > 0.0f)) != 1) {
        v10 = 0;
    } else {
        v11 = v8;
        v10 = 0;
        for (;;) {
            if (*(float_u *)(*(uint64_u *)v11 + 72) >= a4) break;
            v10 = v10 + 1;
            if ((uint32_t)v7 == v10) {
                v10 = 0;
                break;
            }
            v11 = ((char *)(v11)) + 16;
        }
    }
    if ((((int32_t)v5 < v3) & v9) != 1) {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = v5;
        v16 = 0;
    } else {
        v17 = ((char *)(v1)) + 32;
        v15 = v5;
        v14 = 0;
        v13 = 0;
        v12 = 0;
        v16 = 0;
        for (;;) {
            v18 = ((char *)(v4)) + ((int64_t)(int32_t)v5 << 4);
            v19 = ((char *)(v8)) + ((int64_t)(int32_t)v10 << 4);
            if (*(uint32_u *)(((char *)(v18)) + 8) != *(uint32_u *)(((char *)(v19)) + 8)) {
                v20 = (uint32_t)v13 + 1;
                *(uint64_u *)(((char *)(v17)) - 32) = 0;
                *(uint64_u *)(((char *)(v17)) - 16) = 0;
                *(uint32_u *)v17 = v14;
                if (v20 >= v2) {
                    return v20;
                }
                v13 = (uint32_t)v20;
            } else {
                *(uint128_u *)(((char *)(v17)) - 32) = *(uint128_u *)v18;
                *(uint128_u *)(((char *)(v17)) - 16) = *(uint128_u *)v19;
                *(uint32_u *)v17 = v14;
                v5 = (uint32_t)v5 + 1;
                v15 = v15 + 1;
                v16 = v16 + 1;
            }
            v21 = (uint32_t)v10 + 1;
            if ((uint32_t)(v7 - 1) == v12) {
                v12 = (uint32_t)v7;
                break;
            }
            if (((uint32_t)v5 == (uint32_t)v3 || (uint32_t)v15 == a1->f0x8_32) && a1->f0xc_8 == 1) {
                v5 = 0;
                v15 = 0;
                v14 = v14 + 1;
            }
            v12 = v12 + 1;
            if ((int32_t)v5 >= v3) break;
            v10 = v21 == (uint32_t)v7 ? 0 : v21;
            v17 = ((char *)(v17)) + 40;
        }
    }
    v22 = (int32_t)v12 > v7 ? (uint32_t)v12 : (uint32_t)v7;
    v23 = (uint32_t)(v13 + (uint32_t)v22) - (uint32_t)v12;
    v24 = v22 - (uint32_t)v12;
    v25 = ((char *)(v1)) + (uint64_t)(uint32_t)v12 * 40 + 32;
    for (;;) {
        if (v24 == 0) break;
        *(uint64_u *)(((char *)(v25)) - 32) = 0;
        *(uint64_u *)(((char *)(v25)) - 16) = 0;
        *(uint32_u *)v25 = v14;
        v26 = (uint32_t)v13 + 1;
        if (v26 >= v2) {
            return v26;
        }
        v24 = v24 - 1;
        v25 = ((char *)(v25)) + 40;
        v13 = (uint32_t)v26;
    }
    v27 = a1->f0x8_32;
    if ((a1->f0xc_8 & 1) == 0) {
        v28 = v23;
        for (;;) {
            if ((int32_t)v5 >= v3) {
                return v28;
            }
            if (v15 >= v27) {
                return v28;
            }
            v29 = v28 + 1;
            if (v29 >= v2) {
                return v29;
            }
            v5 = (uint32_t)v5 + 1;
            v15 = v15 + 1;
            v28 = v29;
        }
    }
    if ((((v16 < v27) | ((v14 < 1) | a2->f0x15_8)) & 1) == 0) {
        return v23;
    }
    v28 = v23;
    do {
        if ((int32_t)v5 >= v3) {
            return v28;
        }
        if (v15 >= v27) {
            return v28;
        }
        v30 = v28 + 1;
        v5 = (uint32_t)v5 + 1;
        v15 = v15 + 1;
        v28 = v30;
    } while ((int32_t)v28 < v2);
    return v30;
}

int8_t sub_1448a9e90(void *a1, int32_t a2, uint8_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v4, v6, v9, v13;
    uint64_t v2, v14, v15, v16, v22;
    void *v3, *v8, *v10, *v11, *v12, *v19, *v21, *v23;
    uint32_t v5, v17, v18;
    uint8_t v7;
    int64_t v20;

    v1 = a5;
    if (v1 < 1) {
        v2 = 0;
    } else if (a2 < 1) {
        if (a2 == 0) {
            v3 = ((char *)(a4)) + 12;
            if (a3 != 0) {
                v2 = 0;
                do {
                    v4 = *(uint32_u *)(((char *)(v3)) - 4);
                    if (v4 == 0) {
                        if (*(uint8_t *)v3 == a3) {
                            return 0;
                        }
                    } else if (v4 >= 1) goto L_b17;
                    v2 = v2 + 1;
                    v3 = ((char *)(v3)) + 16;
                } while ((uint32_t)v1 != v2);
                v5 = v1;
                goto L_b21;
            }
            v2 = 0;
            for (;;) {
                v6 = *(uint32_u *)(((char *)(v3)) - 4);
                if (v6 == 0) {
                    v7 = *(uint8_t *)v3;
                    if (v7 == a3) {
                        return 0;
                    }
                    if (v7 != 0) break;
                } else if (v6 >= 1) break;
                v2 = v2 + 1;
                if ((uint32_t)v1 == v2) {
                    v5 = v1;
                    goto L_b21;
                }
                v3 = ((char *)(v3)) + 16;
            }
        } else if (a3 == 0) {
            v8 = ((char *)(a4)) + 12;
            v2 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v8)) - 4);
                if (v9 > a2 || (v9 == a2 && *(uint8_t *)v8 != 0)) break;
                v2 = v2 + 1;
                if ((uint32_t)v1 == v2) {
                    v5 = v1;
                    goto L_b21;
                }
                v8 = ((char *)(v8)) + 16;
            }
        } else {
            v10 = ((char *)(a4)) + 8;
            v2 = 0;
            while (*(int32_u *)v10 <= a2) {
                v2 = v2 + 1;
                if ((uint32_t)v1 == v2) {
                    v5 = v1;
                    goto L_b21;
                }
                v10 = ((char *)(v10)) + 16;
            }
        }
    } else {
        v2 = 0;
        for (;;) {
            v11 = ((char *)(a4)) + (v2 << 4);
            v12 = *(ptr_u *)v11;
            v13 = *(uint32_u *)(((char *)(v11)) + 8);
            v14 = (uint32_t)(~(v13 >> 31) & v13);
            v15 = 0;
            v16 = 8;
            for (;;) {
                if (v14 != v15) {
                    if (*(uint32_u *)(((char *)(a1)) + v16) == *(uint32_u *)(((char *)(v12)) + v16)) goto continue_1448a9eee;
                    v14 = (uint32_t)v15;
                }
                v17 = (v13 ^ a2) | ((uint32_t)v14 ^ a2);
                v18 = 0;
                break;
            continue_1448a9eee:
                v15 = v15 + 1;
                if ((uint32_t)a2 == v15) {
                    v17 = v13;
                    v18 = a2;
                    break;
                }
                v16 = v16 + 16;
            }
            if (v17 == v18 && *(uint8_t *)(((char *)(v11)) + 12) == a3) {
                return 0;
            }
            if (v13 > a2) break;
            if (((v13 != a2) | a3) == 0 && *(uint8_t *)(((char *)(v11)) + 12) != 0) break;
            v2 = v2 + 1;
            if (v2 == (uint32_t)v1) {
                v5 = v1;
                goto L_b21;
            }
        }
    }
L_b17:
    if ((int32_t)v2 < v1) {
        v19 = ((char *)(a4)) + ((int64_t)v1 << 4);
        v20 = v1;
        do {
            v21 = ((char *)(v19)) - 16;
            v20 = v20 - 1;
            *(uint128_u *)v19 = *(uint128_u *)v21;
            v19 = v21;
        } while (v20 > (int32_t)v2);
    }
    v5 = v2;
L_b21:
    v22 = (uint64_t)v5 << 4;
    v23 = ((char *)(a4)) + v22;
    *(ptr_u *)v23 = a1;
    *(uint32_u *)(((char *)(v23)) + 8) = a2;
    *(uint8_t *)(((char *)(v23)) + 12) = a3;
    return 1;
}

int32_t sub_1448aa040(struct s_1448aa040_0 *a1)
{
    struct s_1448aa040_32 *v1;
    uint32_t v2, v5;
    uint8_t v3, v7;
    void *v4;
    struct s_1448aa040_33 *v6;

    v1 = (struct s_1448aa040_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x14_8;
        if (v3 == 13) {
            v4 = *(ptr_u *)(v1->f0x40_64 + 24);
            v5 = ror32((uint32_t)sub_140c152a0(v4), 7) ^ (uint32_t)(uint64_t)v4;
        } else {
            if (v3 != 12) {
                v5 = 0;
                return ((a1->f0x34_32 << 1) & 2) ^ v5;
            }
            v6 = (struct s_1448aa040_33 *)v1->f0x40_64;
            if (v1->f0x9c_8 != 1) {
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v6->f0x3c_8 & 1;
                }
            } else {
                v7 = v1->f0x9d_8;
            }
            v5 = v7 ^ (uint32_t)(uint64_t)v6;
        }
        v2 = ((a1->f0x34_32 << 1) & 2) ^ v5;
    }
    return v2;
}

void class_14668b380::dtor()
{
    this->vt = ((struct class_14668b380_vtbl *)((void *)&g_14668b380));
    this->vf1();
    this->f0x30_64 = 4;
    ((struct class_14668b230 *)((struct class_14668b230 *)this))->ctor_2(); return;
}
