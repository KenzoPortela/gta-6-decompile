#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7a410.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14012d480.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1413afe20.h"
#include "unsorted/14249fe20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_1461f6548 *class_1461f6548::ctor_2(struct class_1461f6830 *a2, struct s_14057adb0_0 *a3)
{
    struct class_1461f6548 *self = this;
    uint32_t v1, v4, v5, v7, v12, v15, v17;
    struct s_14249fe20_0 *v2;
    struct s_141f7a410_32 *v3;
    void *v6, *v9, *v13, *v14;
    uint64_t v8, v10, v16;
    uint16_t v11;

    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = (uint64_t)a3;
    self->f0x18_8 = 1;
    self->vt = ((struct class_1461f6548_vtbl *)((void *)&g_1461f6548));
    *(uint128_u *)(((char *)((void *)self)) + 32) = 0;
    self->f0x30_32 = 0;
    *(uint128_u *)&self->f0x38_64 = 0;
    self->f0x48_64 = 0;
    v1 = a2->f0x68_32;
    if (v1 != 0) {
        v2 = (struct s_14249fe20_0 *)sub_144f97130(88);
        if (v2 != NULL) {
            sub_14249fe20(v2, a3, v1);
        }
        self->f0x38_64 = (uint64_t)v2;
    }
    if (a2->f0x8c_16 == 0) {
        v3 = (struct s_141f7a410_32 *)a2->f0x90_64;
        if (v3 == NULL) {
            return self;
        }
        v4 = v3->f0xc_32;
        if (self->f0x40_32 >= v4) {
            v5 = v4;
        } else {
            v6 = (void *)sub_144d9c140(2, (uint64_t)v4 << 1);
            v7 = self->f0x44_32;
            if (v7 != 0) {
                memcpy(v6, ((void *)(self->f0x48_64)), (uint64_t)v7 << 1);
            }
            v8 = self->f0x48_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x48_64 = (uint64_t)v6;
            self->f0x40_32 = v4;
            v5 = v3->f0xc_32;
        }
        if (v5 != 0) {
            v9 = (void *)v3->f0x10_64;
            v10 = 0;
            do {
                v11 = *(uint16_u *)(((char *)(v9)) + v10 + 4);
                v12 = self->f0x44_32;
                v13 = (void *)self->f0x48_64;
                v10 = v10 + 8;
                self->f0x44_32 = v12 + 1;
                *(uint16_u *)(((char *)(v13)) + ((uint64_t)v12 << 1)) = v11;
            } while ((uint64_t)v5 << 3 != v10);
        }
    } else {
        if (self->f0x40_32 != 0) {
            v14 = (void *)self->f0x48_64;
        } else {
            v14 = (void *)sub_144d9c140(2, 2);
            v15 = self->f0x44_32;
            if (v15 != 0) {
                memcpy(v14, ((void *)(self->f0x48_64)), (uint64_t)v15 << 1);
            }
            v16 = self->f0x48_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            self->f0x48_64 = (uint64_t)v14;
            self->f0x40_32 = 1;
        }
        v17 = self->f0x44_32;
        self->f0x44_32 = v17 + 1;
        *(uint16_u *)(((char *)(v14)) + ((uint64_t)v17 << 1)) = a2->f0x8c_16;
    }
    return self;
}
