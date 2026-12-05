#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d62da0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d41550.h"
#include "unsorted/144d41620.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146741cd0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d62da0_2 *a3)
{
    struct class_146741b60 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146741b60 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146741b60 *)(v1))->ctor(a3);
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

struct class_146741b60 *class_146741b60::ctor(struct class_14663e220 *a2)
{
    struct s_144d62e40_35 *v1, *v2;
    uint32_t v3, v4;

    ((struct class_14673d150 *)((struct class_14673d150 *)this))->ctor(a2);
    this->vt = ((struct class_146741b60_vtbl *)((void *)&g_146741b60));
    sub_1405960e0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 112)), 0);
    v1 = (struct s_144d62e40_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("uncaughtError")), 13, 0);
    v1->f0x18_32 = v1->f0x18_32 + 2;
    v2 = (struct s_144d62e40_35 *)this->f0x40_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    this->f0x40_64 = (uint64_t)v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    this->f0x5c_8 = this->f0x5c_8 | 3;
    return this;
}

struct class_14673d150 *class_14673d150::ctor(struct class_14663e220 *a2)
{
    ((struct class_146740a10 *)((struct class_146740a10 *)this))->ctor(a2);
    this->vt = ((struct class_14673d150_vtbl *)((void *)&g_14673d150));
    return this;
}

struct class_146741b60 *class_146741b60::vf2(uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144d62ef0_32 *v3;
    void *v5;

    this->vt = ((struct class_146741b60_vtbl *)((void *)&g_146741b60));
    v1 = this->f0x70_32;
    if ((v1 & 0x1e) < 10) {
        v2 = a2;
    } else if ((v1 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 112)));
        v2 = __clobbered_rdx;
    } else {
        sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 112)));
        v2 = __clobbered_rdx;
    }
    this->vt = ((struct class_146741b60_vtbl *)((void *)&g_146740a10));
    v3 = (struct s_144d62ef0_32 *)this->f0x60_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, v2);
    }
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if ((uint32_t)a2 != 0) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, this);
    }
    return this;
}
