#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b12bb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/14047c7b0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140b59e40.h"
#include "unsorted/1411bc610.h"
#include "unsorted/141d4ac70.h"
#include "unsorted/141dc3dc0.h"
#include "unsorted/14403a310.h"
#include "unsorted/144580770.h"
#include "unsorted/144585310.h"
#include "unsorted/144e73670.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1456c00f0.h"
#include "unsorted/1457f7180.h"

void class_14656a550::vf1(struct class_146568df0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = (struct s_14503e5b0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->f0x18_64 = (uint64_t)a2;
    sub_145b13290(this); return;
}

int8_t sub_145b12bf0(struct s_145b12bf0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    bool v3;

    if (a2 == 0 || a3 == NULL) {
        sub_14403a840(a1);
        return 0;
    }
    a1->f0xb0_64 = a2;
    a1->f0xb8_64 = (uint64_t)a3;
    sub_145b12c90(((struct s_145b12c90_0 *)(((char *)((void *)a1)) + 32)));
    if ((uint8_t)sub_145b12cd0(((struct s_144585320_0 *)(((char *)((void *)a1)) + 104)), ((void *)(a1->f0x10_64)), a1->f0x40_64) == 0) {
        sub_14403a840(a1);
        return 0;
    }
    v1 = sub_145b12c80(((struct s_140212c70_34 *)(a1)));
    v2 = a1->f0x20_64;
    v3 = v2 == 0;
    if (v3 || (uint8_t)v1 == 0) {
        if (((uint8_t)v1 & v3) != 0) {
            return 1;
        }
    } else {
        v4 = sub_141d4b1b0(a1, v2);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    sub_14403a840(a1);
    return 0;
}

int8_t sub_145b12c80(struct s_141d4b0d0_0 *a1)
{
    return sub_141d4b0d0(a1);
}

void sub_145b12c90(struct s_145b12c90_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x30_32;
    v2 = v1 < 24 ? v1 : 24;
    v3 = (uint64_t)a1->f0x3c_32 << 1;
    a1->f0x30_32 = v2 + (v2 == 0);
    a1->f0x28_64 = 0x40000;
    v4 = v3 + ((uint64_t)a1->f0x40_32 << 2);
    if (v4 > a1->f0x20_64) {
        a1->f0x20_64 = v4;
    }
    return;
}

int8_t sub_145b12cd0(struct s_145b12cd0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1->f0x0_64 != 0 && a1->f0x8_64 != a3) {
        sub_144585320(a1);
    }
    v1 = VCALL(a2, 10)(a2, a3, 0);
    a1->f0x0_64 = v1;
    if (v1 != 0) {
        a1->f0x8_64 = a3;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = a3 >> 1;
    }
    return v1 != 0;
}

int8_t class_146630d80::vf1(struct class_14658db60 *a2)
{
    struct class_14658db60 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    v1 = (struct class_14658db60 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    this->f0x10_64 = (uint64_t)a2;
    v2 = (uint32_t)a2->vt->vf16(a2);
    this->f0x30_32 = v2;
    this->f0x34_8 = (uint8_t)a2->vt->vf5(a2, v2, 1024)   ^ 1;
    return 1;
}

int32_t class_14658db60::vf16()
{
    return this->f0x240_32;
}

int32_t sub_145b12da0(struct s_145392e20_0 *a1, struct class_146568df0 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v5, v7;
    struct s_140b5b430_0 *v3;
    struct s_140b5b430_1 *v4;
    int32_t v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a3 >> 26) & 1) {
        return v1;
    }
    v2 = 0;
    v3 = ((struct s_140b5b430_0 *)(((char *)((void *)a2)) + 9624));
    for (;;) {
        v4 = (struct s_140b5b430_1 *)sub_145392e20(a1, (uint32_t)v2);
        if (v4 == NULL) break;
        v5 = sub_140b5aeb0((uint32_t)v2);
        v6 = (uint32_t)sub_140b5afb0((uint32_t)v2);
        v7 = sub_140b5ae90((uint32_t)v2);
        if ((uint8_t)sub_140b5b430(v3, v4, (uint32_t)v7, ((struct s_14006e770_32 *)(*(uint64_u *)(g_14656a6d0 + ((int64_t)v6 << 3)))), *(uint64_u *)(g_1465691b0 + ((int64_t)(int32_t)v5 << 3))) == 0) break;
        if (v2 == 941) {
            return v1;
        }
        v2 = v2 + 1;
        v3 = ((struct s_140b5b430_0 *)(((char *)((void *)v3)) + 32));
    }
    return 0;
}

