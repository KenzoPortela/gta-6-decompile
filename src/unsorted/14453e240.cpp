#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14453e240.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140e4e230.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/1450c1870.h"

uint64_t class_1466302d0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14453e240_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f1f8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f1f0));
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
                ((struct class_14662d5b0 *)((struct class_14662d5b0 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f1f8)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f1f8)));
    return (uint64_t)v8;
}

void sub_14453e300(void)
{
    return;
}

void *class_1466302d0__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2f220)), a2);
    return a2;
}

void class_1466302d0__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f1f8))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f1f8))); return;
}

struct class_14662d5b0 *class_14662d5b0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662d5b0_vtbl *)((void *)&g_14662d5b0));
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0xff7fffffff7fffff;
    this->f0xa0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 4;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x3727c5ac;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x469c4000;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 448)));
    return this;
}

struct class_14662d5b0 *class_14662d5b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_14453e3d0_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    this->vt = ((struct class_14662d5b0_vtbl *)((void *)&g_14662d5b0));
    this->f0xa0_64 = 4;
    this->f0x94_32 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f1f0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
