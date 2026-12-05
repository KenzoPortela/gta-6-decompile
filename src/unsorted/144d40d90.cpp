#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d40d90.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146745af0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d40d90_2 *a3)
{
    struct class_14663e320 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14663e320 *)(v1))->ctor_6(a3);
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

struct class_14663e320 *class_14663e320::ctor_6(struct class_14663e220 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    this->ctor(a2);
    v1 = concat256_128(ymm0h, xmm0);
    this->vt = ((struct class_14663e320_vtbl *)((void *)&g_14663e320));
    *(v256_u *)(((char *)((void *)this)) + 64) = v_eq32x8(v1, v1);
    this->f0x60_64 = 0xffffffffffffffff;
    return this;
}
