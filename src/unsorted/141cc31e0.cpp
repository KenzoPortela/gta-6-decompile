#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc31e0.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/144d9a260.h"

struct class_1465bc570 *class_1465bc570::ctor(struct class_146648c70 *a2)
{
    struct class_1465bc570 *self = this;
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v11;
    uint32_t v6, v9, v10;

    self->vt = ((struct class_1465bc570_vtbl *)((void *)&g_1465bc570));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = VCALL(v4, 1)(v4);
        v6 = self->f0x14_32;
        if (v6 != self->f0x10_32) {
            v7 = v6;
            v8 = (void *)self->f0x18_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = self->f0x14_32;
            if (v10 != 0) {
                memcpy(v8, ((void *)(self->f0x18_64)), (uint64_t)v10 << 3);
            }
            v11 = self->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            self->f0x18_64 = (uint64_t)v8;
            self->f0x10_32 = v9;
            v7 = self->f0x14_32;
        }
        v3 = v3 + 8;
        self->f0x14_32 = v7 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
    } while ((uint32_t)v1 << 3 != v3);
    return self;
}
