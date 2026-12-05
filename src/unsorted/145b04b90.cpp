#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b04b90.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141d67a30.h"
#include "unsorted/144d82910.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146736e10__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_145b04b90_2 *a3)
{
    struct class_1467365b0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_1467365b0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_1467365b0 *)(v1))->ctor_2(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
        }
    }
    return;
}

struct class_1467365b0 *class_1467365b0::ctor_2(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_1467365b0_vtbl *)((void *)&g_1467365b0));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_8 = 1;
    this->f0x64_32 = 0;
    return this;
}
