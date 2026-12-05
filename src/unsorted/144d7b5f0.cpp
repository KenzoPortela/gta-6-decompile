#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d7b5f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007de0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1417f3bf0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146738f80__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d7b5f0_2 *a3)
{
    struct class_146738df0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146738df0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146738df0 *)(v1))->ctor(a3);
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

struct class_146738df0 *class_146738df0::ctor(struct class_14663e220 *a2)
{
    struct s_144d7b690_35 *v1;
    void *v2;
    uint32_t v3;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146738df0_vtbl *)((void *)&g_146738df0));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    v2 = ((char *)((void *)v1)) + 72;
    this->f0x58_64 = (uint64_t)v2;
    v3 = v1->f0x60_32;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = (uint64_t)v2;
    this->f0x78_64 = (uint64_t)v2;
    v1->f0x60_32 = v3 + 3;
    return this;
}

struct class_146738df0 *class_146738df0::vf2(uint64_t a2)
{
    struct s_144d7b700_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_144d7b700_33 *v4;
    struct s_144d7b700_34 *v6;
    void *v8;

    this->vt = ((struct class_146738df0_vtbl *)((void *)&g_146738df0));
    v1 = (struct s_144d7b700_32 *)this->f0x78_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        v3 = a2;
    } else {
        sub_140d0a190(v1, a2);
        v3 = __clobbered_rdx;
    }
    v4 = (struct s_144d7b700_33 *)this->f0x70_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, v3);
    }
    sub_1417f3cb0(((char *)((void *)this)) + 104);
    sub_1445dbb40(((char *)((void *)this)) + 96);
    v6 = (struct s_144d7b700_34 *)this->f0x58_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    sub_1417f3cb0(((char *)((void *)this)) + 72);
    sub_1417f3cb0(((char *)((void *)this)) + 64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if ((uint32_t)a2 != 0) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, this);
    }
    return this;
}
