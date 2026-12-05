#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d7e840.h"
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
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146738540__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d7e840_2 *a3)
{
    struct class_146738410 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146738410 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146738410 *)(v1))->ctor(a3);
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

struct class_146738410 *class_146738410::ctor(struct class_14663e220 *a2)
{
    struct s_144d7e8e0_35 *v1;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146738410_vtbl *)((void *)&g_146738410));
    this->f0x40_32 = 0xffffffff;
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    this->f0x48_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    return this;
}

struct class_146738410 *class_146738410::vf2(uint64_t a2)
{
    struct s_144d7e930_32 *v1;
    uint32_t v2;
    void *v3;

    this->vt = ((struct class_146738410_vtbl *)((void *)&g_146738410));
    v1 = (struct s_144d7e930_32 *)this->f0x48_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if ((uint32_t)a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}
