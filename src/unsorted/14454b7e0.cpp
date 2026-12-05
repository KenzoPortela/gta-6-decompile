#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454b7e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d71a0.h"
#include "unsorted/140317110.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140dd1420.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/1450864d0.h"
#include "unsorted/14513cab0.h"

uint64_t class_14662fcd0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14454b7e0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e2e8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e2e0));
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
                ((struct class_14662b290 *)((struct class_14662b290 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e2e8)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e2e8)));
    return (uint64_t)v8;
}

void sub_14454b8a0(void)
{
    return;
}

void *class_14662fcd0__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2e310)), a2);
    return a2;
}

void class_14662fcd0__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e2e8))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e2e8))); return;
}

struct class_14662b290 *class_14662b290::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662b290_vtbl *)((void *)&g_14662b290));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 104)));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 160)));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 216)));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 272)));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 328)));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 384)));
    sub_14454b970(((struct s_1401d71a0_32 *)(((char *)((void *)this)) + 440)));
    return this;
}

struct s_14454b970_0 *sub_14454b970(struct s_14454b970_0 *a1)
{
    a1->f0x26_8 = a1->f0x26_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 32)), 0);
    sub_14454b9a0(a1);
    return a1;
}

void sub_14454b9a0(void *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 32)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)(a1)) + 40) = 0;
    return;
}

struct class_14662b290 *class_14662b290::deleting_dtor(uint32_t a2)
{
    struct s_14454b9e0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e2e0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14662b290::vf1()
{
    sub_14454b9a0(((char *)((void *)this)) + 104);
    sub_14454b9a0(((char *)((void *)this)) + 160);
    sub_14454b9a0(((char *)((void *)this)) + 216);
    sub_14454b9a0(((char *)((void *)this)) + 272);
    sub_14454b9a0(((char *)((void *)this)) + 328);
    sub_14454b9a0(((char *)((void *)this)) + 384);
    sub_14454b9a0(((char *)((void *)this)) + 440); return;
}
