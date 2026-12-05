#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141903d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140650680.h"
#include "unsorted/1409934b0.h"
#include "unsorted/14139b640.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/141816950.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

struct class_1461ab6c0 *class_1461ab6c0::ctor_3(struct class_1461ab580 *a2)
{
    struct class_1461ab6c0 *self = this;
    int32_t v1;
    void *v2, *v6, *v8, *v9, *v10;
    uint64_t v3, v4, v7, v11;
    uint32_t v5;

    self->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab020));
    self->f0x8_64 = a2->f0x8_64;
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    if ((void *)a2 != self) {
        v1 = a2->f0xe0_32;
        v2 = ((char *)((void *)self)) + 32;
        self->f0xe0_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v4) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 32);
                v4 = v4 + 4;
            } while ((uint64_t)((int64_t)v1 << 2) != v4);
            v3 = (int32_t)self->f0xe0_32;
        }
        self->f0x10_64 = (uint64_t)v2;
        self->f0x18_64 = v3;
    }
    self->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab6c0));
    self->f0xe8_64 = (uint64_t)&g_1461ab7b0;
    self->f0xf0_64 = (uint64_t)&g_1461ab7d8;
    self->f0xf8_64 = (uint64_t)&g_1461ab7e8;
    self->f0x100_64 = a2->f0x100_64;
    self->f0x108_32 = 0;
    self->f0x10c_64 = a2->f0x10c_64;
    self->f0x114_8 = a2->f0x114_8;
    v5 = a2->f0x108_32;
    if (v5 == 0) {
        return self;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint64_u *)v6 + 5208;
    v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(ptr_u *)(*(uint64_u *)v9 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    v11 = sub_14139b640(((struct s_14139b640_0 *)(((char *)(v10)) + 5512)), v5, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 129) & 1, 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
    self->f0x108_32 = v11;
    return self;
}
