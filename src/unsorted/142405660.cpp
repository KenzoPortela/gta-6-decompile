#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142405660.h"
#include "unsorted/140007d70.h"
#include "unsorted/140057810.h"
#include "unsorted/14006b940.h"
#include "unsorted/140096250.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140317110.h"
#include "unsorted/14041aa80.h"
#include "unsorted/14041ba60.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1407e32a0.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140d65410.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/142404dc0.h"
#include "unsorted/142405600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1456bdcf0.h"
#include "unsorted/1459a0670.h"

void class_1461dd590::vf7()
{
    ((struct class_1461dd1f0 *)((struct class_1461dd1f0 *)this))->vf7();
    *(uint8_t *)&g_147599d6a = 0;
    return;
}

void sub_142405680(struct class_1461dd590 *a1, struct s_142405680_1 *a2)
{
    uint32_t v1, v5, v6, v8;
    struct s_142405680_32 *v2;
    uint64_t v3, v4, v9;
    uint16_t v7;
    void *v10, *v11;

    v1 = (uint32_t)VCALL(a2, 0)(a2);
    if ((int32_t)v1 >= 0) {
        return;
    }
    v2 = (struct s_142405680_32 *)sub_1456bdcf0(0);
    if (v1 < 0xffffffcf) {
        v3 = 2;
        v2 = (struct s_142405680_32 *)sub_1456bdcf0(v3);
    } else if (v1 < 0xffffffe8) {
        v4 = 1;
        v2 = (struct s_142405680_32 *)sub_1456bdcf0(v4);
    }
    if (v2 != NULL) {
        v5 = a2->f0xc_32;
        v6 = v2->f0x1c_32;
        v7 = a1->f0x30_16;
        v8 = v2->f0x20_32 * 1000 + *(uint32_u *)&g_149f13f40;
        if (v7 != a1->f0x32_16) {
            v9 = v7;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v7 + 16, v7);
            v9 = a1->f0x30_16;
        }
        v10 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v9 + 1;
        v11 = ((char *)(v10)) + ((uint32_t)(uint16_t)v9 << 4);
        *(uint32_u *)v11 = v5;
        *(uint32_u *)(((char *)(v11)) + 4) = v6;
        *(uint32_u *)(((char *)(v11)) + 8) = v8;
        *(uint8_t *)(((char *)(v11)) + 12) = 1;
    }
    return;
}

void sub_142405740(struct class_1461dd590 *a1, struct s_142405740_1 *a2)
{
    struct s_142405740_32 *v1;
    uint32_t v2, v3, v5;
    uint16_t v4;
    uint64_t v6;
    void *v7, *v8;

    if ((uint8_t)VCALL(a2, 1)(a2)   != 0) {
        return;
    }
    v1 = (struct s_142405740_32 *)sub_1456bdcf0(1);
    if (v1 != NULL) {
        v2 = a2->f0xc_32;
        v3 = v1->f0x1c_32;
        v4 = a1->f0x30_16;
        v5 = v1->f0x20_32 * 1000 + *(uint32_u *)&g_149f13f40;
        if (v4 != a1->f0x32_16) {
            v6 = v4;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v4 + 16, v4);
            v6 = a1->f0x30_16;
        }
        v7 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v6 + 1;
        v8 = ((char *)(v7)) + ((uint32_t)(uint16_t)v6 << 4);
        *(uint32_u *)v8 = v2;
        *(uint32_u *)(((char *)(v8)) + 4) = v3;
        *(uint32_u *)(((char *)(v8)) + 8) = v5;
        *(uint8_t *)(((char *)(v8)) + 12) = 1;
    }
    return;
}

void class_1461dd1f0::vf7()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    sub_142405010(this);
    ((struct class_1461dd290 *)((struct class_1461dd290 *)((uint64_t)this + 56)))->vf3();
    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint64_u *)(((char *)(v4)) + 5) = 0;
            *(uint64_u *)v4 = 0;
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
    }
    this->f0x30_16 = 0;
    return;
}

void class_1461dd290::vf3()
{
    sub_1406fecb0(this);
    sub_142405850(((struct s_142405850_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_142405850(struct s_142405850_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        a1->f0x0_64 = 0;
    }
    a1->f0x18_32 = 0;
    a1->f0x14_8 = a1->f0x14_8 | 2;
    return;
}

void sub_142405880(void *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1424058b0(struct class_1465fb480 *a1, uint32_t a2)
{
    ((struct class_1465fb480 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(((char *)((void *)a1)) - 32)));
    }
    return;
}

uint64_t sub_1424058e0(void)
{
    return 0x93c2bae4;
}

void sub_1424058f0(void *a1)
{
    sub_1459a0700(((struct class_1461dccc0 *)(((char *)(a1)) - 32))); return;
}

void *sub_142405900(void *a1, uint32_t a2)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)a1 + 32)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t sub_142405930(struct class_1461dccc0 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;

    v1 = ((char *)((void *)a1)) + 264;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    return (__tailcall_value(uint64_t, (((struct class_1461dccc0 *)(a1))->vf4())));
}

struct class_1461dd360 *class_1461dd360::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461dd360_vtbl *)((void *)&g_1461dd360));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)this + 152)))->dtor();
    this->vt = ((struct class_1461dd360_vtbl *)((void *)&g_1461dd1f0));
    this->f0x38_64 = (uint64_t)&g_1461dd290;
    sub_142405880(((char *)((void *)this)) + 80);
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461dd360::vf7()
{
    ((struct class_1461dd1f0 *)((struct class_1461dd1f0 *)this))->vf7();
    *(uint8_t *)&g_147599d68 = 0;
    *(uint8_t *)&g_147599d69 = 0;
    sub_142405930(((struct class_1461dccc0 *)(((char *)((void *)this)) + 120))); return;
}
