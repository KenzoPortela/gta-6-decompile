#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d59510.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

void class_146747e90__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d59510_2 *a3)
{
    struct class_1467478e0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_1467478e0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_1467478e0 *)(v1))->ctor(a3);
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

struct class_1467478e0 *class_1467478e0::ctor(struct class_14663e220 *a2)
{
    struct class_1467478e0 *self = this;
    ((struct class_14663e320 *)((struct class_14663e320 *)self))->ctor(a2);
    self->vt = ((struct class_1467478e0_vtbl *)((void *)&g_1467478e0));
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x68_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 152) = v256(0, 0, 0, 0);
    self->f0x40_64 = 0x3ff0000000000000;
    self->f0x68_64 = 0x3ff0000000000000;
    self->f0x90_64 = 0x3ff0000000000000;
    self->f0xb8_64 = 0x3ff0000000000000;
    self->f0xc0_64 = 0;
    return self;
}