int32_t sub_145b12e60(struct class_146568df0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v2, v4;
    uint32_t v3;
    uint8_t local_50[16];

    a1->f0x9f78_8 = 255;
    *(uint8_t *)&local_50[2] = 1;
    *(uint64_u *)&local_50[3] = 0;
    *(uint8_t *)&local_50[11] = 0;
    *(uint32_u *)&local_50[12] = 257;
    *(uint16_u *)local_50 = 259;
    v1 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_50)));
    a1->f0x9f78_8 = v1;
    a1->f0x9f79_8 = 255;
    *(uint8_t *)&local_50[2] = 1;
    *(uint64_u *)&local_50[3] = 0;
    *(uint8_t *)&local_50[11] = 0;
    *(uint32_u *)&local_50[12] = 257;
    *(uint16_u *)local_50 = 258;
    v2 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_50)));
    a1->f0x9f79_8 = v2;
    if (v2 == 255) {
        v3 = 0;
    } else {
        v3 = (rdi & 0xffffffffffffff00) | (uint8_t)(v1 != 255);
    }
    a1->f0x9f7a_8 = 255;
    *(uint8_t *)&local_50[2] = 1;
    *(uint8_t *)&local_50[11] = 0;
    *(uint64_u *)&local_50[3] = 0;
    *(uint32_u *)&local_50[12] = 257;
    *(uint16_u *)local_50 = 259;
    v4 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_50)));
    a1->f0x9f7a_8 = v4;
    if (v4 == 255) {
        v3 = 0;
    }
    return v3;
}

int32_t class_1466315c0::vf7(struct s_141d4ac70_1 *a2)
{
    uint32_t v1, v2, v12;
    uint64_t v3, v7;
    void *v4;
    struct class_146631df0 *v5;
    struct class_146631df0 *v6;
    struct s_14503e5c0_0 *v8;
    struct class_14658fcd0 *v9;
    struct s_14503e5b0_0 *v10, *v11;
    uint8_t local_38[24];

    v1 = a2->f0x8_32;
    this->f0x58_32 = v1;
    this->f0x50_64 = a2->f0x10_64;
    if ((v1 >> 30) & 1) {
        *(uint8_t *)(this->vt->vf35(this)   + 104) = 1;
        v2 = this->f0x58_32;
    } else {
        v2 = v1;
    }
    if ((v2 >> 22) & 1) {
        v3 = (uint64_t)&g_146d32530;
    } else if ((v2 >> 21) & 1) {
        v3 = (uint64_t)&g_146d32710;
    } else {
        v3 = (uint64_t)&g_146d32350;
    }
    this->f0x11c0_64 = v3;
    if (this->f0x250_64 == 0) {
        v4 = (void *)this->f0x48_64;
        v5 = (struct class_146631df0 *)VCALL(v4, 10)(v4, 16, 0);
        if (v5 == NULL) {
            this->f0x250_64 = 0;
            return 0;
        }
        ((struct class_146631df0 *)(v5))->ctor(this->f0x48_64);
        this->f0x250_64 = (uint64_t)v5;
    }
    v6 = (struct class_146631df0 *)this->vt->vf33(this);
    v7 = v6->vt->vf1(v6);
    v8 = (struct s_14503e5c0_0 *)this->f0x258_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    this->f0x258_64 = v7;
    if (this->f0x50_64 == 0) {
        this->f0x50_64 = sub_144e73670();
    }
    v9 = (struct class_14658fcd0 *)this->f0x40_64;
    if (v9 != NULL) {
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0;
        v9->vt->vf2(v9, local_38);
    }
    this->vt->vf23(this);
    this->vt->vf23(this);
    sub_145b131c0(((struct class_146631320 *)(this->f0x248_64)), this, ((char *)((void *)this)) + 536);
    if ((uint8_t)sub_145b13220(((struct s_144582d00_0 *)(((char *)((void *)this)) + 4016)), a2->f0x28_32) == 0) {
        return 0;
    }
    if (this->vt->vf37__purecall(this)   != 0) {
        a2 = (struct s_145b12f40_1 *)this->vt->vf37__purecall(this);
        v10 = (struct s_14503e5b0_0 *)this->vt->vf26(this);
        if (v10 != NULL) {
            sub_14503e5b0(v10);
        }
        v11 = (struct s_14503e5b0_0 *)a2->f0x60_64;
        if (v11 != NULL) {
            sub_14503e5c0(v11);
        }
        a2->f0x60_64 = (uint64_t)v10;
        if (a2->f0x20_64 == 0 || a2->f0x28_64 == 0) {
            a2 = ((struct s_141d4ac70_1 *)(((char *)((void *)a2)) + 24));
            sub_1457f73c0(this, a2);
        }
    }
    this->f0x5c_32 = this->f0x5c_32 | 1;
    sub_14538ad00(this, 0);
    v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (this->f0x1b0_64 != 0 || (this->f0x5b_8 & 2) != 0) {
        return v12;
    }
    this->vt->vf80(this);
    return v12;
}

struct class_146631df0 *class_1466315c0::vf33()
{
    return (struct class_146631df0 *)this->f0x250_64;
}

struct class_146631df0 *class_146631df0::ctor(uint64_t a2)
{
    this->vt = ((struct class_146631df0_vtbl *)((void *)&g_146631df0));
    if (a2 == 0) {
        a2 = *(uint64_u *)&g_14abcc310;
    }
    this->f0x8_64 = a2;
    return this;
}

