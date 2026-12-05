#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d6350.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141b67370.h"
#include "unsorted/144d2c880.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_14672f220__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_1458d6350_2 *a3)
{
    struct class_14672f150 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14672f150 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14672f150 *)(v1))->ctor_3(a3);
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

struct class_14672f150 *class_14672f150::ctor_3(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672f150_vtbl *)((void *)&g_14672f150));
    this->f0x40_8 = 0;
    this->f0x48_64 = (uint64_t)&g_14abcaa20;
    return this;
}
