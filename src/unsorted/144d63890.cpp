#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d63890.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d41340.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146740660__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d63890_2 *a3)
{
    struct class_1467404c0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_1467404c0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_1467404c0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_30)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
        }
    }
    return;
}

struct class_1467404c0 *class_1467404c0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_1467404c0_vtbl *)((void *)&g_1467404c0));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x60_32 = 12;
    this->f0x80_32 = 12;
    return this;
}

uint64_t class_1467404c0::vf0(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v6;
    void *v2, *v3, *v5;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf0(a2, a3);
    v1 = this->f0x60_32 & 0x1f;
    if (v1 - 13 < 2) {
        if (this->f0x78_64 != 0) {
            v2 = ((char *)((void *)this)) + 120;
            ((fn_t)a3)(a2, v2);
        }
    } else if (v1 - 11 <= 1) {
        if (this->f0x70_64 != 0) {
            v3 = ((char *)((void *)this)) + 112;
            ((fn_t)a3)(a2, v3);
        }
    }
    v4 = this->f0x80_32 & 0x1f;
    if (v4 - 13 < 2) {
        if (this->f0x98_64 == 0) {
            return v4;
        }
        v5 = ((char *)((void *)this)) + 152;
    } else {
        v6 = v4 - 11;
        if (v6 > 1) {
            return v6;
        }
        if (this->f0x90_64 == 0) {
            return v6;
        }
        v5 = ((char *)((void *)this)) + 144;
    }
    return ((fn_t)a3)(a2, v5);
}

struct class_1467404c0 *class_1467404c0::vf2(uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;

    this->vt = ((struct class_1467404c0_vtbl *)((void *)&g_1467404c0));
    v1 = this->f0x80_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 128)));
        }
    }
    v2 = this->f0x60_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 96)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 96)));
        }
    }
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}