void class_14658fcd0::vf2(struct s_145b13190_1 *a2)
{
    struct class_146568df0 *v1;

    v1 = (struct class_146568df0 *)this->f0x8_64;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x0_64 = v1->vt->vf37__purecall(v1);
    a2->f0x10_64 = this->f0x30_64;
    return;
}

void sub_145b131c0(struct class_146631320 *a1, struct class_1466315c0 *a2, void *a3)
{
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x68_64 = (uint64_t)a3;
    if ((uint8_t)a2->vt->vf6(a2)   != 0) {
        sub_1456c00f0(a1); return;
    }
    return;
}

void class_146631df0::vf1()
{
    void *v1;
    struct class_146631d90 *v2;

    v1 = (void *)this->f0x8_64;
    v2 = (struct class_146631d90 *)VCALL(v1, 10)(v1, 704, 0);
    if (v2 != NULL) {
        ((struct class_146631d90 *)(v2))->ctor();
    }
    return;
}

int32_t sub_145b13220(struct s_145b13220_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 < 2) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abcc310;
        v3 = a2 << 4;
        v4 = (void *)VCALL(v2, 14)(v2, a1, v3, 0);
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
        if (v4 == NULL) {
            v1 = 0;
        } else {
            memset(v4, 0, v3 & 0xffffffff0);
            v1 = 1;
        }
    }
    return v1;
}

int32_t sub_145b13290(struct s_145b13290_0 *a1)
{
    uint64_t rbx;
    struct class_14658db60 *v1;
    uint32_t v2, v6, v16, v25;
    struct s_14503e5c0_0 *v3;
    uint64_t v4, v14, v23;
    struct s_145b13290_32 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21;
    struct s_14503e5c0_0 *v13;
    struct s_145b13290_33 *v15;
    struct s_14503e5c0_0 *v22;
    struct s_145b13290_34 *v24;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct class_14658db60 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_14503e5c0_0 *)((struct class_14658db60 *)(v1))->vf2(9, 1, ((char *)((void *)a1)) + 16, 1280, 0);
        local_48 = a1->f0x10_64;
        v4 = ((uint64_t)(class_14656a550__vf5((struct class_14656a550 *)a1, &local_48, 2, __noarg, ((uint64_t)(v3)))));
        v5 = (struct s_145b13290_32 *)a1->f0x20_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        a1->f0x20_64 = v4;
        v7 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
        v8 = v_add32x4(v_lshr32x4((uint128_t)a1->f0x10_64, 1), v7);
        v9 = v_lshr32x4(v8, 1) | v8;
        v10 = v_lshr32x4(v9, 2) | v9;
        v11 = v_lshr32x4(v10, 4) | v10;
        v12 = v_lshr32x4(v11, 8) | v11;
        local_48 = v_sub32x4(v_lshr32x4(v12, 16) | v12, v7);
        v13 = (struct s_14503e5c0_0 *)((struct class_14658db60 *)((struct class_14658db60 *)a1->f0x18_64))->vf2(2, 1, &local_48, 1280, 0);
        local_40 = 0x87000000f00;
        v14 = ((uint64_t)(class_14656a550__vf5((struct class_14656a550 *)a1, &local_40, 2, __noarg, ((uint64_t)(v13)))));
        v15 = (struct s_145b13290_33 *)a1->f0x28_64;
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v15->f0x8_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
        }
        a1->f0x28_64 = v14;
        if (v13 != NULL) {
            sub_14503e5c0(v13);
        }
        v17 = v_add32x4(v_lshr32x4((uint128_t)a1->f0x10_64, 1), v7);
        v18 = v_lshr32x4(v17, 1) | v17;
        v19 = v_lshr32x4(v18, 2) | v18;
        v20 = v_lshr32x4(v19, 4) | v19;
        v21 = v_lshr32x4(v20, 8) | v20;
        local_48 = v_sub32x4(v_lshr32x4(v21, 16) | v21, v7);
        v22 = (struct s_14503e5c0_0 *)((struct class_14658db60 *)((struct class_14658db60 *)a1->f0x18_64))->vf2(2, 1, &local_48, 1280, 0);
        local_40 = 0x87000000f00;
        v23 = ((uint64_t)(class_14656a550__vf5((struct class_14656a550 *)a1, &local_40, 2, __noarg, ((uint64_t)(v22)))));
        v24 = (struct s_145b13290_34 *)a1->f0x30_64;
        if (v24 != NULL) {
            v25 = v24->f0x8_32;
            v24->f0x8_32 = v25 - 1;
            if (v25 == 1) {
                VCALL(v24, 0)(v24, 1);
            }
        }
        a1->f0x30_64 = v23;
        if (v22 != NULL) {
            sub_14503e5c0(v22);
        }
        v2 = (v4 & 0xffffffffffffff00) | ((v4 != 0) & (v14 != 0) & (v23 != 0));
        if (v3 != NULL) {
            sub_14503e5c0(v3);
        }
    }
    return v2;
}
