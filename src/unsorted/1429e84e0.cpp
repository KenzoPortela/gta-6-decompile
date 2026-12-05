#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e84e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/140670e00.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/14181b0c0.h"
#include "unsorted/142985040.h"
#include "unsorted/14405a200.h"

struct class_146309550 *class_146309550::ctor(uint32_t a2, uint32_t a3, struct s_1400016d0_33 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12)
{
    struct s_1429e84e0_32 *v1;
    void *v2;
    uint32_t v3, v6, v8;
    uint8_t v4, v5, v7;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(0, 0);
    this->vt = ((struct class_146309550_vtbl *)((void *)&g_146309550));
    if (a4 != NULL) {
        v1 = (struct s_1429e84e0_32 *)a4->f0x28_64;
        if (v1 == NULL || v1->f0x8_64 == 0) {
            return this;
        }
    }
    if (a3 == 0) {
        sub_14405a270(&local_4c);
        if (local_4c == 0) {
            return this;
        }
    }
    v2 = (void *)a6;
    v3 = a8;
    v4 = a11;
    v5 = a10;
    v6 = a12;
    v7 = a9;
    v8 = a5;
    local_38 = *(uint128_t *)a7;
    local_48 = *(uint128_t *)v2;
    this->f0x10_32 = (uint32_t)sub_142985040(a2, a4, v8, &local_48, ((uint64_t)(&local_38)), v3, v7, v5, v4, v6);
    return this;
}

uint64_t sub_1429e85e0(uint64_t a1, uint32_t a2)
{
    struct s_1429e85e0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

uint64_t sub_1429e86b0(void)
{
    return (uint64_t)&g_14678d1bb;
}

struct class_146309550 *class_146309550::vf3()
{
    uint64_t v1, v3, v4, v5, v7, v10, v11, v13;
    struct s_1429e86c0_32 *v2;
    bool v6, v12;
    void *v8, *v14;
    struct class_146309550 *v9;

    v1 = this->vt->vf6(this);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v3 = v2->f0x20_64;
    if ((uint8_t)v1 == 0) {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 != v5) {
                v3 = v6 ? v3 : v5;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v7 = v2->f0x28_64 + v4;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146309550 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v9))->ctor(this->f0x8_16, this->f0x10_32);
    } else {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v10 = (uint64_t)(uint32_t)v3 << 2;
            v11 = v2->f0x20_64;
            v12 = v3 == v11;
            v2->f0x20_64 = v12 ? (*(uint32_u *)(v2->f0x28_64 + v10) & 0xffffff) | (v3 & 0xffffffff00000000) : v11;
            if (v3 != v11) {
                v3 = v12 ? v3 : v11;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v13 = v2->f0x28_64 + v10;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v2->f0x30_32;
        v14 = (void *)v2->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146309550 *)(((char *)(v14)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v9))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    }
    v9->vt = ((struct class_146309550_vtbl *)((void *)&g_146309550));
    return v9;
}
